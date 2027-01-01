# Android asset plan (owner: android)

> Update: the app now also imports `VIDEO/*.AVI` (59 files, 310,021,274 B) and plays them. The `.MP4` files and
> `VIDEO_UP/` are skipped. `COPY_VIDEOS` no longer exists.
>
> Import rules as implemented (2027-01, `port/android/.../ImportRules.java`, JVM-tested): the 284 game files
> (181,289,717 B) and the 59 `VIDEO/*.AVI` clips (310,021,274 B) are copied; `RoadRash95.exe` is checked by
> SHA-256 against the Steam 30th Anniversary Edition before copying; free space before copying must hold the bytes
> still needed (already-copied same-size files are skipped) plus `50 MiB + 33 MiB` reserve, and copying stops with
> "not enough free space" if a size was unknown and the room runs out. The importer reads `VIDEO` top-level only;
> `.AVI` in `VIDEO/RAT`, `VIDEO/SPORT` and `VIDEO/SUPER` are not played by the port and are not copied.

All sizes are measured from `re/assets/inventory.csv` (454 files, 3,393,187,782 bytes =
3.16 GiB; `re/assets/inventory_summary.txt` totals agree). 1 MiB = 1,048,576 bytes.

## Measured size

| Set | Files | Bytes | MiB | Share |
|---|---:|---:|---:|---:|
| Everything | 454 | 3,393,187,782 | 3,236.00 | 100 % |
| `VIDEO/` | 103 | 2,177,189,194 | 2,076.33 | 64.16 % |
| `VIDEO_UP/` | 59 | 1,033,164,464 | 985.30 | 30.45 % |
| **`VIDEO/` + `VIDEO_UP/`** | **162** | **3,210,353,658** | **3,061.63** | **94.61 %** |
| — of which `.MP4` | 88 | 2,879,664,890 | 2,746.26 | 84.87 % |
| — of which `.AVI` | 74 | 330,688,768 | 315.37 | 9.75 % |
| All non-video files | 292 | 182,834,124 | 174.36 | 5.39 % |
| **Lean start set** (see below) | **284** | **181,289,717** | **172.89** | **5.34 %** |

The lean start set is every non-video original file except `EXTRAS/` (3 PDF manuals,
1,525,083 B), `SteamInput/` (2 files, 18,176 B), the two Steam `.vdf` files (988 B) and
`sample.RRS` (160 B): 284 files, 181,289,717 B. Breakdown: `AUDIO/` 103 / 153,178,604 B
(`EFFECTS/` 72 / 327,590 B; `MUSIC/` 31 / 152,851,014 B), `DATA/` 22 / 17,043,230 B,
`IMAGES/` 146 / 7,802,411 B, `TEXT/` 9 / 1,223,648 B, `RoadRash95.exe` 1 / 1,818,496 B,
top-level `AWEMAN32.DLL`, `RASHICON.DLL`, `RASHPROP.DLL` 3 / 223,328 B.
`VIDEO_UP/` is not extra content: 15 `.AVI` files in it are byte-identical to `VIDEO/`
copies (`inventory_summary.txt` duplicate groups), and `CREDITS.RRI` is duplicated in
`IMAGES/`. Skipping `VIDEO/` alone would still leave 985 MiB of mostly duplicate video.

## Does the game start without videos?

Not demonstrated. Evidence limits:

- `re/docs/binary/AUDIT.md:70,120-139`: entry `0x4010eb` is a jump to `0x4893db`; the
  WinMain candidate `0x410b20` holds the `.AVI`/`.MP4`/`.mp4` literals. Most loader entries
  in that table are "literal refs PROVEN; loader UNKNOWN". `PALETTE.RAW` and `.RRS` have no
  standalone literal.
- Static video is reached from `0x410b20`, i.e. start-up code, so a missing `VIDEO/` or
  `VIDEO_UP/` folder will hit the MCI path. The port currently has no MCI video playback
  (`port/docs/hle/DESIGN.md:26-29,77-80`: MCI returns unsupported in M3; replacement is M5)
  and caller tolerance of that failure is unproven.
