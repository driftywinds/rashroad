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
3. Push a tag: `git tag v0.1.0`, `git push origin v0.1.0`. The signed APK appears under Releases.

To try the build without secrets, run the workflow by hand from the Actions tab; it makes a debug APK.
On first start the app asks for the folder holding your game files and copies them in.
