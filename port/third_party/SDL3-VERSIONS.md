# Vendored portable libraries

SDL 3.4.22 (official release, Windows x64 development archive); downloaded anonymously from
<https://github.com/libsdl-org/SDL/releases/download/release-3.4.22/SDL3-devel-3.4.22-VC.zip>.
Archive retrieved 2026-12-23, 16,959,273 bytes, SHA-256 `8e2abf2c6a0d91593b1cc9af6da5368f916da7fc8defae1bb1921247ba30954b`.
The GitHub release API listed `3.4.22`, published 2026-12-01T16:46:21Z; it did not list the devel asset digest, so downloaded hash is measured locally, not checked against a publisher digest.
Unpacked under `SDL3-3.4.22/SDL3-3.4.22/` (headers, x64/x86/arm64 import libraries and DLLs). Licence: zlib, `LICENSE.txt` in that directory (copyright 1997-2026 Sam Lantinga). Not system-installed. SDL is used only from port/platform; no SDL host type enters guest memory.

No ffmpeg, video decoder, or other additional third-party library added in this M2/M3 stage.
