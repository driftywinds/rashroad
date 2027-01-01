# Road Rash port — Android project (owner: android)

Status, measurements and open issues: `port/docs/STATUS.md`. Asset plan:
`port/docs/android/ASSETS.md`. Controls: `port/docs/android/CONTROLS.md`.
The app is built and signed by `.github/workflows/android-release.yml` and runs on a real phone.
Notes below that call it unbuilt are older; `port/docs/STATUS.md` is current.
The workflow sets `RR_VERSION_NAME` (tag or the "version" box) and `RR_VERSION_CODE` (run number), which
`app/build.gradle` reads. The first import offers the game alone or with the clips; the choice is the
preference `no_videos`, and `AssetImporter.importTree` then leaves out `VIDEO`.

## Layout

```
port/build_android.ps1                     checks SDK/JDK, fetches SDL3 source, runs gradlew
port/android/
  settings.gradle, build.gradle            AGP 9.5.3 (google() + mavenCentral())
  gradle.properties, gradlew(.bat)         Gradle 9.8.1 wrapper (from SDL3 template)
  app/build.gradle                         compileSdk/targetSdk 36, minSdk 26, arm64-v8a only
  app/src/main/AndroidManifest.xml         landscape, immersive, no storage permissions
  app/src/main/java/org/libsdl/app/*.java  SDL3 3.4.22 activity (zlib); SDLActivity: 16 MB stack
  app/src/main/java/com/roadrash/port/     RoadRashActivity, AssetImporter
  app/src/main/cpp/CMakeLists.txt          SDL3 (shared) + libmain
  app/src/main/cpp/android_main.c          SDL_main -> runtime/main.c (renamed rr_runtime_main)
  app/src/main/cpp/android_app.c           paths, JNI, pause/resume
  app/src/main/cpp/android_lifecycle.h     rr_android_is_paused / rr_android_set_paused
  app/src/main/res/...                     launcher icon (source: icon/icon_source.png) + strings
  third_party/SDL3-3.4.22-LICENSE.txt      SDL licence
  third_party/SDL3-3.4.22/                 NOT in git: fetched by build_android.ps1 (47.5 MB source)
```

Provenance: `org/libsdl/app/*.java`, `res/`, `gradlew*`, `gradle-wrapper.jar` and
`proguard-rules.pro` are copied byte-for-byte from the official SDL **3.4.22** source
release (`https://github.com/libsdl-org/SDL/releases/download/release-3.4.22/SDL3-3.4.22.tar.gz`,
15,668,511 bytes, SHA-256 `60311D7EB782BA4DB8DCF29C01C25E04071973A464A31DD96016DCDBE3EC9427`),
the same version as `port/third_party/SDL3-3.4.22`. `build_android.ps1` downloads and
hash-checks that tarball into `third_party/SDL3-3.4.22/` when it is missing, so CMake can
`add_subdirectory` the real SDL3 sources.

## Versions and why

| Tool | Version | Reason |
|---|---|---|
| AGP | 9.5.3 | latest stable in google() Maven metadata on 2026-12-23; needs Gradle ≥ 9.6.0, JDK ≥ 17, default CDT/build-tools 36.0.0, default NDK 28.2.13676358, supports up to API 37 |
| Gradle | 9.8.1 | already cached locally; ≥ AGP minimum 9.6.0 |
| JDK | 17+ | JAVA_HOME has Temurin 17.0.20.1, AGP 9.5 default |
| compile/target SDK | 36 | stable platform package `platforms;android-36` (65.9 MB); below AGP max 37 |
| minSdk | 26 | Android 8.0; matches NDK app needs and modern gamepad/touch APIs; SDL3 itself supports 21 |
| NDK | 28.2.13676358 (r28c) | AGP default; 16 KB-aligned shared libraries by default from r28 |
| CMake | 4.1.2 | SDK package available; SDL 3.4.22 accepts CMake 3.16…4.4 |
| Build-tools | 36.0.0 | AGP 9.5 default |

No AndroidX, Kotlin or external app dependencies: plain Java + platform APIs only.

## Native build

