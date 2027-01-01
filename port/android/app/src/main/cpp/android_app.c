/* Android host glue: app-private paths, JNI entry points and lifecycle hooks (owner: android).
 * The Java Activity calls nativeSetPaths once in onCreate and nativeSetPaused from onPause /
 * onResume. Paths are passed as host strings only and never enter guest memory. */
#include "android_lifecycle.h"
#include "api.h"
#include "audio_mix.h"
#include "hle.h"
#include "modal.h"
#include "options.h"
#include "video.h"
#include "winmm_timer.h"

#include <SDL3/SDL.h>
#include <jni.h>
#include <dirent.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>
#include <unistd.h>

#if !defined(__ANDROID__)
/* Host-side syntax probes compile this file for non-Android targets, where SDL_system.h
 * does not declare the Android-only functions. The real NDK build defines __ANDROID__. */
extern const char *SDL_GetAndroidInternalStoragePath(void);
#endif

#ifndef RR_ANDROID_GAMEDATA_DIR
#define RR_ANDROID_GAMEDATA_DIR "gamedata"
#endif
#define RR_ANDROID_PATH_MAX 3600

static _Atomic int g_paused;
static _Atomic int g_paths_ready;
static _Atomic int g_data_ready;
static char g_files_dir[RR_ANDROID_PATH_MAX];
static char g_game_dir[RR_ANDROID_PATH_MAX];
static char g_save_dir[RR_ANDROID_PATH_MAX];
static char g_pe_path[RR_ANDROID_PATH_MAX];

int rr_android_is_paused(void)
{
    return atomic_load_explicit(&g_paused, memory_order_acquire);
}

void rr_android_set_paused(int paused)
{
    int p = paused ? 1 : 0;
    /* Publish the flag first so any timer callback or audio pump that races with this call
     * already sees the new state; then stop the SDL stream and freeze WINMM deadlines. */
    atomic_store_explicit(&g_paused, p, memory_order_release);
    rr_audio_set_suspended(p);
    rr_winmm_timer_set_paused(p);
}

static int mkdir_private(const char *path)
{
    struct stat st;
    if (mkdir(path, 0700) == 0) {
        return 1;
    }
    return stat(path, &st) == 0 && S_ISDIR(st.st_mode);
}

/* Finds RoadRash95.exe in the imported folder regardless of ASCII case (SAF providers may
 * deliver a different spelling from Windows). Host directory only. */
static int find_pe_ci(char *out, size_t cap)
{
    DIR *d = opendir(g_game_dir);
    struct dirent *e;
    int ok = 0;
    if (!d) {
        return 0;
    }
    while ((e = readdir(d)) != NULL) {
        if (strcasecmp(e->d_name, "RoadRash95.exe") == 0) {
            ok = snprintf(out, cap, "%s/%s", g_game_dir, e->d_name) < (int)cap;
            break;
        }
    }
    closedir(d);
    return ok;
}

static int apply_files_dir(const char *files_dir)
{
    if (!files_dir || !*files_dir || strlen(files_dir) + 32u >= sizeof(g_files_dir)) {
        return 0;
    }
    snprintf(g_files_dir, sizeof(g_files_dir), "%s", files_dir);
    snprintf(g_game_dir, sizeof(g_game_dir), "%s/%s", files_dir, RR_ANDROID_GAMEDATA_DIR);
    snprintf(g_save_dir, sizeof(g_save_dir), "%s/saves", files_dir);
    if (!mkdir_private(g_game_dir) || !mkdir_private(g_save_dir)) {
        return 0;
    }
    /* Game data is read from filesDir/gamedata; saves go to filesDir/saves, never to the
     * imported folder. hle/common.c reads ROADRASH_PREFS first, platform_sdl3.c uses it too. */
    setenv("ROADRASH_ROOT", g_game_dir, 1);
    setenv("ROADRASH_PREFS", g_save_dir, 1);
    hle_runtime_start(g_game_dir);
    if (!find_pe_ci(g_pe_path, sizeof(g_pe_path))) {
        snprintf(g_pe_path, sizeof(g_pe_path), "%s/RoadRash95.exe", g_game_dir);
    }
    atomic_store_explicit(&g_paths_ready, 1, memory_order_release);
    SDL_Log("RoadRash: data=%s saves=%s pe=%s", g_game_dir, g_save_dir, g_pe_path);
    return 1;
}

/* Called by android_main.c on the SDL thread. nativeSetPaths normally ran earlier in
 * onCreate; the SDL internal-storage fallback keeps the entry usable if it did not. */
