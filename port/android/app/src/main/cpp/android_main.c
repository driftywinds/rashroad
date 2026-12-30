/* SDL_main for Android. SDLActivity (org.libsdl.app, SDL3 3.4.22) loads libSDL3.so and
 * libmain.so and calls SDL_main through the SDL JNI bridge on its SDL thread.
 *
 * The translated runtime keeps its ordinary main() in runtime/main.c; CMake renames that
 * symbol to rr_runtime_main so this wrapper, not runtime/main.c's hard-coded Windows path,
 * chooses the PE argument. */
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include "android_lifecycle.h"

extern int rr_runtime_main(int argc, char **argv);
extern const char *rr_android_prepare_main(void);
extern int rr_android_wait_for_data(void);
extern void rr_android_open_log(void);
extern void rr_android_install_soundfont(void);
extern void rr_android_watch_lifecycle(void);

int main(int argc, char *argv[])
{
    char *args[2];
    const char *pe;
    (void)argc;
    (void)argv;
    pe = rr_android_prepare_main();
    if (!pe) {
        SDL_LogError(SDL_LOG_CATEGORY_APPLICATION,
                     "RoadRash: app storage unavailable; cannot locate RoadRash95.exe");
        return 1;
    }
    /* Before SDL opens the window: landscape only, and Back arrives as a key (Esc). */
    SDL_SetHint(SDL_HINT_ORIENTATIONS, "LandscapeLeft LandscapeRight");
    SDL_SetHint(SDL_HINT_ANDROID_TRAP_BACK_BUTTON, "1");
    /* Remotes and other devices with arrow keys but no stick: keyboards, not controllers. */
    SDL_SetHint(SDL_HINT_TV_REMOTE_AS_JOYSTICK, "0");
    if (!rr_android_wait_for_data()) {
        return 0; /* the app was closed before any game files were chosen */
    }
    pe = rr_android_prepare_main(); /* the import may have brought another spelling of the name */
    rr_android_open_log();
    rr_android_install_soundfont();
    rr_android_watch_lifecycle();
    SDL_Log("RoadRash: loading PE image %s", pe);
    args[0] = (char *)"RoadRash95.exe";
    args[1] = (char *)pe;
    return rr_runtime_main(2, args);
}
