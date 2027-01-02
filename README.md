<h3><img src="port/android/icon/icon_readme.png" align="left" height="108" alt="">Road Rash Decomp (current focus on Android)</h3>

Runs the PC version of Road Rash natively on Android phones and tablets, with touch controls, gamepad support,
saved games and optional widescreen. It also runs on Windows, and the same code is meant to be carried to other
platforms.

[![Install With Decomp Buddy](https://decompbuddy.com/install-button.svg)](https://decompbuddy.com/games/road-rash-road-rash-decomp-pc-windows?install)

## You need to own the game

**This repository and the app do not come with the game.** They are the framework that runs it: without your own
copy there is nothing to play. No graphics, sounds, music, videos, tracks or original program files are included,
here or in the APK. On first start the app asks for your game folder and imports the files from it.

The port is made for **Road Rash: 30th Anniversary Edition on Steam**. Other releases, such as the 1996 CD, have a
different `RoadRash95.exe` and are not supported.

Please do not ask for the game files or share them here.

## Playing on Android

You need a 64-bit ARM device (arm64) with Android 8.0 or newer, and the game installed on a PC through Steam.

1. In Steam, right-click the game, then Manage > Browse local files. This is your game folder.
2. Copy the folder to your device. `VIDEO_UP` and the `.mp4` files in `VIDEO` are not used, so you can leave out
   about 2.7 GB.
3. Install the APK from this repository's Releases page.
4. Start the app and choose **Game only** (about 180 MB) or **With video clips** (about 480 MB), then the folder.

The app copies what it needs into its own storage, so you can delete the copied folder afterwards.
The last game you saved or loaded continues by itself at the next start; **Load Game** in the Restroom switches to another.
Install updates over the old version: uninstalling can delete your saved games.

### Options
Tap the small dash gauge; drag it to move it.
On a PC: the gauge shows while the mouse is in use, and **F10** opens and closes the panel without a mouse.
In the panel the arrow keys move through the rows and then Done, left/right change a slider by 5, the screen
filter and the switches, Enter or Space activates, Tab changes the page and Esc goes back. With a gamepad, while
the panel is open, the D-pad, A, B, LB and RB do the same (a held direction repeats). No key or pad button
reaches the game while the panel is open. **Alt+Enter** switches to full screen and back on a PC.
- **Video**
  - **Full screen** (PC): the desktop in full screen, unchanged, with bars on the sides. Off by default; also Alt+Enter.
  - **Widescreen** (experimental): races show more of the roadside. Menus and clips keep their shape.
  - **Screen filter**: Sharp, Scanlines, CRT or CRT curved, with a preview. Off by default.
- **Audio**: volume for everything, music and game sounds.
- **Controls**: move and resize every touch button. On a PC it also names the key that opens the panel.
- **Export**: on Android copies all saved games, or the log for a problem report, to `Download/Road Rash`
  (Android 10 or newer; older versions can share the log). On a PC both are put in the save folder, which opens.

## Multiplayer
One player hosts, the others join. In Mano-a-Mano:
1. The host chooses **Host** > **TCP/IP**, connects, presses **Host** and picks level, cars and a character.
2. The others choose **Join** > **TCP/IP**, connect to the same place, pick the host's game and press **Join**.
3. When everybody is in, the host opens the **Bulletin Board** and picks the race. It starts for everybody.

While waiting, and between races, the host can change level, cars and other bikers with **Settings** in the lobby.
All players should use the same version of the port.

There are two ways to connect:
- **Local network**: the game's own LAN play. All players must be on the same network.
- **Online server**: over the internet through a relay server. The public server `rashrelay.drifty.win` is filled in;
  just press **Connect**. To use another one, everybody enters the same address and password.

Online games are public: everybody on the server sees them in the list. To play only with friends, the host presses
**Make private** and sends them the 6-character code it shows. They press **Enter code** in the list of games and type it.
Players without the code do not see the game or its players.

**Change server** in both pages goes back to this choice. The fields take Ctrl+C, Ctrl+X and Ctrl+V, and have
Paste and Clear buttons for phones.

Nobody has to open ports at home. You can also run your own relay, for example on a small VPS with Docker;
[`relay/README.md`](relay/README.md) explains how. The game's data is not encrypted, so do not write anything secret in
the chat. The modem, serial and IPX choices of the menu are not supported.

This is new and has had little testing so far.

## How it works
`RoadRash95.exe` was translated, instruction by instruction, into portable C. A small runtime supplies what the
program expects from the processor and from Windows: memory, threads, graphics, sound, input, files and dialogs.
[SDL3](https://libsdl.org) connects that to the device. The translated code still loads its data, and every
picture, sound and track, from the imported game files.

| Path | Contents |
|---|---|
| `port/generated/` | the program code translated to C |
| `port/runtime/`, `port/hle/`, `port/platform/` | processor and memory runtime, Windows API replacement, SDL3 backend |
| `port/recomp/src/` | the translator |
| `relay/` | the multiplayer relay server (Rust, Docker) |
| `port/android/` | Android project |
| `port/tests/`, `port/tools/driver/` | tests and scripted game runs |
| `re/binary/RoadRash95.exe/decomp/` | decompilation, for reference; not part of the build |
| `re/docs/`, `port/docs/` | file formats and working notes |

Start with [`port/ARCHITECTURE.md`](port/ARCHITECTURE.md), and [`port/docs/STATUS.md`](port/docs/STATUS.md) for what
is tested and what is not.

## Building

### Windows
Put this repository in the game folder, then in `port/`: `pwsh build.ps1`, `pwsh play.ps1`.
Or make a launcher once with `pwsh tools/launcher/build.ps1`: **Road Rash Port.exe** in the game folder then builds
what changed and starts the game each time you open it.
The compiler (llvm-mingw), SDL3 development files and Python packages are not in git;
see `port/third_party/SDL3-VERSIONS.md` and `port/build.ps1` for what is expected where.

### Android
GitHub Actions builds and signs the APK. In your own fork:
1. Encode your signing key. PowerShell: `[Convert]::ToBase64String([IO.File]::ReadAllBytes("release.keystore")) | Set-Clipboard`
2. Add the repository secrets `KEYSTORE_BASE64`, `KEYSTORE_PASSWORD`, `KEY_ALIAS`, `KEY_PASSWORD`.
3. Give a version number, by pushing a tag (`git tag v1.2.3`, `git push origin v1.2.3`) or in the Actions tab under
   Android release > Run workflow.

Every run publishes a pre-release and needs a new version number. The version code is the workflow's run number, so
each build installs over the one before.

## Reporting problems
Say what you were doing, your device and its Android version. After a crash the app offers to share its log at the
next start. For anything else use Options > Export > **Export log** and attach `road-rash-log.txt`. It
holds the last two runs, and your player name and server address if you played online. Do not attach game files.

## Third-party components
Their licences are kept with them or in their source files:
[SDL3](https://libsdl.org) (zlib), stb_truetype, stb_image and stb_vorbis (public domain or MIT), TinySoundFont (MIT),
the FluidR3Mono sound bank (MIT), Roboto Condensed (Apache 2.0) and the Liberation fonts (SIL OFL 1.1).

Road Rash, its name and its content belong to their owners.
