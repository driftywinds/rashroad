# Status (2027-01-01, v1.3.7)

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
  real phone. v1.2.1 was also played on a phone; what exactly was tried is not recorded.
- Options panel (`platform/options.c`), with touches and the mouse in an off-screen window: opening it in menus
  and in a race, widescreen on and off, volume sliders, moving the button, settings kept in
  `port_options.txt` in the save folder. The volume was measured in captured sound.
- Customise touch controls (options panel): dragging a button, its size, saving, and the new places in a race.
- Typing: Restroom > Player Name with keys and characters as an on-screen keyboard sends them, Backspace, Enter.
- Continuing the last save at the start: noted save, no note, note of a deleted save, damaged save, no saves, after
  loading another save, after saving a new character's game.
- Export saves on a PC: a click opens the save folder in Explorer.
- Save Game: asks for a name the first time, afterwards writes the same file; both show "Game saved: ...".
- Widescreen at 1600x720: all five tracks raced or ridden by the demo for about 30 s each, and switched off and on
  during a race. No holes at the sides, road and dash in the middle. With it off the picture is the original one.
- Leaving the app and coming back (`tools/driver/away.txt`): a menu that stands still is drawn again, a race goes
  on, and both survive a lost graphics device. The PC run plays these events; Android's own part is below.
- The game without a `VIDEO` folder: menus and a race run, clips are simply left out.
- Test suites: kernel, audio, user32 (`tests/hle`, `tests/audio`, `tests/video`), network (`tests/net`, `tests/net_ui`,
  and `cargo test` in `relay/`).
- Two copies racing through the relay on one PC; see Multiplayer.
- Closing the window during a race: the game ends within 5 s; in a network race it also tells the relay.
- Quick double clicks in the intro. Two of them used to queue two WM_QUIT, and the second one crashed the game.

- Text position and size: the startup screen and the credits against screenshots of the original game; the other
  fonts against Windows itself (`tests/video/test_text_layout.c`). See Text.

## Not checked
- A rare freeze during a race, seen once on Windows (picture stopped after 92 s, no crash). Probable cause, now
  fixed: the clock in `platform/os_win32.c` and `thread.c` overflowed and jumped back to zero every 1845 s of
  PC uptime. The jump is certain; that it caused this freeze is not proven. Android never had it.
- On a phone: switching away and back since v1.2.1. `follow_surface` (`platform/video_sdl3.c`), the stopped clock
  (`android_app.c`) and the ending of the process with the activity exist only in the Android build. If the screen
  still stays black, `log.txt` in the app's files tells which of these ran.
- Widescreen on a phone; its cost in frame rate; a whole race; Mano-a-Mano.
- Export saves and Export log, on a phone.
- Controllers behind another device, and rumble (see Controllers), on a phone.
- The sprite crash fix (see Sprite loader) and continuing the last save, on a phone.
- On a phone: the on-screen keyboard, the system file chooser for Load Game and `SaveProvider`, the touch layout
  editor, the options panel, and the "game only / with video clips" choice at the first import.
- Clips on a phone, including "Add the video clips?" for game files imported earlier; skipping with a gamepad.
- The text with the bundled Liberation fonts on a phone (on a PC the startup screen was seen with them).
- Buying a bike.
- Multiplayer: two PCs on a real LAN, more than two players, a race to the finish and the
  results after it. On Android: the private game and code pages, and the Paste button.
- Android: the end of the program since v1.3.1 (`leave` in `hle/k32_thread.c`). Before, each end could count as a crash.
- The gamepad and touch paths of the port's own dialogs.

## Known gaps
- The `.MP4` clips are not played. The port reports them as missing (`hle/k32_file.c`), so the game takes the
  original `.AVI` in every video mode.
- `k32_sync.c`: a `ResetEvent` right after `SetEvent` can lose a wake-up. Only the game's HID joystick code uses it.
- After "game only" the app does not offer the clips again; adding them means clearing the app's data.
- Dialog button labels are English in every game language.
- MIDI race music (off by default) needs `third_party/FluidR3Mono/FluidR3Mono_GM.sf3` in the game
  folder; check that the Android importer provides it.
