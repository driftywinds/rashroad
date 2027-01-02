# Port audit: bugs, security, UX (2027-01-01, at 9b41b43)

Scope: runtime, HLE, platform layer, Android app, relay, CI, scripts. Generated and third-party code only where a finding led there.

Method: five read-only audits (network, relay/CI/Android, core, media, UX), then a second check of each claim against the
code. Only claims that survived are listed as findings; the rejected ones are at the end so nobody "fixes" them.
"Confirmed" means the code path was read end to end. It does not mean it was reproduced, unless that is stated.

## Verdict

No remote code execution, no remotely triggered crash of the game and no crash in normal play was found. Packet parsing,
blitting, the audio mixer and the AVI decoder held up. The weak spots are around the game: text that runs off the screen,
PC options that need a mouse, settings that are not written safely, and the Android import.

Items 1 to 18 and 20 have since been fixed, 19 has been looked into only: see "State after the fixes". The findings below
describe the code as it was at 9b41b43.

| # | Finding | Area | Severity | Size |
|---|---|---|---|---|
| 1 | Multiplayer hints run off both sides of the screen | UX | P2 | S |
| 2 | No fullscreen on PC | UX | P2 | S |
| 3 | PC options cannot be opened or used without a mouse | UX | P2 | M |
| 4 | Settings can be lost when a write fails or is cut off | Bug | P2 | S |
| 5 | A wrong game version is accepted without a word | Bug/UX | P2 | S |
| 6 | Android: import dialog can stay on top of the game, or vanish after a failure | Bug | P2 | M |
| 7 | Android: no way to add the video clips later | UX | P2 | M |
| 8 | Relay: a client can make the JOIN queue grow without limit | Security | P2 | S |
| 9 | Release workflow exposes the signing key more widely than needed | Security | P2 | S |
| 10-20 | Smaller items | | P3 | S |

Severity: P2 = real, with a workaround or limited reach. P3 = hardening or polish. Size: S = one place, M = several files.

## Fix first

### 1. Multiplayer hints run off both sides of the screen [P2, confirmed]
- Where: `platform/options.c` `draw_banner`, `rr_options_banner`; texts in `hle/net_dialog.c` `rr_net_hint`.
- Problem: the banner is centred at a fixed size and never fitted. In a 1024x768 test run a 37-character line took 592
  px. At that rate the private-game line "Private game, code ABCDEF. A player joined! When all are in, pick a race on the
  Bulletin Board" (94 characters) needs about 1500 px: too wide for 4:3 and 16:9. The code stands at the start, so it is
  cut first. The 64-character "Your friends choose Join > Enter code" line fills the 4:3 window edge to edge.
- Also: every byte outside ASCII becomes `?`, so a name with an accent shows as `??`.
- Fix: in `draw_banner`, measure first; break into two lines if too wide, then shrink to fit. Shorten the texts. Draw
  accented letters if the face has them, and print one `?` per character rather than per byte otherwise.
- Retro: same face, colour and strip.
- Test: each `rr_net_hint` text with a 32-character name at 4:3, 16:9 and 20:9; nothing outside the window.

### 2. No fullscreen on PC [P2, confirmed]
- Where: `platform/video_sdl3.c`, window creation. Only Android passes `SDL_WINDOW_FULLSCREEN`; nothing calls
  `SDL_SetWindowFullscreen`, and there is no option or Alt+Enter.
- Fix: Alt+Enter, plus a "Full screen" toggle in Options > Video, stored like the others. Desktop fullscreen, black bars,
  and the current whole-number scaling unchanged. Keep Alt+Enter away from the game's key queue.
- Retro: closer to 1996 than a window. Off by default, so nothing changes unasked.
- Test: switch in a menu, a race and a clip; no stuck key, mouse positions still right, setting survives a restart.

### 3. PC options cannot be opened or used without a mouse [P2, confirmed]
- Where: `platform/video_sdl3.c` `options_alpha` (the gauge shows for 3 s after mouse movement) and `sdl_handle_event`
  (with the panel open only Esc works); `platform/options.c` opens in one place, a pointer release.
