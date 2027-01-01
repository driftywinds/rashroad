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

/* The video clips (android_app.c). rr_android_video_clips_missing: 1 while VIDEO has no .AVI clip
 * in the imported game (the Options row "Add video clips" is shown only then). rr_android_add_video_clips:
 * opens the system folder picker for the clips over the running game; the import then shows a
 * progress dialog and the game goes on. The game looks each clip up when it needs it
 * (hle/video_mci.c:63 hle_path_resolve), so clips added during a run are found when it next asks
 * for them; a clip it already found missing at its start plays from the next start. */
int rr_android_video_clips_missing(void);
void rr_android_add_video_clips(void);

#ifdef __cplusplus
}
#endif
#endif