- On POSIX, guest memory is committed only by explicit `rr_mem_commit` calls (see `android/README.md`).

## PC window
Named "Road Rash" (the game names its own window DigitalVideo), with the icon of `tools/windows/game.rc`.

## Options panel
Drawn over the finished picture; the game's code and data are untouched. To add an option, add a value to
`RrOption` and a row to `g_rows` in `platform/options.c`.
Its pages are tabs: Video (full screen, widescreen, screen filter), Audio (three volumes), Controls (touch buttons; on a PC too, where they only show in the editor) and
Export (saves and log). On a PC Export log writes `road-rash-log.txt` to the save folder and opens it: the file that
`play.ps1` or the launcher sends stderr to (`os_log_path`), and the run before. Without such a file it says so. It opens on the tab used last in this run.

On a PC the panel can be used without a mouse: F10 opens and closes it, up/down move through the rows and then Done,
left/right change sliders by 5, step the screen filter and toggle switches, Enter/Space activate, Tab changes the
page, Esc goes back. F10 was chosen because the game's key table has no F10; its one GetAsyncKeyState only asks for R.
While the panel is open no key or pad button reaches the game (the keys the game held are let go when it opens, so
a held throttle does not stick in a network race). With a pad, once the panel is open, the D-pad and A, B, LB, RB
and the held directions repeat work the same way; the game reads no button, trigger or stick from it while the panel
is open and until every button is up once after it closes. The pad has no opener of its own (the game uses Back and
Start itself): F10, the mouse or a touch open the panel. The touch layout page is pointer only; Esc or B leaves it.
The Controls tab names F10 on a PC.
The banner at the top (`rr_options_banner`) is measured first: too wide it breaks at the last space at 60 % or more;
the text is made safe (`rr_style_safe`): ASCII as it is, one `?` per other character.

Full screen (`fullscreen=<0|1>`, off by default) is the first row of Video on a PC and Alt+Enter switches it too; the
value is stored. It uses the desktop's mode, unchanged; bars keep the picture's shape and the whole-number scaling
is as before. It is not applied at start when `RR_WINDOW_HIDDEN`, `RR_WINDOW_SIZE` or `RR_VIDEO_HEADLESS` is set.
The row is not built for Android.

Over a race in a network session the game goes on behind the panel and the panel says "The race goes on behind this!".
Over the port's own dialogs (`hle/net_dialog.c`) the panel can open too and then has the input; the dialog closes it.

Screen filters (`platform/screenfilter.c`, `screen_filter=<0..4>` in `port_options.txt`, off by default) change only how
the finished picture reaches the screen: Sharp, Scanlines, CRT, CRT curved. They are not shader programs but plain
textures and blending, so every SDL renderer can show them, OpenGL ES on Android included; if a texture cannot be made
the normal picture is shown. A tube has 240 scanlines whatever the window's size. With a filter on, the picture fills
the window on a PC instead of growing in whole steps. The mouse follows the curve. libretro presets cannot be loaded.
Seen with the Direct3D 11, OpenGL and software renderers at 1920x1080 and 1600x720; not yet on a phone.

The panel, the banner and the touch controls are drawn with `platform/style.c`: the game's own fonts (`Text/*.dll`,
which are TrueType files) and street picture (`Images/Street.rri`, a JPEG), read from the player's game folder when
needed. None of it is in this repository. Without the files a bundled font and a plain backdrop are used.
The dialogs in `hle/modal.c` use the same fonts and colours through GDI.
In a race the game stands still while the panel is open (`hle/options_hold.c` stops clock, sound and
timers); in menus it goes on, so volume changes are heard. The sliders scale the mixer's inputs: "Music" is
MIDI plus the DirectSound buffer the game's music player (0x411d80, opens only `Audio/Music/`) keeps at
0x5a690c; "Game sounds" is every other buffer and the clips. 100% leaves the original mix unchanged.

The page for the touch controls (`PAGE_TOUCH` there, places and sizes in `platform/touch.c`) shows the controls
themselves: drag one to move it, tap it to size only that one. Places are stored in window heights from the nearer
side (`touch_<name>=<side> <x> <y> <scale>`), so they fit another screen; only changed buttons are written.