- Fix: one key and one pad combination to open it; then arrows/D-pad move, left/right change sliders and choices, Enter/A
  selects, Esc/B goes back. Check the chosen key and pad buttons against the game's own bindings first (Start is pause,
  Back is in use). Show the key in README and in the Controls tab.
- Retro: reuse the yellow arrow and yellow selected text that the panel and the game's menus already have.
- Test: with no mouse event at all, change every setting by keyboard, then by pad.

### 4. Settings can be lost when a write fails or is cut off [P2, confirmed]
- Settings: `hle/advapi32.c` `reg_save` ignores errors from `fprintf` and `fclose`, then renames the temporary file over
  the good one. On a full disk a truncated file replaces the player's settings. The caller reports success.
- Saves (corrected): the first version of this report said the old `.RRS` is emptied before the new one is written. That
  was wrong. The game's save routine (0x43F7C0) opens with `OPEN_ALWAYS` and writes its 160 bytes over the old ones in one
  call, so nothing is emptied. What remained was that the data was not forced to the disk.
- Related [P3]: `reg_load` treats every failed `fopen` as "no file yet" and starts from defaults; the next save then
  overwrites a file that was only locked for a moment.
- Fix: in `reg_save`, check `ferror`/`fclose`, and only then rename; otherwise delete the temporary file and return an
  error. Flush a written `.RRS` when it is closed. Look at `errno` in `reg_load`.
- Retro: none.
- Test: make the write of the settings fail half-way; the old file must still load.

### 5. A wrong game version is accepted without a word [P2, confirmed]
- Where: `AssetImporter.java` `hasRequiredFiles` checks names and non-zero size only; `runtime/pe.c` has no identity check.
- Problem: the README says other releases, such as the 1996 CD, do not work. A player who uses one gets a successful import
  and then unexplained failures, because the translated code runs against another program's data.
- Fix: compare the SHA-256 of `RoadRash95.exe` with the known one, at import on Android and at start on PC (`sha256.c` is
  already there). Message: "This is a different version of Road Rash. The port needs the 30th Anniversary Edition from Steam."
  Check only the exe, so that modified data files keep working. Confirm first that Steam ships one exe for all languages;
  if not, keep a short list.
- Retro: none.
- Test: one changed byte in a copy of the exe gives the message, not a start.

### 6. Android: the import dialog can outlive its purpose [P2, confirmed by reading, not run on a device]
- Where: `RoadRashActivity.java` `onCreate`, `onActivityResult`.
- Case A: Android ends the app while the folder picker is open (common on phones with little memory). The new activity
  offers the import again, then also receives the picker's result and imports. The first dialog is never closed and ends up
  on top of the running game.
- Case B: the activity is recreated during the import. If the import then fails, the message goes to the old activity. The
  new one shows nothing and stays black.
- Also [P3]: up to 480 MB is copied behind a fixed text with no progress, and a full device shows the raw system error.
- Fix: keep the open dialog in a field and close it in `onActivityResult`; keep the import's state and last error outside
  the activity and let `onResume` show whichever dialog fits. Add "n of m MB" and check free space before copying.
- Retro: leave these as system dialogs. They come before the game and must be readable.
- Test: "Don't keep activities" on, and `am kill` while the picker is open; then an import that fails after recreation.

### 7. Android: no way to add the video clips later [P2, confirmed]
- Where: `RoadRashActivity.java`: "Game only" and "Play without videos" set a flag that nothing in the app clears again.
- Problem: changing one's mind means clearing the app's data, which deletes the saves too.
- Fix: a row "Add video clips" in Options, shown only while they are missing. It opens the same folder picker. Files that
  are already there are skipped, which the importer does today.
- Retro: an ordinary row in the existing panel; the clips are original content.
- Test: import "Game only", add the clips, see the intro at the next start; saves unchanged.

### 8. Relay: the JOIN queue can grow without limit [P2, confirmed; reproduced in a test copy by the auditor]
- Where: `relay/src/state.rs` `expire` removes the entry from `remembered` but not from `remembered_order`; `remember` then
  queues the same key again.
