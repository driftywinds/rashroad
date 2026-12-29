# Road Rash (1996, PC) port

Static recompilation of `RoadRash95.exe` to portable C, with the Windows API replaced by a small
runtime on SDL3. Runs on Windows; Android (arm64) builds in GitHub Actions.

**No game files are included.** You need your own copy of the game. The translated code is derived from the original program.

| Path | Contents |
|---|---|
| `port/generated/` | game code translated to C |
| `port/runtime/`, `port/hle/`, `port/platform/` | CPU/memory runtime, Windows API replacement, SDL3 backend |
| `port/recomp/src/` | the translator |
| `port/android/` | Android project |
| `port/tests/`, `port/tools/driver/` | tests and scripted game runs |
| `re/binary/RoadRash95.exe/decomp/` | Ghidra decompilation, for reference |
| `re/docs/`, `port/docs/` | file formats and notes; start with `port/docs/STATUS.md` |

## Windows
Put this repository in the game folder, then in `port/`: `pwsh build.ps1`, `pwsh play.ps1`.
The compiler (llvm-mingw), SDL3 development files and Python packages are not in git;
see `port/third_party/SDL3-VERSIONS.md` and `port/build.ps1` for what is expected where.

## Android release
1. Encode the key. PowerShell: `[Convert]::ToBase64String([IO.File]::ReadAllBytes("release.keystore")) | Set-Clipboard`
2. Add repository secrets `KEYSTORE_BASE64`, `KEYSTORE_PASSWORD`, `KEY_ALIAS`, `KEY_PASSWORD`.
3. Give the version number in one of two ways. Both publish the signed APK under
   Releases as the pre-release `v1.2.3`:
   - push a tag: `git tag v1.2.3`, `git push origin v1.2.3`
   - Actions tab > Android release > Run workflow, and type `1.2.3`

Every run publishes, so each needs a new version number. To make a pre-release the final one, edit it
on GitHub and untick "Set as a pre-release".

The app shows the same version number. Its version code is the workflow's run number, so each build
installs over the one before.

## The app
On first start it asks for the folder holding your game files and copies them in: the game only (about
180 MB) or with the video clips (about 480 MB). The small dash gauge opens the options:
widescreen (experimental: races show more of the roadside, menus and clips keep their shape), volume, the touch
controls, and Export saves, which copies all saved games to `Download/Road Rash` (Android 10 or later).
Drag the gauge to move it. On a PC it shows while the mouse moves.