## Text
`hle/gdi32.c` draws the game's text with the letter widths, heights and kerning that Windows uses. They are in
`hle/gdi_metrics.c`, written on Windows by `tools/gdi_metrics.py`; run it again if a font or size is added.
Arial and Courier New come from the Windows font folder on a PC; elsewhere Liberation Sans and Mono, with the
same widths, stand in. The startup screen asks for Arial Narrow; Windows without that font shows Arial Bold,
and so does the port. Tab stops and margins of `DrawTextExA` place the columns of the credits.
Differences left: letters are smoothed in grey, without the coloured edges of ClearType; the 10-pixel font
can be up to 2% off in width.

## Widescreen (experimental)
`hle/wide.c`. The race renderer projects and culls with one variable, the view width 0x591c0c (320 = 4:3; half of it is
the middle of the road view), so a larger value draws more of the world on both sides and keeps the road centred. The
8-bit race surface has 256 hidden columns on each side (`hle/ddraw.c`); the game's 640 columns stay where they were, so
dash and texts need no change. `rr_trace_call` (`runtime/dispatch.c`) reports the calls that start a frame (0x45ac50),
the sky (0x469770, continued to the sides by us), the dash (0x467b80, everything back to normal) and the finished frame
(0x46e630). The simulation runs outside these calls and never sees another value. Limit: 2.4:1.
Menus, dialogs and clips are 640x480 pictures and keep their shape.

## Cursor
The original keeps the cursor inside its window (`ClipCursor`, 0x46e2d0). The port ignores that, so a PC window can be
moved and resized with the mouse.

## Timers
A multimedia timer killed while its callback waited for the guest lock still ran once, on a freed music buffer (crash
in 0x412860, seen once on the way from a menu into a race). `hle/winmm_timer.c` now drops such a callback.

## Sprite loader
Seen on a phone with v1.2.2: a crash in 0x42e850 during a race, with pixel data in a sprite's width field. A thread of
the game (0x4660d0) loads bikes and scenery into four slots the picture is drawn from. The draw list is checked for
replaced sprites (0x4227f0) before 0x4688e0 locks the surface, and our guest lock could be handed over during those
DirectDraw calls: a load then replaced sprites that were about to be drawn. `keep_lock` in `hle/k32_thread.c` allows no
handover there, nor halfway through a load.
The natural crash was not reproduced on a PC. Swapping a visible slot's data at that point on purpose crashed four of
five races, one of them in 0x42e850. `RR_YIELD_STRESS=1` hands the lock over at every chance, to find such places.

## Controllers
The game asks only for XInput controller 0 (0x462a00, 0x462cc0, 0x462f50). Up to v1.2.3 that was the first device SDL
listed. Android also lists remotes, sensors and virtual devices that have arrow keys, and SDL takes those with a centre
key for controllers: one of them in front made the real controller dead (issue 1 looks like this; not confirmed on
that phone). Now controller 0 is everything connected taken together (`platform/gamepad_sdl3.c`), the one used last
rumbles, and on Android devices without a stick count as keyboards (`SDL_HINT_TV_REMOTE_AS_JOYSTICK`). The log names
every controller. Up to v1.2.4 the sticks' up and down were swapped (SDL: up is negative, XInput: positive), seen in the
Restroom's menu and also used for running on foot. Rumble did nothing before: SDL wants 0..65535, not 0..1.
Tested with SDL's virtual controllers (`tests/audio/test_gamepad_sdl.c`, and races with an idle device in front and a
controller connecting before and during the race).

## Typing
The menus' text field sets 0x5abcf0 and keeps its text at 0x604440; dialogs use Edit controls. While one of them takes
text (`update_typing` in `hle/user32.c`) the on-screen keyboard is open, the text is repeated at the top of the screen
(the keyboard may cover the field), and characters come from the platform instead of from key codes.