- Problem: JOIN, LEAVE, JOIN with the same nonce adds one queue entry each time, while the front entry stays alive and
  stops the clean-up. In the test the queue went from 2 to 501 in 500 rounds while the map stayed at 1.
- Reach: slow. The limit of 10 JOINs a second per address means more than a day from one address to fill the 64 MB
  container; several addresses are faster. The relay then restarts and everybody is disconnected.
- Fix: remove the key from `remembered_order` in `expire`, and cap the queue at `MAX_REMEMBERED`.
- Test: 1000 such rounds; the queue stays within the cap.

### 9. Release workflow: signing key and actions [P2, confirmed]
- Where: `.github/workflows/android-release.yml`, also `relay.yml` and `tests.yml`.
- Problem: actions are referenced by movable tags, `KEYSTORE_BASE64` is in the environment of every step, and the whole
  workflow has `contents: write`. One hijacked action could take the key, and with it sign updates for every player.
- Fix: pin each action to a full commit SHA; give the keystore secret only to the signing step; publish from a second job that
  alone has `contents: write` and no secrets; `persist-credentials: false` on checkout.
- Test: a pre-release run still gives a signed APK that installs over the last one.

## Smaller items [P3]

| # | Where | Problem | Fix |
|---|---|---|---|
| 10 | `platform/net.c` `rr_net_close`, `net_relay.c` `rr_relay_*` | A socket number is used under whatever transport is active now, and `g_sock[fd]` has no range check. No way to reach this was found: the game closes its sockets before it can change transport. It would be memory corruption if a later change made it possible. | Range check in each `rr_relay_*`; close sockets before `rr_net_stop`. |
| 11 | `hle/net_log.c`, `wsock32.c` `log_first`, `log_hex` | The exported log holds other players' LAN addresses and the first 40 packets per socket in hex. The export row mentions only the player's own name, server and folders. | Put packet contents behind `RR_LOG_NET`; shorten LAN addresses; or say so in the row. |
| 12 | `net_dialog.c` `draw_games_help` | After a lost connection the list still says "Looking for games... The host must choose Host". | First branch: "Not connected. Choose Change server." |
| 13 | `hle/options_hold.c`, options panel | In a network race the game goes on behind the panel, with no warning. This is right, but not said. | One line in the panel: "The race goes on!" |
| 14 | `net_dialog.c` `step_server` | With a pad, Paste and Clear cannot be reached. The default server and name work. | Add both to the field cycle. |
| 15 | `net_relay.c` `rr_relay_dec_deliver` | `n < 23` rejects the 1-byte payload the protocol allows (22 bytes). The game sends none that short. | `n < 22`. |
| 16 | `net_ui.c` `rr_netui_unescape` | A settings line that ends in `%` exactly at the buffer's end is read one byte too far. Local file only. | Test `in[0]` before reading `in[1]`. |
| 17 | `platform/os_posix.c` `os_cond_timedwait` | Waits use the wall clock, so a clock change during play can shorten or stretch a wait. | `CLOCK_MONOTONIC` through a condattr. |
| 18 | `relay/src/config.rs` `healthcheck_addr` | With `RELAY_BIND` on one specific address the health check asks 127.0.0.1 and always fails. | Use the bound address unless it is 0.0.0.0. |
| 19 | `recomp/src/x86c_paths.py`, `generated/` | 533 trap sites. Most are padding or data read as code (`int3`, `das`, `salc`), but some are real maths (`fldl2e`, `fscale`, `fimul`) that would end the game. Nobody has shown that they are unreachable. | List the non-padding sites with their callers; translate any that can be reached; fail the build on new ones. |
| 20 | `tools/sbk_to_sf2.py`, `docs/android/CONTROLS.md` | The script has a C comment as its first line and imports a function that does not exist. The document still holds an old table it calls wrong itself. | Delete or repair; remove the table. |

## Not confirmed: try before changing anything

- A pad's A button that closes the port's "Join" page may still be down when the game's lobby reads the pad, and count twice.
- On a 720p phone ESC, DISMOUNT and the gauge come out at about 35-45 dp. They can be resized already; measure on a device.
- The font table in `gdi32.c` has 32 places. Leaving many screens through an aborted message loop might fill it. Count
  the used places over a long session before raising the limit.

