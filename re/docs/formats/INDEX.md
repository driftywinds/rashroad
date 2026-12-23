# Road Rash PC data — format index

Inventory source: [inventory.csv](../../assets/inventory.csv), 454 original files / 3,393,187,782 bytes. Original files were not modified, game code was not executed. Python helpers live in [scripts](../../assets/scripts/); run with `-I`, passing the root and output as arguments. Evidence is static (game bytes/decompile read-only) or synthetic export. **CONFIRMED** = tested over the full extension population; **PARTIAL** = bytes/provenance established, some semantics unresolved.

| Extension | Count | Contents and evidence | Status |
|---|---:|---|---|
| [AVI](AVI.md) | 74 | Cinepak + native audio variant; full ffmpeg decode; native header variants, no strict native parser claimed | CONFIRMED codec/full decode; native container PARTIAL |
| [MP4](MP4.md) | 88 | H.264 + AAC; ffprobe, full ffmpeg decode | CONFIRMED |
| [WAV](WAV.md) | 72 | RIFF PCM unsigned 8-bit mono 11025 Hz | CONFIRMED; strict parser 72/72, decode 72/72 |
| [RRA](RRA.md) | 14 | RIFF PCM unsigned 8-bit stereo 22050 Hz long music | CONFIRMED; strict parser 14/14, decode 14/14 |
| [RRI](RRI.md) | 119 | JFIF JPEG R/RRI assets | CONFIRMED; Pillow decode 119/119 |
| [BOB / BIKERS DAT / RAW](BITMAP.md) | 27 + 7 + 1 | Headerless indexed bitmaps + palette | PARTIAL: payload/palette tested; widths and ramps need loader proof |
| [RSC](RSC.md) | 3 | CRSR version48, LBTR typed 32-byte resource rows at H+16+32*i; types rechecked via stable code | PASS metadata-only 3/3 originals:325 rows; typed image/payload schema OPEN |
| [SBK](SBK.md) | 6 | RIFF `sfbk` EMU8000 bank, segmented wave pool and pdta; stable bank-selection + host API map | PARTIAL: tables enumerated; sample/zone schema OPEN |
| [MID](MID.md) | 11 | RIFF `MIDS`/fmt12/data; packets u32 reserved+u32 length+bytes to Windows MIDIHDR | PASS native packet container 11/11; sample synthesis/semantics OPEN |
| [RRS](RRS.md) | 1 | native saved profile;160 bytes, CAFEDEAD header and checksum; packed state | PASS identity + checksum1/1; runtime field names OPEN |
| [CAR](CAR.md) | 5 | Car asset/container family: references and content unresolved | OPEN |
| [CRS](CRS.md) | 5 | Resource/model family: references and content unresolved | OPEN |
| [RSC](RSC.md) | 3 | See above | ✓ |
| [EXE / DLL](EXECUTABLES.md) | 1 + 12 | PE/X86 game and plugins, resources, code as evidence | INVENTORY only; no decoder for game logic |
| [DAT](BITMAP.md) | 7 | All seven in DATA/BIKERS; raw image companions | PARTIAL; no other-original generic DAT table population |
| [VDF](MISC.md) | 4 | Text configuration and Steam launch/config resources | manual text/XML, not game decoders |
| [PDF](MISC.md) | 3 | Original manuals/documentation | standard documents, inventory only |
| [MIP](MISC.md) | 1 | 88,523-byte original image/mipmap-named resource | OPEN |
| [RAW](BITMAP.md) | 1 | DATA/PALETTE.RAW,1024 bytes; not monotone RGB; channel semantics open | PARTIAL |

## Cross-cutting evidence