## Saves
`.RRS` files and `registry.dat` go to `ROADRASH_PREFS`, default `<game folder>/../rr_save`.
The game folder is only read.
A save holds level and cash at bytes 10 and 16 (`re/docs/formats/RRS.md`); the lists in `hle/comdlg32.c` show them.
Choosing Load Game during a Big Game makes the game ask "save before continuing?" first (0x45b700, Yes preselected,
as in the original), which opens the save list before the load list. Both looked alike in v1.0.0, so a player could
replace the wanted save with the new game. Now each list says what it does, and replacing asks again with No preselected.
Save Game writes to the current file without any sign in the original, and is switched off while the game has no file
(string 0x5a1774, see `allow_first_save` in `hle/user32.c`). The port shows a line for every written save and keeps the
entry on; the game's own handler (0x45ade0) then asks for a name.
At the start the game loads the save named at 0x604320 (0x461483 calls 0x43f580, like Load Game). The port writes the
last loaded or written save there (`hle_continue_last_save`): the name in `last_save.txt` in the save folder, else the
newest valid save in that folder. Missing or damaged saves are skipped and the game starts as before.
Picking a character for a new Big Game (0x4376b0) kept the old file name, so Save Game would have replaced the loaded
save; `hle_new_game` clears the name and Save Game asks for one.
On Android, Load Game opens the system's file chooser (`pickSave` in `RoadRashActivity`). `SaveProvider` offers
`filesDir/saves` there and in the Files app as "Road Rash saved games"; a save from anywhere else is checked and
copied in, never over another one. Without a file chooser the port's own list appears.
Options > Export > Export saves copies them all to `Download/Road Rash` through MediaStore (`SaveProvider.export`), replacing the
copies of an earlier export; a save of the game folder hidden by one of the same name becomes "<name> (game folder)".
On a PC the entry opens the save folder. Up to v1.2.5 it failed: Windows refuses a `file:` address with `..` in it.
On Android uninstalling removes the saves; Android 10 and later offer to keep them (`hasFragileUserData`).
Updating over an installed version keeps them.

## Multiplayer
`hle/wsock32.c` implements the game's Winsock calls on `platform/net.c` (LAN sockets) or `platform/net_relay.c` (the
relay of `relay/PROTOCOL.md`, a virtual LAN 10.77.x.y). `hle/net_dialog.c` asks which one when the game starts Winsock,
which it does each time TCP/IP is picked, so the server can be changed there. For Join it also replaces the game's list
of games (dialog 100, 0x42de30): it reads the same announcements and leaves the chosen one at 0x618020 as the game does.
Hints over the lobby say what to do next, or that a host did not answer.
`hle/net_race.c` makes the host choose the race. In the original every player votes in the Bulletin Board, the majority
wins and a tie is drawn. Now a joiner's copy votes the host's race by itself, a joiner's own pick is taken back, and the
host counts only its own vote. The messages are the game's own.
It also lets the host change level, cars and other bikers while waiting: the lobby's "Host" stays on as "Settings" and
opens the game's own lists. The level goes out with the game's message 3; cars and bikers use its last two bytes, for
which player names are cut to 17 bytes in the game. (The game keeps 20 bytes for a name and does not check.)
Seen by the joiner at once, and used in the race: `net_race.py --ui --settings`.
Private games: the relay keeps players with different codes apart (ROOM in `relay/PROTOCOL.md`), so they do not see each
other's games or packets. This needs relay 0.2.0; with an older one the dialog says so. The default server is
`DEFAULT_SERVER` in `hle/net_dialog.c`.
`hle/net_filter.c` drops malformed datagrams before the game sees them.
- Seen with two copies through the relay on one PC: lobby, chat lines, the same race at 53 to 60 fps, hits, falls, a bust.
  While both ride, the gap is the same on both screens (0.000 and 0.001).
- The same with 80 to 110 ms of delay each way and 2 % loss.
- Falls did not show on the other screens up to v1.3.3: the rider stood still there, and the health of others did not
  change. This is a mistake in the game: 0x450170 reads the records for a fall, for getting back on the bike and for
  health with a pointer to the rider that it never sets, so what was left on the stack decided. `hle/net_fall.c` sets it,
  sends these records twice more (60 and 210 ms later) because a lost one was never repeated, drops the copies, and
  keeps a short punch or kick until it has been seen. Seen in both directions and with 10 % loss: thrown off, the
  bike tumbling, back on the bike (`net_race.py --ui --watch`); swing, kick and backhand on the other screen, the rider
  who is hit recoils and the damage is the same in both copies (`--watch --fight`). Falls of computer riders and of
  the police, and more than two players, were not looked at. All players need the same version.
