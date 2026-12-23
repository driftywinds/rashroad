/* Android host glue for the Road Rash port (owner: android).
 * Only host-side code includes this header; no guest address or SDL handle crosses it. */
#ifndef RR_ANDROID_LIFECYCLE_H
#define RR_ANDROID_LIFECYCLE_H
#ifdef __cplusplus
extern "C" {
#endif

/* Nonzero between RoadRashActivity.onPause and onResume. Lock-free: safe from HLE timer and
 * audio paths while the guest thread holds the global guest lock. Also weak-referenced by
 * hle/user32.c timer delivery and the integration loop. */
int rr_android_is_paused(void);

/* Called by the Activity on the UI thread. Never takes the guest lock: sets the flag, then
 * suspends/resumes SDL audio (hle/audio_mix.c) and WINMM timers (hle/winmm_timer.c), both of
 * which are written to be called from here. */
void rr_android_set_paused(int paused);

#ifdef __cplusplus
}
#endif
#endif
