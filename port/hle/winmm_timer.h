/* WINMM multimedia timers and millisecond clock (owner audio2).
 * timeSetEvent callbacks run on one host timer thread which takes the global guest lock
 * before calling guest code. Flags supported are the ones the game passes: 0 (one-shot) and
 * 1 (TIME_PERIODIC), both with a function callback. Other flags abort via hle_abort. */
#ifndef RR_WINMM_TIMER_H
#define RR_WINMM_TIMER_H
#include <stdint.h>
#include "hle.h"
#ifdef __cplusplus
extern "C" {
#endif
uint32_t rr_winmm_time_get_time(void);
uint32_t rr_winmm_time_begin_period(uint32_t ms);
uint32_t rr_winmm_time_end_period(uint32_t ms);
uint32_t rr_winmm_time_set_event(uint32_t delay_ms, uint32_t resolution_ms, uint32_t callback,
                                  uint32_t user, uint32_t flags);
uint32_t rr_winmm_time_kill_event(uint32_t event_id);
/* Called from the integration loop; the dedicated thread schedules itself, this only makes
 * sure the singleton exists so a due event cannot be missed. */
void rr_winmm_timer_pump(void);
/* Stops the timer thread and clears all pending events (shutdown and tests). */
void rr_winmm_timer_reset(void);
/* Android lifecycle: while paused no timer callback runs. On resume every timer's deadline
 * is shifted by the paused interval, so periodic timers do not fire a burst. timeGetTime
 * itself stays monotonic (it is the same clock as kernel32 GetTickCount). */
void rr_winmm_timer_set_paused(int paused);
/* WINMM import entries (stdcall argument pops are the verified 5 and 1). */
void hle_winmm_timeSetEvent(Cpu *c);
void hle_winmm_timeKillEvent(Cpu *c);
#ifdef __cplusplus
}
#endif
#endif
