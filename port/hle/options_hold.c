/* While the port's options panel is open in a race the game stands still: its clock, sound and timers stop and
 * the caller, which holds the guest lock, does not return. The game code sees no time passing. */
#include "hle.h"
#include "audio_mix.h"
#include "winmm_timer.h"
#include "../platform/os.h"
#include "../platform/video.h"

void hle_options_hold(void)
{
    if (!rr_video_options_hold()) {
        return;
    }
    hle_clock_freeze(1);
    while (rr_video_options_hold()) {
        /* Again each time: returning to the Android app switches both back on. The lock is free
         * meanwhile because an audio or timer callback may be waiting for it. */
        hle_wait_begin();
        rr_audio_set_suspended(1);
        rr_winmm_timer_set_paused(1);
        hle_wait_end();
        rr_video_pump();
        rr_video_refresh();
        os_sleep_ms(10);
    }
    hle_wait_begin();
    rr_audio_set_suspended(0);
    rr_winmm_timer_set_paused(0);
    hle_wait_end();
    hle_clock_freeze(0);
}
