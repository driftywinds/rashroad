# Status (2026-12-24, v1.0.1)

"Checked" means seen in a scripted run or a test on Windows x64. Older notes in `docs/hle/` describe
earlier states; where they disagree, this file is current.

## Checked
- Menus, character select, town, bike shop screens, club, Restroom, Graphics and Sound options.
- Thrash Mode: all five tracks load and race; crash, police, jail and the next race.
- Big Game Mode: character select, bulletin board, a won race with its prize money; saving over a save and loading it after a restart.
- Save Game As, Load Game (including a save made by the original game) and the
  "save before leaving?" question, through the port's own dialogs (`hle/modal.c`, `hle/comdlg32.c`).
- Music and sound effects in captured output. Nobody has judged the sound by ear.
- Finish line, "LOSER!" screen, Race Results and back to the track menu.
- Video clips: intro watched to the end and skipped with a click, race start, busted. `hle/avi.c` decodes all
  59 original `.AVI` clips exactly like ffmpeg (`tests/video/check_avi.py`).
- Android: built and signed by GitHub Actions; it was reported that the game, a gamepad and sound work on a
  real phone. That was the build before the clips and the new launcher icon.
- Options panel (`platform/options.c`), with touches and the mouse in an off-screen window: opening it in menus
  and in a race, widescreen on and off, volume sliders, moving the button, settings kept in
  `port_options.txt` in the save folder. The volume was measured in captured sound.
- The game without a `VIDEO` folder: menus and a race run, clips are simply left out.
- Test suites: kernel, audio, user32 (`tests/hle`, `tests/audio`, `tests/video`).

## Not checked
- A rare freeze during a race, seen once on Windows (picture stopped after 92 s, no crash). Probable cause, now
  fixed: the clock in `platform/os_win32.c` and `thread.c` overflowed and jumped back to zero every 1845 s of
  PC uptime. The jump is certain; that it caused this freeze is not proven. Android never had it.
- On a phone: the options panel, and the "game only / with video clips" choice at the first import.
- Clips on a phone, including "Add the video clips?" for game files imported earlier; skipping with a gamepad.
- Buying a bike; Mano-a-Mano beyond its first menu (network play).
- The gamepad and touch paths of the port's own dialogs.
- Closing the window during a race since the message queue change.

## Known gaps
- The `.MP4` clips are not played. The port reports them as missing (`hle/k32_file.c`), so the game takes the
  original `.AVI` in every video mode.
- `k32_sync.c`: a `ResetEvent` right after `SetEvent` can lose a wake-up. Only the game's HID joystick code uses it.
- After "game only" the app does not offer the clips again; adding them means clearing the app's data.
- Dialog button labels are English in every game language.
- MIDI race music (off by default) needs `third_party/FluidR3Mono/FluidR3Mono_GM.sf3` in the game
  folder; check that the Android importer provides it.
- On POSIX, guest memory is committed only by explicit `rr_mem_commit` calls (see `android/README.md`).

## Options panel
Drawn over the finished picture; the game's code and data are untouched. To add an option, add a value to
`RrOption` and a row to `g_rows` in `platform/options.c`. Widescreen stretches the same 4:3 picture.
In a race the game stands still while the panel is open (`hle/options_hold.c` stops clock, sound and
timers); in menus it goes on, so volume changes are heard. The sliders scale the mixer's inputs: "Music" is
MIDI plus the DirectSound buffer the game's music player (0x411d80, opens only `Audio/Music/`) keeps at
0x5a690c; "Game sounds" is every other buffer and the clips. 100% leaves the original mix unchanged.

## Saves
`.RRS` files and `registry.dat` go to `ROADRASH_PREFS`, default `<game folder>/../rr_save`.
The game folder is only read.
A save holds level and cash at bytes 10 and 16 (`re/docs/formats/RRS.md`); the lists in `hle/comdlg32.c` show them.
Choosing Load Game during a Big Game makes the game ask "save before continuing?" first (0x45b700, Yes preselected,
as in the original), which opens the save list before the load list. Both looked alike in v1.0.0, so a player could
replace the wanted save with the new game. Now each list says what it does, and replacing asks again with No preselected.
On Android uninstalling removes the saves; Android 10 and later offer to keep them (`hasFragileUserData`).
Updating over an installed version keeps them.

## Scripted runs
`tools/driver/shot.sh <name> <seconds> <interval-ms> <cols> <rows>` runs `tools/driver/<name>.txt`
without a window or sound and writes a contact sheet to `docs/hle/evidence/`. `mk.sh` writes click scripts.
`RR_TOUCH=1` shows the touch controls on a PC, `RR_WINDOW_SIZE=<w>x<h>` sets the window size.
With `SDL_VIDEO_DRIVER=offscreen`, `SDL_RENDER_DRIVER=software` and `RR_RENDER_SHOT=<bmp>` a run draws the window,
overlays included, without showing it: `options.txt`, `options-volume.txt`, `options-pc.txt`.
Use a short interval (50 ms) for menus: a screen drawn once inside the interval is not captured.
Set `ROADRASH_PREFS` to a scratch folder holding a copy of `registry.dat`. `RR_TIME_SCALE=<2..8>`
speeds up the game clock, but with 4 and 6 the race never started: do not rely on it yet.