`CMakeLists.txt` adds SDL3 with `SDL_SHARED=ON`, `SDL_STATIC=OFF`, `SDL_TEST_LIBRARY=OFF`,
`SDL_TESTS=OFF`, `SDL_EXAMPLES=OFF`, `SDL_INSTALL=OFF`, then builds `libmain.so` from:
all `generated/*.c`; `runtime/*.c` except `rt_slice.c`, `rr_entries.c` and `main.c`
(`main.c` is compiled separately with `main=rr_runtime_main`); `hle/*.c` (top level, no
`wip`); `platform/*.c`; `android_app.c`; `android_main.c`. Flags: `-std=c11 -O2
-fno-strict-aliasing -fwrapv -Wall` with only the generated-code noise classes disabled;
`-D_POSIX_C_SOURCE=200809L` exposes POSIX declarations under strict C11. Link:
`SDL3::SDL3 log`, `-Wl,-z,max-page-size=16384 -Wl,-z,common-page-size=16384`
(the same alignment flags are forced on `SDL3-shared`).

On Android `SDLActivity` loads `libSDL3.so` then `libmain.so` and calls `SDL_main`.
`runtime/main.c` is reused unchanged: `android_main.c` ignores SDL's argv, asks
`rr_android_prepare_main()` for the imported `RoadRash95.exe` path, and calls
`rr_runtime_main(2, {"RoadRash95.exe", pe_path})`. No generated code or runtime source was
modified by the Android work.

## Paths, storage, lifecycle

- `filesDir/gamedata` ← `ROADRASH_ROOT` + `hle_runtime_start()`; `filesDir/saves` ←
  `ROADRASH_PREFS` (read by `hle_preferences_dir()` / `hle_platform_pref_dir()`).
- `RoadRashActivity.onCreate` calls `nativeSetPaths(getFilesDir())` after `super.onCreate`
  (which loads the libraries). If the minimal data set is missing, an AlertDialog offers
  the SAF folder picker; `AssetImporter` copies on a background thread into
  `filesDir/gamedata` (of the clips only `VIDEO/*.AVI`; manuals and Steam files skipped).
- Leaving and returning: SDL stops the game's thread while the app is away. `lifecycle_watch` (`android_app.c`) stops
  the game's clock with it; `platform/video_sdl3.c` draws nothing meanwhile, redraws the last frame on return, makes
  a new renderer when the graphics context was lost, and moves the context to the window's new surface when SDL did
  not (a quick pause and resume cancel each other in SDL). `onDestroy` ends the process: the game cannot start twice in one.
- `onPause`: `nativeSetPaused(true)` **before** `super.onPause()` → lock-free atomic flag,
  `rr_audio_set_suspended(1)` (SDL_PauseAudioStreamDevice; pump/render/MIDI callbacks
  gated) and `rr_winmm_timer_set_paused(1)` (timer thread stops firing; deadlines shifted on
  resume). `user32.c` timer delivery and (to be wired by kernel2) the integration loop also
  read `rr_android_is_paused()`. `onResume`: `super.onResume()` then `nativeSetPaused(false)`.
- Manifest: `sensorLandscape`, `Theme.NoTitleBar.Fullscreen` + SDL immersive sticky flags,
  `configChanges` includes orientation/screenSize/density so rotation does not recreate
  the process, `allowBackup=false`, `enableOnBackInvokedCallback=false` (SDL handles Back),
  only `VIBRATE` permission.

## Import rules and the video clips

- The import's decisions live in plain Java with no Android types, so they are tested on a JVM:
  `ImportRules` (which files are copied, SHA-256 of `RoadRash95.exe` with a size+mtime cache, free
  space = bytes still to copy + reserve, the "n of m MB" text at most 4 times a second, the
  messages), `ImportState` (one process-wide state; `decide(clipsMissing)` is a level-triggered rule
  asked at every onCreate, onResume, picker result and end of import: picker open -> nothing; running ->
  progress; game started -> ADDED/ADD_FAILED of adding clips or nothing; files missing -> import dialog;
  clips missing and not declined -> question; else start the game. "Adding" means the game started in
  this process. "Game only"/"Play without videos" set the `no_videos` preference; choosing the clips
  clears it).
  `AssetImporter` and `RoadRashActivity` only talk to the provider, the disk and the dialogs. One
  dialog is a field, dismissed before another one and in `onDestroy`; the picker's open flag is
  saved in `onSaveInstanceState`. `sGameStarted` and the `killProcess` in `onDestroy` are as before.
