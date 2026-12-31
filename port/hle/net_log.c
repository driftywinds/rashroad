/* The multiplayer part of the log. A join that fails on two machines that are far away has to be explained by
 * their logs alone, so while a network runs this writes, with the time of day:
 *  - every network tick of the game (0x443130) that was late, slow, handed the lock over or was cut short, with
 *    the slowest Windows call in it and what the thread that had the lock was doing;
 *  - every 5 s: ticks, packets, waits, frames, the state of the relay and of each player's connection.
 * Lines are written by a thread of their own, see rr_net_log_start.
 * The tick must end: it reads packets until none is left and only answers after that. */
#include "hle.h"
#include "net_log.h"
#include "../platform/net.h"
#include "../platform/thread.h"
#include "../platform/video.h"
#include "../runtime/dispatch.h"
#include <stdio.h>
#include <string.h>

#define TICK_ENTRY 0x405957u /* the jump to 0x443130 that timeSetEvent gets */
#define SLOW_NS 15000000ull
#define LATE_NS 60000000ull
#define SUMMARY_NS 5000000000ull
#define MAX_LINES 40 /* tick lines between two summaries */

typedef struct { const char *dll; const char *name; uint32_t iat; uint32_t stub; RrFn fn; } RrImportEntry;
extern const RrImportEntry *rr_import_table(size_t *n) __attribute__((weak));
extern void rr_relay_describe(char *out, size_t size) __attribute__((weak));
extern unsigned long long rr_video_frames_shown(void) __attribute__((weak));

extern _Atomic uint64_t g_hle_log_ns, g_relay_wait_ns;

static struct {
    uint64_t log_ns, relay_ns; /* totals at the start of the summary */
    uint64_t since, run, run_max, wait_max;
    unsigned ticks, slow, late, cut, yields, lines, rx, tx;
    unsigned long long frames;
} g;
static unsigned g_rx, g_tx; /* in the running tick */
static uint64_t g_log_before, g_relay_before; /* totals after the tick before */

/* ---- the writer thread ---- */
#define RING 1024u
extern int (*g_hle_log_sink)(const char *text);
static char g_ring[RING][1100];
static unsigned g_put, g_done, g_lost; /* lines queued, written, dropped; g_m guards them */
static RrMutex *g_m;
static RrCond *g_cv;

static int sink(const char *text)
{
    rr_mutex_lock(g_m);
    if (g_put - g_done < RING) {
        snprintf(g_ring[g_put % RING], sizeof g_ring[0], "%s", text);
        g_put++;
    } else {
        g_lost++;
    }
    rr_cond_signal(g_cv);
    rr_mutex_unlock(g_m);
    return 1;
}

static int writer_main(void *arg)
{
    (void)arg;
    for (;;) {
        unsigned from, to, lost;
        rr_mutex_lock(g_m);
        while (g_put == g_done) {
            rr_cond_wait(g_cv, g_m);
        }
        from = g_done;
        to = g_put;
        lost = g_lost;
        g_lost = 0;
        rr_mutex_unlock(g_m);
        for (; from != to; from++) {
            fputs(g_ring[from % RING], stderr); /* not reused before g_done moves */
        }
        if (lost) {
            fprintf(stderr, "[hle] %u log lines lost, the disk is too slow\n", lost);
        }
        fflush(stderr);
        rr_mutex_lock(g_m);
        g_done = to;
        rr_mutex_unlock(g_m);
    }
    return 0;
}

void rr_net_log_start(void)
{
    RrThread *t;
    if (g_m) {
        return;
    }
    g_m = rr_mutex_create();
    g_cv = rr_cond_create();
    t = g_m && g_cv ? rr_thread_start(writer_main, NULL, "rr-log") : NULL;
    if (t) {
        rr_thread_detach(t);
        g_hle_log_sink = sink;
        hle_log("net log: this program was built on " __DATE__ " " __TIME__);
    }
}

void rr_net_log_flush(void)
{
    uint64_t until = hle_mono_ns() + 1000000000ull;
    int left = g_hle_log_sink != NULL;
    while (left && hle_mono_ns() < until) {
        rr_mutex_lock(g_m);
        left = g_put != g_done;
        rr_mutex_unlock(g_m);
    }
}

static const char *api_name(uint32_t stub)
{
    size_t n = 0, i;
    const RrImportEntry *t = rr_import_table ? rr_import_table(&n) : NULL;
    for (i = 0; i < n; i++) {
        if (t[i].stub == stub) {
            return t[i].name;
        }
    }
    return stub ? "?" : "none";
}

static uint32_t rd(uint32_t a) { uint32_t v; memcpy(&v, g_mem + a, 4); return v; }