- No runtime check exists: the Windows runner stops in the translated CRT before the first
  import (`port/docs/recomp/STATUS.md`, `port/docs/hle/RUNLOG.md`), and no Android binary
  has been built.

What can be said from format/loader evidence: the executable image `RoadRash95.exe`
(mapped by `rr_load_pe`, 1,818,496 B), the CRSR/resource data `DATA/GLOBAL.RSC`,
`FAMILIES.RSC`, `BIKESPEC.RSC`, palette `DATA/PALETTE.RAW`, images (`IMAGES/`), text
resources (`TEXT/`), music (`AUDIO/MUSIC/*.RRA|.MID|.SBK`), effects (`AUDIO/EFFECTS/*.WAV`)
and the `DATA/BIKERS`, `DATA/CARS`, `DATA/COURSES` files are all referenced by the original
formats. A hand-picked minimal subset is therefore **not** claimed; use the whole 284-file
lean set as the safe start-without-videos set.

## Options compared

| | A. SAF picker, copy to app storage (recommended for users) | B. adb push (development only) | C. Package in APK/AAB |
|---|---|---|---|
| How | `ACTION_OPEN_DOCUMENT_TREE`, user picks the game folder; `AssetImporter.java` streams files into `filesDir/gamedata` | `adb` from the host into the same app-private directory | bundle the lean set as assets / Play Asset Delivery |
| Data copied | 172.89 MiB lean; 3,236 MiB if videos included | 172.89 MiB lean; optionally videos | 172.89 MiB or more in the package |
| Permissions | none (SAF grants read); no `READ_EXTERNAL_STORAGE` | USB debugging; debug builds only (`run-as`) | none |
| Random access | plain files, works with current `fopen`/`stat` path layer | plain files | needs an extraction/asset-import step; not implemented |
| Speed / UX | one-time copy, minutes over SAF; Activity must stay foreground (no service yet) | fastest, scriptable | install-time cost and package-size limits |
| Source | user's own game folder on shared storage | host PC connected by USB | build machine |
| Verdict | ship this; lean import by default (`COPY_VIDEOS=false`) | developer workflow only | not for 3.4 GB; revisit with Play Asset Delivery in M5 |

Both A and B store a second copy: keep room for the source folder plus 172.89 MiB (A copies
only selected files; `EXTRAS`, `SteamInput`, `VIDEO`, `VIDEO_UP` and `sample.RRS` are
skipped when `COPY_VIDEOS=false`). Video becomes relevant only with the M5 decoder; setting
`COPY_VIDEOS=true` in `AssetImporter.java` then copies `VIDEO/` and `VIDEO_UP/` too.

Developer push (debug build; uses the app's own uid so SELinux permits access):

```powershell
adb shell run-as com.dw.roadrash mkdir -p files/gamedata
tar -C <game-folder> --exclude=VIDEO --exclude=VIDEO_UP --exclude=EXTRAS --exclude=SteamInput -cf - . |
  adb shell run-as com.dw.roadrash sh -c 'cd files/gamedata && tar -xf -'
```

(`tar` piping through `adb shell` is a documented plan; not run here - no device attached.)

## Paths and saves

- Game data: `filesDir/gamedata` (`/data/user/0/com.dw.roadrash/files/gamedata`).
  `android_app.c` sets `ROADRASH_ROOT` and calls `hle_runtime_start()` on it.
- Saves: `filesDir/saves`, exported as `ROADRASH_PREFS`; `hle_preferences_dir()` and
  `hle_platform_pref_dir()` use it. Saves are never imported or written into `gamedata`;
  the shipped `sample.RRS` sample (160 B, native profile save) is not copied.
  `android:allowBackup="false"` keeps saves out of cloud backup; uninstalling the app
  deletes them.
