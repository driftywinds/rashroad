# Status (2026-12-24)

"Checked" means seen in a scripted run or a test on Windows x64. Older notes in `docs/hle/` describe
earlier states; where they disagree, this file is current.

## Checked
- Menus, character select, town, bike shop screens, club, Restroom, Graphics and Sound options.
- Thrash Mode: all five tracks load and race; crash, police, jail and the next race.
- Big Game Mode: character select, bulletin board, race start.
- Save Game As, Load Game (including a save made by the original game) and the
  "save before leaving?" question, through the port's own dialogs (`hle/modal.c`, `hle/comdlg32.c`).
- Music and sound effects in captured output. Nobody has judged the sound by ear.
- Finish line, "LOSER!" screen, Race Results and back to the track menu.
- Video clips: intro watched to the end and skipped with a click, race start, busted. `hle/avi.c` decodes all
  59 original `.AVI` clips exactly like ffmpeg (`tests/video/check_avi.py`).
- Android: built and signed by GitHub Actions; it was reported that the game, a gamepad and sound work on a
  real phone. That was the build before the clips and the new launcher icon.
- Test suites: kernel, audio, user32 (`tests/hle`, `tests/audio`, `tests/video`).

## Not checked
- **A rare freeze during a race, cause unknown.** Seen once in a scripted run on Windows: the picture stopped after
  92 s, with no crash and no log line. It has not come back in about 18 later races.
- Clips on a phone, including "Add the video clips?" for game files imported earlier; skipping with a gamepad.
- Buying a bike; finishing a Big Game race; Mano-a-Mano beyond its first menu (network play).
- The gamepad and touch paths of the port's own dialogs.
- Closing the window during a race since the message queue change.

## Known gaps
- The `.MP4` clips are not played. The port reports them as missing (`hle/k32_file.c`), so the game takes the
  original `.AVI` in every video mode.
- `k32_sync.c`: a `ResetEvent` right after `SetEvent` can lose a wake-up. Only the game's HID joystick code uses it.
- Dialog button labels are English in every game language.
- MIDI race music (off by default) needs `third_party/FluidR3Mono/FluidR3Mono_GM.sf3` in the game
  folder; check that the Android importer provides it.
- On POSIX, guest memory is committed only by explicit `rr_mem_commit` calls (see `android/README.md`).

## Saves
`.RRS` files and `registry.dat` go to `ROADRASH_PREFS`, default `<game folder>/../rr_save`.
The game folder is only read.

## Scripted runs
`tools/driver/shot.sh <name> <seconds> <interval-ms> <cols> <rows>` runs `tools/driver/<name>.txt`
without a window or sound and writes a contact sheet to `docs/hle/evidence/`. `mk.sh` writes click scripts.
`RR_TOUCH=1` shows the touch controls on a PC, `RR_WINDOW_SIZE=<w>x<h>` sets the window size.
Use a short interval (50 ms) for menus: a screen drawn once inside the interval is not captured.
Set `ROADRASH_PREFS` to a scratch folder holding a copy of `registry.dat`. `RR_TIME_SCALE=<2..8>`
speeds up the game clock, but with 4 and 6 the race never started: do not rely on it yet.