void rr_net_log_packet(int sent, int sock, int len)
{
    (void)sock, (void)len;
    if (sent) {
        g_tx++;
    } else {
        g_rx++;
    }
}

static void summary(uint64_t now)
{
    char relay[256] = "";
    unsigned long long frames = rr_video_frames_shown ? rr_video_frames_shown() : 0;
    double s = (double)(now - g.since) / 1e9;
    int i;
    if (rr_relay_describe && rr_net_mode() == RR_NET_RELAY) {
        rr_relay_describe(relay, sizeof relay);
    }
    hle_log("net 5s: ticks %u (%.1f/s, 30 wanted) run avg %.2f max %.1f ms, lock wait max %.1f ms, slow %u late %u"
            " cut %u handovers %u, log writing %.1f ms, waits for the network thread %.1f ms; packets in %u out %u; frames %.1f/s; %s; game: joined %u host %u tick no. %u",
            g.ticks, g.ticks / s, g.ticks ? (double)g.run / g.ticks / 1e6 : 0.0, (double)g.run_max / 1e6,
            (double)g.wait_max / 1e6, g.slow, g.late, g.cut, g.yields,
            (double)(g_hle_log_ns - g.log_ns) / 1e6, (double)(g_relay_wait_ns - g.relay_ns) / 1e6, g.rx, g.tx,
            (double)(frames - g.frames) / s, relay, g_mem[0x618059u], g_mem[0x61805au], g_mem[0x5d50c0u]);
    for (i = 0; i < 8; i++) {
        uint32_t k = 4u * (uint32_t)i;
        if (rd(0x5ca7a8u + k) != 0xffffffffu) {
            hle_log("net 5s: player %d socket %d: link state %u (0 calling, 1 answered), ticks since heard %u,"
                    " since sent %u, unacknowledged %u, closing %u",
                    i, (int)rd(0x5ca7a8u + k), (unsigned)rd(0x5d5190u + k), (unsigned)rd(0x5d5124u + k),
                    (unsigned)rd(0x5d50e4u + k), (unsigned)rd(0x5ce8d8u + k), g_mem[0x5d514cu + (uint32_t)i]);
        }
    }
    memset(&g, 0, sizeof g);
    g.since = now;
    g.frames = frames;
    g.log_ns = g_hle_log_ns;
    g.relay_ns = g_relay_wait_ns;
}

void rr_net_log_timer(uint32_t callback, uint64_t wait_ns, uint64_t run_ns)
{
    RrLockStats st;
    uint64_t now;
    rr_lock_timer_stats(&st);
    if (rr_net_mode() == RR_NET_OFF) {
        g.since = 0;
        g_rx = g_tx = 0;
        return;
    }
    now = hle_mono_ns();
    if (!g.since) {
        memset(&g, 0, sizeof g);
        g.since = now;
        g.frames = rr_video_frames_shown ? rr_video_frames_shown() : 0;
        g.log_ns = g_hle_log_ns;
        g.relay_ns = g_relay_wait_ns;
    }
    if (callback == TICK_ENTRY) {
        int slow = run_ns >= SLOW_NS, late = wait_ns >= LATE_NS;
        g.ticks++;
        g.run += run_ns;
        g.run_max = run_ns > g.run_max ? run_ns : g.run_max;
        g.wait_max = wait_ns > g.wait_max ? wait_ns : g.wait_max;
        g.slow += (unsigned)slow;
        g.late += (unsigned)late;
        g.yields += st.handovers;
        g.cut += (unsigned)st.cut;
        g.rx += g_rx;
        g.tx += g_tx;
        if ((slow || late || st.cut || st.handovers) && g.lines++ < MAX_LINES) {
            hle_log("net tick: no. %u ran %.1f ms after waiting %.1f ms for the lock (its owner's last call: %s);"
                    " read %u sent %u; %u Windows calls, slowest %s %.1f ms; %u handovers took %.1f ms;"
                    " since the tick before: log writing %.1f ms, waits for the network thread %.1f ms%s",
                    g_mem[0x5d50c0u], (double)run_ns / 1e6, (double)wait_ns / 1e6, api_name(st.owner_call), g_rx, g_tx,
                    st.calls, api_name(st.slowest_call), (double)st.slowest_ns / 1e6, st.handovers,
                    (double)st.handover_ns / 1e6, (double)(g_hle_log_ns - g_log_before) / 1e6,
                    (double)(g_relay_wait_ns - g_relay_before) / 1e6, st.cut ? "; reading cut short" : "");
        }
        g_rx = g_tx = 0;
        g_log_before = g_hle_log_ns;
        g_relay_before = g_relay_wait_ns;
    }
    if (now - g.since >= SUMMARY_NS) {
        summary(now);
    }
}