- Full media probe/decode results: [media_scan.json](../../assets/media_scan.json); earlier partial [media_check.json](../../assets/media_check.json) is not the final report. `ffmpeg` full decode (`-f null`) exited 0 on every AVI and MP4. `ffprobe` returned 0 on all WAV/RRA/AVI/MP4; 1 on MID.
- Strict PCM: [wav_validation.json](../../assets/wav_validation.json), [riff_wav_strict.py](../../assets/scripts/riff_wav_strict.py). Header optimizer trails include vendor metadata and odd data pad anomalies; those do not alter the PCM sample bytes. RRA is the original game extension for long music; WAVE within the RIFF container is what identifies both as decoded streams.
- Images: [image_validation.json](../../assets/image_validation.json), [jpeg_contact_sheet.png](../../assets/samples/images/jpeg_contact_sheet.png), and nine native-dimension PNG copies in [samples/images](../../assets/samples/images/). Every JPEG was independently fully decoded; sheet selected from MAIN, SPLASH, CREDITS, CHARS, SHOWROOM, BIKES, POSTCARD, RESULTS.
- Game executable `RoadRash95.exe` SHA256 is in [inventory.csv](../../assets/inventory.csv). Decompiled code used as a **guide** to addresses; high-level Ghidra pseudotypes can be ambiguous. Confirm with raw bytes/import callsite when assigning roles. Loader references: `FUN_00429830` mapped read; `FUN_00429900` file abstraction; `FUN_00429790` read-to-memory; `FUN_0042a010` CRSR load; `FUN_0042a300` load type; `FUN_00429580`/`FUN_0042a690` resource/chunk lazy read; `FUN_00442d60` or `FUN_00445760` names provisional (decompiler changed during export). `FUN_00428fe0` opens RIFF/WAVE via mmio and extracts fmt+extension; `FUN_00429150` observed name provisional for PCM buffer assembly in same function family. `FUN_0042b6b0` references BOB dash paths `/kLoDash.BOB`, `/mLoDash.BOB`, `/kHiDash.BOB`, `/mHiDash.BOB` then fmt `%s/%s%s%s` at `FUN_00458540` and `FUN_00468560` read pipeline. `FUN_00458cc0` reads **PSET raw bitmap with per-row prefix** (width,height byte, row bytes); do not apply same decoder to other raw image families.
- `re/binary/**.exe/disasm`, `decomp`, `functions.csv`, `callgraph.csv`, `imports_xrefs.csv` belong to the binary agent; we read only. The main string index was rebuilt during our work and incomplete at final review, so raw attached strings and actual bytes take precedence over missing entries there. No match in that index is **not** evidence that no string exists.
- Additional sample policy: exact native JPEG pixel data is copied as PNG only at native dimensions; metadata supplied in JSON. No original bytes modified; no game or game dynamic libraries executed. This report is the format audit, not runnable game reconstruction.

## Highest-value adjudicated byte facts

* CRSR version48 files: roots H64/56, LBTR `N`15/269/41; actual resource rows at H+16+32*i with packed raw tags and type-local IDs. Strict metadata-only reader PASS3/3 over325 rows. See corrected [RSC.md](RSC.md) and [rsc_metadata_validation.json](../../assets/rsc_metadata_validation.json). Old `rsc_native_catalog.json` is NOT canonical; earlier RSC docs/parsers were withdrawn; remaining typed structures including FAM/SPEC/CEL/PDAT/PAL rendering are OPEN.
* RRS is native profile save, not opaque/no-check:160 bytes, CAFEDEAD stored magic and modular156-byte checksum confirmed. MID packet container11/11 confirmed by loader-derived layout, raw event payloads exported only as diagnostics; MID is not standard MThd. Sound bank choice and HLE call surface in [SBK.md](SBK.md)/[MID.md](MID.md).
* Raw BOB etc. need **the original loader, not a guessed width**. Search has not established measure over all raw bitmaps; a generic exporter must refuse missing dimensions. Do not infer width from compressed image size or from raster-compatible length alone.
* RRS identities and checksum above are confirmed, but exact semantic names of every packed game-state field remain OPEN. No broad compatibility claim for generated saves; original sample loaded in the static reader.
* MID extension files are nonstandard MIDS but NOT opaque: native packet framing verified11/11. Standard MIDI/MThd/ffprobe failures alone are not corrupt evidence; raw packet Windows handoff semantics specified. CEL/PAL/dat/track geometry remain open after timeboxed surface work.
