/* Live debug console for PC test runs (port/platform/debug_console.c).
 *
 * Active only when the environment variable RR_DEBUG_PORT=<port> is set (and never on Android): one
 * host thread listens on TCP 127.0.0.1:<port>, one line command in, one JSON object per line out.
 * Without the variable there is no thread, no socket and every hook below is a cheap no-op.
 *
 * The console must answer while the guest is hung. It never takes the guest lock: guest memory is
 * read without it (a torn value is better than a frozen console) and lock state comes from
 * runtime/dispatch.c (rr_lock_info). Other modules call the hooks:
 *   video_sdl3.c  rr_dbg_note_present / note_pump / note_text, rr_dbg_input_* (queued, applied by
 *                 the game thread in rr_video_pump) and rr_dbg_video_in_race
 *   hle/common.c  rr_dbg_note_log (ring of the last log lines)
 *   modal.c / net_dialog.c  rr_dbg_dialog_enter / leave
 *   wsock32.c   rr_dbg_note_packet / rr_dbg_note_drop (optional; counters in `net`)
 */
#ifndef RR_DEBUG_CONSOLE_H
#define RR_DEBUG_CONSOLE_H
#include <stdint.h>

void rr_debug_console_start(void); /* reads RR_DEBUG_PORT; once; no-op without it or on Android */
int rr_debug_console_active(void);

/* hooks (no-ops when inactive) */
void rr_dbg_note_present(void);
void rr_dbg_note_pump(void);
void rr_dbg_note_text(const char *s, int n);
void rr_dbg_note_log(const char *line);
void rr_dbg_dialog_enter(void);
void rr_dbg_dialog_leave(void);
void rr_dbg_note_packet(int dir, uint16_t local_port, const uint8_t *p, int len); /* dir 1 = send, 0 = recv */
void rr_dbg_note_drop(const char *rule); /* one datagram dropped by the malformed-packet filter */

/* Input, queued for the game thread (the same path as the RR_INPUT_SCRIPT events). Implemented in
 * platform/video_sdl3.c; applied on the next rr_video_pump, so a hung game gets no input. */
void rr_dbg_input_key(int vk, int down);
void rr_dbg_input_mouse(int kind, int x, int y, int button); /* kind 0 move, 1 down, 2 up */
void rr_dbg_input_char(int ch);
void rr_dbg_input_quit(void);
int rr_dbg_video_in_race(void);

#endif