## Keep as it is

The look and feel to protect while fixing the above:
- Filters, widescreen and fullscreen are choices, off by default. The first start looks like 1996.
- Whole-number scaling with black borders on PC. It looks unused, but it keeps the pixels even.
- The game's own faces, orange titles, mint text, yellow arrow and dark translucent boxes. No rounded cards, icons, toasts
  or smooth transitions in the port's pages.
- Original timing, handling, AI, prices, clip positions and menu order. No tutorials or hint arrows in races.
- The gauge as the options button: it belongs to the bike. Help people find it with a key and a line of text.
- The Restroom, Bulletin Board and other joke names. Do not rename them to Settings or Lobby.
- The network format and its trust between players. A cheating friend can fake falls, as in 1996; that is not worth
  breaking the protocol for.

## Claims that were checked and rejected

| Claim | Why it is wrong |
|---|---|
| `FDIVRP` divides the wrong way round | Intel defines it as ST(0) / ST(i), which is what `alu.c` does. Changing it would break the maths. |
| Keys stay pressed after Alt+Tab | SDL3 sends key releases before it reports the lost focus (`SDL_SetKeyboardFocus`, SDL 3.2 source). |
| Closing the window at "save before continuing?" answers Yes | The box is type `0x23`, Yes/No/Cancel; closing answers Cancel. |
| Room codes are weaker than documented | The set has 31 characters, and 31^6 is the documented 887 million. |
| Players can forge falls (as a port bug) | It is the original protocol's trust, see above. |
| A SIM change restarts the Android app | Since Android 8 that does not recreate an activity by default. |
| Taps miss the options panel on high-resolution screens | Seen only with the off-screen test renderer. |

## State after the fixes (2027-01-01)

| # | State | What was done, and what is open |
|---|---|---|
| 1 | Fixed | Two lines, then smaller; shorter texts; one `?` per character the face lacks (it has ASCII only). |
| 2 | Fixed | Alt+Enter and Options > Video > Full screen, off by default. Switched on a real desktop, at start and while running. |
| 3 | Fixed | F10 opens the options; keyboard and pad work them. No pad button opens them: all are the game's. |
| 4 | Fixed | The settings file is replaced only by a complete one. Saves are flushed to the disk. |
| 5 | Fixed | The SHA-256 of the exe is checked on PC and at the Android import. `RR_ANY_EXE=1` skips it. Only one exe was available: other languages of the Steam edition would have to be added. |
| 6, 7 | Written, not run on a phone | The rule for the dialogs is tested on a PC and on GitHub, and the app compiles there. No phone has run it. |
| 8, 18 | Fixed | Tests in `relay/`. The published image has it; the server has to be updated to it. |
| 9 | Partly run | The tests and relay workflows pass on GitHub. The Android release workflow has not run since. |
| 10-16, 20 | Fixed | 11: packet contents only with `RR_LOG_NET=1`. 20: the script is deleted. |
| 17 | Fixed | Compiled and run by the Linux tests on GitHub, and compiled for Android. |
| 19 | Accepted | Of 533 sites 302 are padding. No path from the game was found to the rest; for the x87 maths that is not proof. A site that is reached ends the game with its address in the log. |
| New | Fixed | Back, or closing the window, in the first multiplayer dialog crashed the game: before WSAStartup `gethostbyname("")` gave nothing and the game reads the result unchecked (0x456ba7). It now gives the local host. |
| New | Fixed | The dashboard counted the distance from 00.0 again after 25.5 km: the original keeps the tenths in one byte (0x5cd3fd). Miles never get that far. |

## What was tested

- Relay: 65 unit tests and 2 end-to-end tests pass, clippy clean (run by the auditor).
- Kernel tests: all 7 suites pass in the normal setup. Failures seen first came from a wrong working folder.
- AVI decoder: three hand-made damaged or odd clips under ASan/UBSan, no report.
- PC screens seen: main menu, options, touch editor, race, Restroom, load picker, network lobby.
- Not done: no Android device, no physical gamepad, no live multiplayer, no long session, no fuzzing, no phone profiling.