- Before a byte is copied the picked `RoadRash95.exe` is hashed (SHA-256 `9e40e257...c968`, the same
  value as `runtime/pe.c`); a different version shows "This is a different version of Road Rash..."
  in the import dialog and offers the folder choice again. An already installed wrong exe is
  caught the same way at the end, and `pe.c` refuses it at start (exit code 2).
- Adding clips later: `RoadRashActivity.videoClipsMissing()` (JNI, from `android_app.c`) and
  `addVideoClips()` open the same folder picker over the paused game. The import runs with a
  progress dialog; the game then goes on and a message says "Video clips added." A cancel or failure returns to the running game
  with a message; no import dialog and no second `startGame`. Saves are never touched.

## Tests (JVM, no Android SDK needed)

`app/src/test/java/com/roadrash/port/ImportRulesTest.java` is a plain `main` with 604 checks
(no JUnit in the project). Run it with any JDK 17:

```
javac -d out app/src/main/java/com/roadrash/port/ImportRules.java app/src/main/java/com/roadrash/port/ImportState.java app/src/test/java/com/roadrash/port/ImportRulesTest.java
java -cp out com.roadrash.port.ImportRulesTest
```

`app/src/test/java/com/roadrash/port/AssetImporterTest.java` runs the real `AssetImporter.importTree`
against a made-up game tree on disk, through the Android stand-ins in `app/src/test/stubs`
(`ContentResolver` serves a folder as the system document provider does; document ids are
`primary:Games/RoadRash/AUDIO` style). Optional, first argument: a real game folder, read only,
copied into the scratch folder named by the second argument and compared byte for byte:

```
javac -d out $(find app/src/test/stubs -name '*.java') app/src/main/java/com/roadrash/port/ImportRules.java app/src/main/java/com/roadrash/port/ImportState.java app/src/main/java/com/roadrash/port/AssetImporter.java app/src/test/java/com/roadrash/port/AssetImporterTest.java
java -cp out com.roadrash.port.AssetImporterTest [<game folder> <scratch folder>]
```

## 16 KB pages and the 4 GiB guest window

- ELF `LOAD` alignment: see STATUS §3; NDK r28 default and explicit linker flags, AGP
  uncompressed libs. Re-check after the first real build with
  `llvm-readelf -l libmain.so` (LOAD `Align 0x4000`).
- `mem.c` POSIX reservation: `mmap(NULL, 4 GiB, PROT_NONE, MAP_PRIVATE|MAP_ANONYMOUS|
  MAP_NORESERVE)` is sound for arm64 Android (page-aligned by the kernel, no commit charge);
  `mprotect` rounding to 16 KB stays inside `g_mem`. Physical memory is only consumed for
  committed pages — footprint is unmeasured. POSIX has no lazy SIGSEGV commit yet
  (recomp-core notified); until then Android depends on explicit `rr_mem_commit` calls
  (kernel2 confirmed the heap/VirtualAlloc/map paths make them).

## What is verified vs not

- Verified: environment search; official package sizes/licences; SDL3 source download and
  hash; C compilation probes for aarch64-w64-mingw32 and aarch64-linux-musl; lld 16 KB flag
  behaviour; `build_android.ps1` missing-SDK report; Gradle 9.8.1 + AGP 9.5.3 configured
  the build scripts up to the SDK check; javac parsed the new Java files.
- Not verified: Java compilation against android.jar, CMake configure, NDK/bionic compile,
  JNI symbol linkage, APK packaging, install, launch, asset import, lifecycle, touch and
  gamepad behaviour. Treat all of `port/android` runtime code as untested until the first
  real build and device run.