const char *rr_android_prepare_main(void)
{
    if (!atomic_load_explicit(&g_paths_ready, memory_order_acquire)) {
        const char *internal = SDL_GetAndroidInternalStoragePath();
        if (!internal || !apply_files_dir(internal)) {
            return NULL;
        }
    }
    if (!find_pe_ci(g_pe_path, sizeof(g_pe_path))) {
        snprintf(g_pe_path, sizeof(g_pe_path), "%s/RoadRash95.exe", g_game_dir);
    }
    return g_pe_path;
}

/* Blocks until Java reports complete game files (first start: until the import is done).
 * Returns 0 when the activity is being closed. */
int rr_android_wait_for_data(void)
{
    SDL_Init(SDL_INIT_EVENTS);
    while (!atomic_load_explicit(&g_data_ready, memory_order_acquire)) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_EVENT_QUIT || e.type == SDL_EVENT_TERMINATING) {
                return 0;
            }
        }
        SDL_Delay(50);
    }
    return 1;
}

/* On the SDL thread, which SDL stops right after the background events. The game's clock stops with it, so a
 * race goes on where it was instead of jumping ahead by the time spent in another app. */
static bool SDLCALL lifecycle_watch(void *user, SDL_Event *e)
{
    static int away;
    (void)user;
    if (e->type == SDL_EVENT_WILL_ENTER_BACKGROUND && !away) {
        away = 1;
        fprintf(stderr, "[android] in the background\n");
        hle_clock_freeze(1);
    } else if (away && (e->type == SDL_EVENT_DID_ENTER_FOREGROUND || e->type == SDL_EVENT_TERMINATING
                        || e->type == SDL_EVENT_QUIT)) { /* leaving the game needs the clock */
        away = 0;
        hle_clock_freeze(0);
        fprintf(stderr, "[android] back on the screen\n");
    }
    return true;
}

void rr_android_watch_lifecycle(void)
{
    SDL_AddEventWatch(lifecycle_watch, NULL);
}

/* The runtime reports to stderr, which Android discards. Keep it in filesDir/log.txt; the
 * activity offers to share the previous one (log_previous.txt) after a crash. */
void rr_android_open_log(void)
{
    char now[RR_ANDROID_PATH_MAX + 32];
    char before[RR_ANDROID_PATH_MAX + 32];
    snprintf(now, sizeof(now), "%s/log.txt", g_files_dir);
    snprintf(before, sizeof(before), "%s/log_previous.txt", g_files_dir);
    (void)rename(now, before);
    if (freopen(now, "w", stderr)) {
        setvbuf(stderr, NULL, _IONBF, 0);
        fprintf(stderr, "[android] page size %ld, game data %s\n", sysconf(_SC_PAGESIZE), g_game_dir);
    }
}

/* The MIDI bank ships inside the APK; hle/midi_stream.c looks for it in the game folder. */
void rr_android_install_soundfont(void)
{
    static const char name[] = "FluidR3Mono_GM.sf3";
    char path[RR_ANDROID_PATH_MAX + 32];
    struct stat st;
    size_t size = 0;
    void *data;
    snprintf(path, sizeof(path), "%s/%s", g_game_dir, name);
    if (stat(path, &st) == 0 && st.st_size > 0) {
        return;
    }
    data = SDL_LoadFile(name, &size); /* relative names are read from the APK's assets */
    if (!data || !SDL_SaveFile(path, data, size)) {
        fprintf(stderr, "[android] soundfont not installed: %s\n", SDL_GetError());
        (void)remove(path);
    }
    SDL_free(data);
}

/* ---- the system's file chooser for saved games -------------------------------------------- */

enum { PICK_WAITING, PICK_CANCELLED, PICK_CHOSEN, PICK_NO_CHOOSER };
static _Atomic int g_pick;
static char g_picked[RR_SAVE_NAME_MAX]; /* written before g_pick says PICK_CHOSEN */

/* comdlg32.c, on the game's thread with the guest lock held. The activity answers through
 * nativeSavePicked. Returns 1 with the save's name without extension, 0 when cancelled, -1 when this
 * device has no file chooser. */
