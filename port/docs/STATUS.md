# Status (2026-12-23)

"Checked" means seen in a scripted run or a test on Windows x64. Older notes in `docs/hle/` describe
earlier states; where they disagree, this file is current.

## Checked
- Menus, character select, town, bike shop screens, club, Restroom, Graphics and Sound options.
- Thrash Mode: all five tracks load and race; crash, police, jail and the next race.
- Big Game Mode: character select, bulletin board, race start.
- Save Game As, Load Game (including a save made by the original game) and the
  "save before leaving?" question, through the port's own dialogs (`hle/modal.c`, `hle/comdlg32.c`).
- Music and sound effects in captured output. Nobody has judged the sound by ear.
- Test suites: kernel, audio, user32 (`tests/hle`, `tests/audio`, `tests/video`).

## Not checked
- **Finish-line results screen.** The AI reaches the finish of The City (8.5 km, about 300 s); the 6 s capture
  interval then recorded nothing more. Repeat `finish4` for 420 s with a 300 ms interval.
- Buying a bike; finishing a Big Game race; Mano-a-Mano beyond its first menu (network play).
- Playing with a real gamepad; the gamepad and touch paths of the new dialogs.
- Closing the window during a race since the message queue change.
- **Android: never compiled with the NDK or run on a device.** Expect problems in the first CI build.

## Known gaps
- Videos are skipped.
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
Use a short interval (50 ms) for menus: a screen drawn once inside the interval is not captured.
Set `ROADRASH_PREFS` to a scratch folder holding a copy of `registry.dat`. `RR_TIME_SCALE=<2..8>`
speeds up the game clock, but with 4 and 6 the race never started: do not rely on it yet.
