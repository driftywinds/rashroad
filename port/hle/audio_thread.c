/* Runs the audio output: one host thread that opens the device and keeps it fed.
 * Mixing reads DirectSound/MIDI state and may call the game's MIDI callback, so every pump
 * runs under the guest lock, exactly like the WINMM timer callbacks. */
#include "hle.h"
#include <stdio.h>
#include <stdlib.h>
#include "audio_mix.h"
#include "audio_thread.h"
#include "../platform/thread.h"

void rr_core_log_voices(FILE *f); /* hle/audio_core.c */

#define PUMP_NS 10000000ull /* the device keeps ~80 ms queued, so 10 ms leaves ample margin */

static int audio_thread_main(void *arg)
{
    RrMutex *m = rr_mutex_create();
    RrCond *cv = rr_cond_create();
    int ok;
    const int log = getenv("RR_LOG_AUDIO") != NULL;
    unsigned turns = 0;
    if (!m || !cv) {
        hle_log("audio: cannot create the mixer thread's state; no sound");
        return 0;
    }
    g_cpu = (Cpu *)arg;
    rr_lock();              /* SDL subsystem start-up must not overlap the video start-up */
    ok = rr_audio_init() == 0;
    rr_unlock();
    while (ok) {
        rr_lock();
        rr_audio_pump();
        if (log && ++turns % 200u == 0u) {
            rr_core_log_voices(stderr);
        }
        rr_unlock();
        rr_mutex_lock(m);
        rr_cond_wait_until_ns(cv, m, rr_platform_mono_ns() + PUMP_NS);
        rr_mutex_unlock(m);
    }
    return 0;
}

void rr_audio_thread_start(void)
{
    static int started;
    RrThread *t;
    Cpu *cpu;
    uint32_t low = 0, high = 0;
    if (started) {
        return;
    }
    started = 1;
    /* Set up here, on the calling thread: guest allocations are not safe to overlap. */
    cpu = rr_cpu_new();
    if (!cpu || rr_guest_stack_alloc(0x40000u, &low, &high) != 0) {
        hle_log("audio: cannot allocate the mixer thread's guest stack; no sound");
        return;
    }
    rr_cpu_set_stack(cpu, low, high);
    cpu->gpr[4] = (high - 0x100u) & ~15u;
    cpu->start_esp = cpu->gpr[4];
    t = rr_thread_start(audio_thread_main, cpu, "rr-audio");
    if (!t) {
        hle_log("audio: cannot start the mixer thread; no sound");
        return;
    }
    rr_thread_detach(t);
}