int rr_android_pick_save(char *name, size_t cap)
{
    JNIEnv *env = (JNIEnv *)SDL_GetAndroidJNIEnv();
    jobject activity = (jobject)SDL_GetAndroidActivity();
    jclass cls;
    jmethodID pick;
    int opened = 0;
    int answer;
    int quit = 0;
    if (!env || !activity) {
        return -1;
    }
    cls = (*env)->GetObjectClass(env, activity);
    pick = (*env)->GetMethodID(env, cls, "pickSave", "()V");
    atomic_store_explicit(&g_pick, PICK_WAITING, memory_order_release);
    if (pick) {
        (*env)->CallVoidMethod(env, activity, pick);
        opened = 1;
    }
    if ((*env)->ExceptionCheck(env)) {
        (*env)->ExceptionDescribe(env);
        (*env)->ExceptionClear(env);
        opened = 0;
    }
    (*env)->DeleteLocalRef(env, cls);
    (*env)->DeleteLocalRef(env, activity);
    if (!opened) {
        return -1;
    }
    while ((answer = atomic_load_explicit(&g_pick, memory_order_acquire)) == PICK_WAITING && !quit) {
        RrVideoEvent ev;
        rr_video_pump(); /* SDL stops here while the chooser covers the app */
        while (rr_video_poll_event(&ev)) {
            quit |= ev.type == RR_VEVT_QUIT;
        }
        hle_sleep_blocking(20);
    }
    if (quit) {
        rr_modal_close_requested();
    }
    if (answer != PICK_CHOSEN) {
        return answer == PICK_NO_CHOOSER ? -1 : 0;
    }
    snprintf(name, cap, "%s", g_picked);
    return 1;
}

/* options.c, on the game's thread. The files are tiny, so the activity copies them while we wait. */
static void export_with(const char *java_method, char *message, size_t cap)
{
    JNIEnv *env = (JNIEnv *)SDL_GetAndroidJNIEnv();
    jobject activity = (jobject)SDL_GetAndroidActivity();
    jclass cls;
    jmethodID method;
    jstring text = NULL;
    snprintf(message, cap, "This could not be copied");
    if (!env || !activity) {
        return;
    }
    cls = (*env)->GetObjectClass(env, activity);
    method = (*env)->GetMethodID(env, cls, java_method, "()Ljava/lang/String;");
    if (method) {
        text = (jstring)(*env)->CallObjectMethod(env, activity, method);
    }
    if ((*env)->ExceptionCheck(env)) {
        (*env)->ExceptionDescribe(env);
        (*env)->ExceptionClear(env);
        text = NULL;
    }
    if (text) {
        const char *utf = (*env)->GetStringUTFChars(env, text, NULL);
        if (utf) {
            snprintf(message, cap, "%s", utf);
            (*env)->ReleaseStringUTFChars(env, text, utf);
        }
        (*env)->DeleteLocalRef(env, text);
    }
    (*env)->DeleteLocalRef(env, cls);
    (*env)->DeleteLocalRef(env, activity);
}

void rr_android_export_saves(char *message, size_t cap)
{
    export_with("exportSaves", message, cap);
}

void rr_android_export_log(char *message, size_t cap)
{
    export_with("exportLog", message, cap);
}

/* ---- the video clips in Options: are they missing, and adding them later ----------------------- */

/* True while VIDEO's AVI clips are missing from the imported game (RoadRashActivity.videoClipsMissing:
 * a VIDEO folder with no .AVI in it). Options' row "Add video clips" is shown only then. */
int rr_android_video_clips_missing(void)
{
    JNIEnv *env = (JNIEnv *)SDL_GetAndroidJNIEnv();
    jobject activity = (jobject)SDL_GetAndroidActivity();
    jclass cls;
    jmethodID method;
    jboolean missing = JNI_TRUE;
    if (!env || !activity) {
        return 0;
    }
    cls = (*env)->GetObjectClass(env, activity);
    method = cls ? (*env)->GetMethodID(env, cls, "videoClipsMissing", "()Z") : NULL;
    if (method) {
        missing = (*env)->CallBooleanMethod(env, activity, method);
    }
    if ((*env)->ExceptionCheck(env)) {
        (*env)->ExceptionDescribe(env);
        (*env)->ExceptionClear(env);
        missing = JNI_TRUE;
    }
    if (cls) {
        (*env)->DeleteLocalRef(env, cls);
    }
    (*env)->DeleteLocalRef(env, activity);
    return missing != JNI_FALSE;
}

/* Start the folder picker for the clips (RoadRashActivity.addVideoClips, on the UI thread): the
 * activity opens the system picker over the paused game. When a folder with the clips is picked
 * the import runs with a progress dialog and the game goes on afterwards. Each clip is looked up
 * in the game folder when the game asks for it (hle/video_mci.c movie_open line 63 calls
 * hle_path_resolve, hle/k32_file.c line 1243 probes the .AVI), so a clip added during a run is
 * found the next time the game needs it; a clip the game already found missing earlier (it
 * checks at its start, k32_file.c line 1216) plays from the next start. Nothing is cached here.
 * Called from options.c on the game's thread. Does nothing when no activity is there or when an
 * import is already running; the picker's result comes back through onActivityResult. */