- The same through a relay in Docker on a server on the internet, about 60 ms away: 60 fps, no lost connection.
- The relay gone for 1.5 s: both copies rejoin with their old addresses and the race goes on. Gone for 5 s: the game gives
  up by itself ("Remote party disconnected"), one player races on, the other is back in the lobby.
- v1.3.0 often could not join a host with a real window. The game's network tick is a multimedia timer callback that
  reads packets until none is left; `lock_yield` handed the guest lock to the main thread between its calls, and when
  that kept it longer than the packets are apart, the tick never ended and the host never answered. Timer callbacks
  now keep the lock (v1.3.1). `net_race.py --pump 40` with `RR_YIELD_STRESS=1` shows it on the old code.
- v1.3.1 still could not be joined in one reported session: the first tick read all 150 packets the joiner sent in 5 s, one
  every 42 ms, and answered when the joiner had given up; the host then lists a player who is gone. Any read that takes
  longer than the packets are apart does this. Since v1.3.2 a tick that has read something and has run for 10 ms is told that
  nothing is left (`tick_read_enough` in `hle/wsock32.c`), so it always ends. `net_race.py --ui --sound --slow-read 42
  --delay 40` shows it: without this one tick of 6.2 s and no answer, with it the join works at once.
  What made a read take 42 ms there was not measured. The likely cause is the log: a line took 1 to 2 ms here and every
  packet wrote one. The log is now written by a thread of its own while a network runs (`hle/net_log.c`).
- The game asks a host for a place with a single datagram, so one lost packet was a failed join. `hle/wsock32.c` asks
  again after 1.3 and 2.6 s without an answer, and a host drops the copies. `net_race.py --ui --lose-ask 1` and
  `--delay 800` show both sides.
- The log explains a failed join without a switch: the time of day on every line, the first 40 packets of each socket, every
  network tick that was slow, late, cut short or handed the lock over with the reason, and every 5 s the ticks, waits, frames,
  relay and the state of each player's connection. `grep "net tick\|net 5s"` shows it.
- Private game joined by its code, the joiner's own pick taken back, the host's race started for both, and a second race after
  it: `net_race.py --ui --private --again`. Two copies only; more players are not tested.
- `tools/net_race.py` repeats these runs without a window, with `--ui` through the dialogs. `play2.ps1` starts a relay and two windows to play in.
- `RR_NET=lan` or `RR_NET=relay:<host>:<port>,<password>` with `RR_NET_NAME=<name>` skips the dialog; `RR_LOG_NET=1` logs
  all datagrams. `RR_DEBUG_PORT=<port>` opens a debug console on 127.0.0.1 (`help` lists its commands).

## Scripted runs
`tools/driver/shot.sh <name> <seconds> <interval-ms> <cols> <rows>` runs `tools/driver/<name>.txt`
without a window or sound and writes a contact sheet to `docs/hle/evidence/`. `mk.sh` writes click scripts.
`RR_TOUCH=1` shows the touch controls on a PC, `RR_WINDOW_SIZE=<w>x<h>` sets the window size.
With `SDL_VIDEO_DRIVER=offscreen`, `SDL_RENDER_DRIVER=software` and `RR_RENDER_SHOT=<bmp>` a run draws the window,
overlays included, without showing it: `options.txt`, `options-pc.txt`, `widerace.txt`, `widetoggle.txt`.
`loadsave.txt` and `newgame.txt` need a scratch save folder holding a save.
Use a short interval (50 ms) for menus: a screen drawn once inside the interval is not captured.
Set `ROADRASH_PREFS` to a scratch folder holding a copy of `registry.dat`. `RR_TIME_SCALE=<2..8>`
speeds up the game clock, but with 4 and 6 the race never started: do not rely on it yet.