void rr_android_add_video_clips(void)
{
    JNIEnv *env = (JNIEnv *)SDL_GetAndroidJNIEnv();
    jobject activity = (jobject)SDL_GetAndroidActivity();
    jclass cls;
    jmethodID method;
    if (!env || !activity) {
        return;
    }
    cls = (*env)->GetObjectClass(env, activity);
    method = cls ? (*env)->GetMethodID(env, cls, "addVideoClips", "()Ljava/lang/String;") : NULL;
    if (method) {
        jstring line = (jstring)(*env)->CallObjectMethod(env, activity, method);
        if (line) {
            (*env)->DeleteLocalRef(env, line);
        }
    }
    if ((*env)->ExceptionCheck(env)) {
        (*env)->ExceptionDescribe(env);
        (*env)->ExceptionClear(env);
    }
    if (cls) {
        (*env)->DeleteLocalRef(env, cls);
    }
    (*env)->DeleteLocalRef(env, activity);
}

/* ---- the Wi-Fi multicast lock for a LAN session (platform/net.c calls this on Android) ---------- */

/* Called by platform/net.c when a LAN transport starts (1) or stops (0): RoadRashActivity.setLanActive.
 * The activity holds a MulticastLock only while a LAN session is active. */
void rr_android_set_lan_active(int active)
{
    JNIEnv *env = (JNIEnv *)SDL_GetAndroidJNIEnv();
    jobject activity = (jobject)SDL_GetAndroidActivity();
    jclass cls;
    jmethodID method;
    if (!env || !activity) {
        return;
    }
    cls = (*env)->GetObjectClass(env, activity);
    method = cls ? (*env)->GetMethodID(env, cls, "setLanActive", "(Z)V") : NULL;
    if (method) {
        (*env)->CallVoidMethod(env, activity, method, active ? JNI_TRUE : JNI_FALSE);
    }
    if ((*env)->ExceptionCheck(env)) {
        (*env)->ExceptionDescribe(env);
        (*env)->ExceptionClear(env);
    }
    if (cls) {
        (*env)->DeleteLocalRef(env, cls);
    }
    (*env)->DeleteLocalRef(env, activity);
}

/* ---- JNI entry points for com.roadrash.port.RoadRashActivity ---------------------------- */

JNIEXPORT void JNICALL Java_com_roadrash_port_RoadRashActivity_nativeSetPaths(
    JNIEnv *env, jclass clazz, jstring files_dir)
{
    const char *utf;
    (void)clazz;
    if (!env || !files_dir) {
        return;
    }
    utf = (*env)->GetStringUTFChars(env, files_dir, NULL);
    if (!utf) {
        return;
    }
    if (!apply_files_dir(utf)) {
        SDL_LogError(SDL_LOG_CATEGORY_APPLICATION,
                     "RoadRash: cannot prepare app storage below %s", utf);
    }
    (*env)->ReleaseStringUTFChars(env, files_dir, utf);
}

JNIEXPORT void JNICALL Java_com_roadrash_port_RoadRashActivity_nativeSetPaused(
    JNIEnv *env, jclass clazz, jboolean paused)
{
    (void)env;
    (void)clazz;
    rr_android_set_paused(paused ? 1 : 0);
}

JNIEXPORT void JNICALL Java_com_roadrash_port_RoadRashActivity_nativeSetDataReady(
    JNIEnv *env, jclass clazz)
{
    (void)env;
    (void)clazz;
    atomic_store_explicit(&g_data_ready, 1, memory_order_release);
}

/* The answer to pickSave: a save in filesDir/saves or in the game folder, without extension; null = cancelled,
 * "" = this device has no file chooser. */
JNIEXPORT void JNICALL Java_com_roadrash_port_RoadRashActivity_nativeSavePicked(
    JNIEnv *env, jclass clazz, jstring name)
{
    const char *utf = name ? (*env)->GetStringUTFChars(env, name, NULL) : NULL;
    int answer = PICK_CANCELLED;
    (void)clazz;
    if (utf) {
        if (!*utf) {
            answer = PICK_NO_CHOOSER;
        } else if (strlen(utf) < sizeof(g_picked)) {
            snprintf(g_picked, sizeof(g_picked), "%s", utf);
            answer = PICK_CHOSEN;
        }
        (*env)->ReleaseStringUTFChars(env, name, utf);
    }
    atomic_store_explicit(&g_pick, answer, memory_order_release);
}
