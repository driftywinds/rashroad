# Independent audit of the Road Rash 95 static baseline

## Status and limits

This is the final audit record for the static exe pass; independent relocation-led corrections were published only after exact checks. The shipped originals and the four copies match by SHA-256; the unmodified original exe is `9e40e25737149ab095061b7154797a35495faea97644fafc5a1e616f1400c968`. No game code was executed. **PROVEN** means a byte/record reproduced in this audit; **UNKNOWN** means unverified. Ghidra `FUN_*`, API, library and namespace names are identifiers imported/derived by tools, not independently established game meanings. No source translation or claim of runtime correctness.

| Suspected defect | Verdict / measured evidence |
|---|---|
| A: 21 linked strings | **Real coverage defect in old tables, not a strange string encoding.** PE maps and relocations are normal; independent scans find many refs. Relocation-selected strings: **1,074** ASCII printable NUL-terminated targets (ASCII), **706** with exact type-3 type relocation in `.text`, **597** of length 5+. Lead reproduction with its independent script reports **695** `.rdata/.data` targets from `.text` (narrower inclusion rule). Main five-byte scan in current `strings.csv` finds **949** length 5+ in the 1,074-table set. A direct immediate search and relocation scan answer different questions: relocation records identify absolute references even when the 4-byte value begins in the middle of an instruction. |
| B: function counts | **Old accounting labels were not disjoint** and older export vs live project counts differed. The repaired current raw export has **6,550** rows; the final provenance table below sums exactly. There is no proven loss of 253 arbitrary functions from the old 6,395 snapshot: **METHOD UNKNOWN**, 6,395 was an earlier checkpoint before subsequent live save/export. Use current 6,550. |
| C: bad headers/directories/Rich | **Refuted as a PE parsing defect.** Standard PE32 headers, aligned sections, directories resolve. `.data` virtual size exceeds raw size by zero-padding; it is not a malformed directory. Rich-adjacent string at `0x108` is not the standard DanS/Rich signature. Wrapper/packing not established. |
| D: missed functions/bytes | **Confirmed incomplete coverage at baseline; current exact decoded/ownership counts differ from the task's old estimates.** No silent claim all rodata interpreted as functions. See byte ledger below. |
| E: incremental linking / debug | **Incremental-link mechanics PROVEN**, debug-info or original compiler **UNKNOWN**. LOTS of forward/backward E9 stubs and CC fill; patches were explicit only. |

## PE header and structure (independent pefile+stdlib+C structure)

- Exe 1,818,496 bytes; PE header file offset `0x128`; machine `0x14c`, 8 sections, timestamp `0x6ad649eb` (2026-10-19 16:48:43 UTC); linker 14.43; base `0x400000`, image size `0x234000`, entry RVA `0x10eb` / VA `0x4010eb`, subsystem 2, checksum stored `0x1c7cf2` and verified by pefile.
- No COFF symbols. Authenticode directory index 4, file offset `0x1b9600`, size `0x2980` = **10,624 bytes**, at end after section raw content; signature cryptographic validity not tested, and **UNKNOWN**. No executable was launched.
- Standard sections: `.text` RVA `0x1000`, VSize `0x101fd0`, raw `0x400`, RawSize `0x102000` (1,056,768; only first `0x101fd0` of visible `.text`); `.rdata` `0x103000`/`0x8a43e`, raw `0x102400`/`0x8a600`; `.data` `0x18e000`/`0x8d0cc`, raw `0x18ca00`/`0x18a00`; `.idata` `0x21c000`/`0x3067`, raw `0x1a5400`/`0x3200`; `.00cfg` `0x220000`/`0x10e`, raw `0x1a8600`/`0x200`; `.fptable` `0x221000`/`0x199`, raw `0x1a8800`/`0x200`; `.rsrc` `0x222000`/`0x51f3`, raw `0x1a8a00`/`0x5200`; `.reloc` `0x228000`/`0xb951`, raw `0x1adc00`/`0xba00`. Executable bits only `.text`. Read details `re/audit/pe_independent/RoadRash95.exe/pe.txt`.
- Relocation directory RVA `0x228000` inside `re/audit/pe_independent/RoadRash95.exe/pe.txt` and independent PE parse: **18,738** HIGHLOW entries, **116** padding type-zero entries, other types zero. Relocation record directory has 253 blocks (output in `re/audit/reloc_small.log`). High entropy is not itself proof of packing.
- Directories non-empty: Import RVA `0x21c9d8` size `0x1a4`; Resource `0x222000` size `0x51f3`; Security file `0x1b9600` size `0x2980`; Base reloc `0x228000` size `0x9b34`; Debug `0x18a000` size `0x38`; Load config `0x189f18` size `0x40`; IAT `0x21c000` size `0x9d8`; all map into a named section. Export directory absent. `Rich` bytes occur but no valid DanS key present. Original strings scan sees no UPX/MPRESS/Themida/VMProtect/SafeDisc/SecuROM marker; absence is not proof of no packer.
- PE imports: 20 descriptors, **349** IAT imported names/runtime-forwarders (IAT `0x61c000..0x61c9d7`). Data from bytes in `imports_xrefs.csv` & `imports.json`; IAT slots are supplied by pefile in original raw parse. Fill order in `imports.json` may preserve runtime-first IAT reading; no semantic scope inferred from hole bytes.
- GuardCF table absent (LoadConfig fields zero); LoadConfig **SecurityCookie `0x5a58c0`**. `.fptable` present; `UPX` absence does not preclude protection. Modern .NET/CLR directory absent. MSVC runtime signatures in code and strings are tool/byte evidence only, exact initial toolchain **UNKNOWN**.

### Target named literal crossrefs (all from type-3 relocation + actual bytes)

- `.mp4` at `0x00503EA4`: reloc-site(s) `0x00410E6C`; containing function(s) `00410B20`; pointer slots `—`.- `.MP4` at `0x00503EC0`: reloc-site(s) `0x00410BA0;0x00410BD4;0x00410C08;0x00410C2F`; containing function(s) `00410B20`; pointer slots `—`.- `.AVI` at `0x00503ED4`: reloc-site(s) `0x00410BB9;0x00410BEF;0x00410C18;0x00410C1F`; containing function(s) `00410B20`; pointer slots `—`.- `.RRA` at `0x00504214`: reloc-site(s) `0x00411D90`; containing function(s) `00411D80`; pointer slots `—`.- `.WAV` at `0x0050422C`: reloc-site(s) `0x00411DA2`; containing function(s) `00411D80`; pointer slots `—`.- `.RSC` at `0x00504270`: reloc-site(s) `0x00415408;0x004564A1;0x0046149F;0x00465FB3`; containing function(s) `004153F0;004564A0;004613E0;00465FB0`; pointer slots `—`.- `.BOB` at `0x005050A8`: reloc-site(s) `0x0042B70F;0x0042B734;0x0042BB4E;0x0042BB6B;0x004697EF`; containing function(s) `0042B6B0;0042BB00;00469770`; pointer slots `—`.- `.RRI` at `0x005057B0`: reloc-site(s) `0x00435A48`; containing function(s) `00435980`; pointer slots `—`.- `.MID` at `0x00505D04`: reloc-site(s) `0x00445419;0x00445489`; containing function(s) `004452A0`; pointer slots `—`.- `.SBK` at `0x00505D0C`: reloc-site(s) `0x00445357;0x004453BC`; containing function(s) `004452A0`; pointer slots `—`.- `.Wav` at `0x00506040`: reloc-site(s) `0x00446840;0x00446890`; containing function(s) `00446560`; pointer slots `—`.- `.DAT` at `0x005063BC`: reloc-site(s) `0x00458CD9;0x00458CEE;0x0045B401`; containing function(s) `00458CC0`; pointer slots `—`.- `.RAW` at `0x005065FC`: reloc-site(s) `0x004614EC`; containing function(s) `004613E0`; pointer slots `—`.
An unspecified PALETTE.RAW literal is absent as a whole joined name. Raw independent scan has `Data/Bikers/` at `0x5043C0` with sites `0x422B4B` and `0x45B415`, and `Dat` at `0x5063C4`; see `strings.csv` for all targetable forms. `.rdata/.data` literal includes case `.MP4`, `.Wav`. All named literal sites above organize names/parsers; loading route semantics for final `.rrs`/whole PALETTE are **UNKNOWN**, not proven missing from game or not possibly assembled with computed buffers.

## Strings and globals (relocation based)

`strings.csv` columns: address, text, encoding, length, raw_nul_bytes, file_offset, source_sections, sites, functions, pointer_slots. The **1,074** entries are printable exact null-terminated targets of relocations, includes strings addressed via raw pointer-containing sections **376**. All printable minimum four chars; ASCII 1,074. It is not a complete inventory of every human-visible Chinese/English or compressed/decoded string. `strings.raw_ascii.csv` is the older raw 7,429-run inventory, preserved for reference, not xref truth. `strings.raw_utf16.csv` was an older scan. No wholesale import of Ghidra decompiler-typed literal references into required tables was done.

`globals.csv` is a **provisional operand-shape subset**: **55** destinations, **53** read and **4** written in decoded instruction forms; it does not cover indirect global accesses, stack aliases, most actual write instructions or SMC. Old Ghidra `globals.csv` was a direct-constant sample, not full ground truth.

## Functions, relocation targets and partition

Raw current exported function rows are treated as two provenance sources, Ghidra auto/Ghidra names vs direct documented import-name follow. In the table each row counted exactly once (golden data `re/audit/final_stage2/classes.json` and counts from `class_report.py`):

| Exclusive technical class | Count |
|---|---:|
| ordinary/internal, non-import-named function | 6,211 |
| namespace/qualified library-like named function (Ghidra names) | 278 |
| import stub function according to tool name/namespace | 61 |
| **Sum** | **6,550** |

These are **overlapping semantic ownership approximations** (library-looking CRT symbols, wrappers, imports, internal functions); assignment does not prove a function was in a third-party library or original game source. Stronger classification would require original docs/symbols. Earlier baseline's particular 4,271 ordinary +130 forwarders +1,941 library/thunk labels are **retired**, because it did not preserve an exact complementary partition. Raw `functions.jsonl` has `fx_kind`: `function` 4,422, `thunk` 2,128; a large majority of flagged thunks are ordinary non-API body functions, namespace `Global` 4,223 function +1,942 thunk. An incremental-link stub class includes forward jumps at templates and runtime functions, not just early plain integer code. 132 recovered exported function stubs: addresses preserved in `re/audit/repair/RoadRash95.exe-repair.tsv`; earlier correction cleared 6 overrides; export step is byte-preserving. Counts after **current** fresh extraction 6,550 with 100% corresponding decomp/asm (all nonempty) — are not proof all are semantically distinct functions nor that remaining nonentry pointers are not mislabeled.

`code_pointer_targets.csv` records **2,136** exact code-pointer relocations, **1,804** distinct targets, **196** known entry starts and **1,608** initially nonentry targets. The later correct function attribution reduced the nonentry set to **1,576** (32 pertain to recovered entry starts). Of these, **141** indexed JMP dispatch tables read contiguous relocated code VA dwords; their **982** distinct unowned targets are values at genuine decoded instructions within five allowed function bodies? No, the measurable set is instruction **beginnings/bodies**. A raw aligned pointer list can be nonfunction table or data; the The 141+ jump tables commonly target **inside functions**, including shared-return tails, not necessarily separate function starts; other computed and table addresses are **UNKNOWN**. Evidence `code_pointer_targets.csv` includes class, slots, bytes.

## Current coverage (corrected ledger)

- The initial earlier exported baseline had 6,395 functions; after prior repair the raw export had 6,550 and only 1,896 bytes in the declared function start-to-end union. The accepted ledger below reports final independent decode and ownership counts.
The independent ledger `re/audit/validate_export.py` reads original bytes and the accepted raw export. It found **754,961** bytes in the union of decoded intervals (all rows), **754,109** in intervals attributed to the row's own exported function entry, **301,807** outside decoded intervals; `final_stage2/structure.json` records its separate older ownership calculation and `final_residual_exact.py` its corrected union. `instructions.csv` has **253,001** rows. The 6,550 function rows at the raw current state are **not** all 378 old baseline entries: after the earlier project repair 132 return endpoints added. Final accepted published data has **6,550** function rows with **6,550** matching C/asm files, `.text` decoder intervals count from its own CSV **754,961**, equal sum of lengths. The 301,807 uncovered bytes include filler and unknown contents; attribution to game executable code or data is **UNKNOWN**. Delivered-byte union measurement `final_residual_exact.py` measures **1,056,768** raw `.text` bytes: **754,961** decoded intervals and **301,807** outside intervals (after the 3,485 counted before the repair). Cell counts for decoded vs outside byte classes follow. The exact count of bytes still in no decoded function span includes padding, but non-padding bytes remain an uncharacterized coverage concern. **Unattributed remaining bytes are not all garbage**.

| Byte class | Inside table instruction intervals | Outside table intervals |
|---|---:|---:|
| INT3 (CC) | 845 | 254,143 |
| zero | 83,130 | 6,627 |
| NOP (90) | 1,097 | 235 |
| nonzero other | 669,889 | 40,754 |
| **Total** | **754,961** | **301,759** |

These are raw-bit categories, not verified opcodes for bytes outside the decoded table. The final 48 bytes from offset `0x101fd0` through `0x101fff` are **all zero**; total raw `.text` is **1,056,768**, i.e. **1,056,720** covered/uncovered bytes within the declared VirtualSize, plus these 48 zero-padding bytes. Uncovered nonzero bytes count **295,132** (including filler); this is not proof they are game executable code.

A stricter function ownership ledger attributes **754,109** decoded bytes to a row whose own function entry equals the containing function, and **754,961** including in-range return/tail and untouched interval entries outside the Ghidra-remapped owner. The categories above count raw bytes inside or outside decoded intervals independent of semantic function ownership; the stricter ownership distinction is separate.

## Entry, Windows main, and subsystem families

- Entry `0x4010eb` is `JMP 0x4893db` (original bytes, Ghidra raw record); indirect/dispatch to WinMain and GUI threads remains **UNKNOWN** beyond reachable direct calls. At `0x4893db` direct call to target `0x405cd6` was recovered in raw call edges. A Windows-main candidate in the repaired telemetry is `0x410B20` (`FUN_00410b20`): reachable from the entry bridge through an earlier recorded call path and containing window registration/message APIs. **PROVEN** only as that static path and API reach; naming it WinMain and mapping one WndProc are **UNKNOWN**. It directly reaches APIs with exact site(s): Initialize `GetModuleHandleA` at `0x410CC9`, `RegisterClassA` `0x410D50`, `CreateWindowExA` `0x410DA5`, `ShowWindow` `0x410DBB`, `SetWindowPos` `0x410E08`, `SetForegroundWindow` `0x410E1C`, `SetFocus` `0x410E28`, `TranslateMessage` `0x411058`, `DestroyWindow` `0x4110B1` etc. These addresses are actual code sites not source symbol claims. `0x421110`/`0x4613E0` direct GetMessageA sites `0x41225A`/`0x461840`/`0x46186F`; `0x42B6B0` has PostQuitMessage, DispatchMessageA, and QueryPerformanceCounter API references; explicit names are API imports, **not an inferred game callback name**. `DefWindowProcA` direct sites include `0x411290` (site `0x4112BB`), `0x43CEA0` (0x43D7DD), `0x43DDD0` (0x43ECB2), `0x43DC80`.
- Desktop/windowing API caller record templates from `imports_xrefs.csv` below. Each site address is an instruction or exact `IAT` load from raw source, not guessed. Thin named caller functions are often API dispatch stubs. Matching returned name records at a function entry can mean a body reached through JMP, or a tiny wrapper; the table does not assert every function name identifies the consumer of the API result.
| API | Calls/references | Caller thunk/function addresses | DLL |
|---|---:|---|---|
| `DirectDrawCreate` | 2 | 0x004021AD, 0x0040C4E4 | DDRAW.dll, DDRAW.dll |
| `DirectSoundCreate` | 2 | 0x00401AB9, 0x0040C4EA | DSOUND.dll, DSOUND.dll |
| `DirectSoundCreate8` | 0 | — |  |
| `DirectDrawCreateEx` | 0 | — |  |
| `MFStartup` | 2 | 0x00479A00, 0x004884C2 | MFPlat.DLL, MFPlat.DLL |
| `MFShutdown` | 2 | 0x004799D0, 0x004884C8 | MFPlat.DLL, MFPlat.DLL |
| `MFCreateTopology` | 2 | 0x00478D10, 0x004884A4 | MF.dll, MF.dll |
| `MFCreateTopologyNode` | 3 | 0x00478D10, 0x004884AA | MF.dll, MF.dll, MF.dll |
| `MFCreateMediaSession` | 2 | 0x004795C0, 0x0048849E | MF.dll, MF.dll |
| `MFCreateSourceResolver` | 2 | 0x004795C0, 0x004884CE | MFPlat.DLL, MFPlat.DLL |
| `MFCreateAudioRendererActivate` | 2 | 0x00478D10, 0x004884B6 | MF.dll, MF.dll |
| `MFCreateVideoRendererActivate` | 2 | 0x00478D10, 0x004884BC | MF.dll, MF.dll |
| `MFGetService` | 2 | 0x004791B0, 0x004884B0 | MF.dll, MF.dll |
| `XInputGetState` | 4 | 0x00462A00, 0x00462CC0, 0x00462F50, 0x004884D4 | XINPUT9_1_0.dll, XINPUT9_1_0.dll, XINPUT9_1_0.dll, XINPUT9_1_0.dll |
| `XInputSetState` | 6 | 0x00462D20, 0x00462DB0, 0x00462E00, 0x00462E80, 0x00462ED0, 0x004884DA | XINPUT9_1_0.dll, XINPUT9_1_0.dll, XINPUT9_1_0.dll, XINPUT9_1_0.dll, XINPUT9_1_0.dll, XINPUT9_1_0.dll |
| `HidD_GetHidGuid` | 2 | 0x004634A0, 0x004884EC | HID.DLL, HID.DLL |
| `HidD_GetPreparsedData` | 2 | 0x004634A0, 0x004884F2 | HID.DLL, HID.DLL |
| `HidP_GetCaps` | 2 | 0x004634A0, 0x004884E0 | HID.DLL, HID.DLL |
| `HidD_FreePreparsedData` | 2 | 0x004634A0, 0x004884F8 | HID.DLL, HID.DLL |
| `HidD_GetAttributes` | 2 | 0x004634A0, 0x004884E6 | HID.DLL, HID.DLL |
| `SetupDiGetClassDevsA` | 1 | 0x004634A0 | SETUPAPI.dll |
| `SetupDiEnumDeviceInterfaces` | 1 | 0x004634A0 | SETUPAPI.dll |
| `SetupDiGetDeviceInterfaceDetailA` | 2 | 0x004634A0 | SETUPAPI.dll, SETUPAPI.dll |
| `SetupDiDestroyDeviceInfoList` | 1 | 0x004634A0 | SETUPAPI.dll |
| `GetMessageA` | 3 | 0x00412110, 0x004613E0 | USER32.dll, USER32.dll, USER32.dll |
| `DispatchMessageA` | 5 | 0x00426870, 0x004271C0, 0x0042B6B0, 0x00457AF0, 0x00458460 | USER32.dll, USER32.dll, USER32.dll, USER32.dll, USER32.dll |
| `CreateWindowExA` | 2 | 0x00410B20, 0x004613E0 | USER32.dll, USER32.dll |
| `RegisterClassA` | 1 | 0x00410B20 | USER32.dll |
| `DefWindowProcA` | 4 | 0x00411290, 0x0043CEA0, 0x0043DC80, 0x0043DDD0 | USER32.dll, USER32.dll, USER32.dll, USER32.dll |
| `CreateThread` | 5 | 0x00410660, 0x00411850, 0x00456A10, 0x004D10C9, 0x004D117A | KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll |
| `CreateFileA` | 13 | 0x00429830, 0x00429900, 0x0042AD60, 0x00436A20, 0x0043F580, 0x0043F7C0, 0x00458CC0, 0x004634A0, 0x00468490, 0x00468560, 0x00468780, 0x00468D40, 0x00477430 | KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll |
| `GetOpenFileNameA` | 0 | — |  |
| `GetSaveFileNameA` | 1 | 0x0045B700 | COMDLG32.dll |
| `timeSetEvent` | 4 | 0x00411A50, 0x00411C40, 0x0042B280, 0x00476CE0 | WINMM.dll, WINMM.dll, WINMM.dll, WINMM.dll |
| `SetTimer` | 8 | 0x0042CE10, 0x0042DE30, 0x00438DF0, 0x0043B890, 0x0043DDD0, 0x004421F0, 0x00442C90, 0x00458B30 | USER32.dll, USER32.dll, USER32.dll, USER32.dll, USER32.dll, USER32.dll, USER32.dll, USER32.dll |
| `mciSendCommandA` | 0 | — |  |
| `WSAStartup` | 0 | — |  |
| `mmioOpenA` | 1 | 0x00428FE0 | WINMM.dll |
| `lineInitialize` | 2 | 0x00426870, 0x004883EA | TAPI32.dll, TAPI32.dll |
| `RegOpenKeyExA` | 6 | 0x00423A80, 0x00425590, 0x0042C290, 0x0042C560, 0x0043F9F0, 0x0045FE20 | ADVAPI32.dll, ADVAPI32.dll, ADVAPI32.dll, ADVAPI32.dll, ADVAPI32.dll, ADVAPI32.dll |
| `GetProcAddress` | 6 | 0x004955E4, 0x0049570E, 0x004BBB54, 0x004BBF32, 0x004E54DE, 0x004E5643 | KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll, KERNEL32.dll |
| `LoadLibraryA` | 2 | 0x00440050, 0x00440180 | KERNEL32.dll, KERNEL32.dll |
| `AlphaBlend` | 1 | 0x00463E20 | MSIMG32.dll |

Inside import table `GetProcAddress` is present, so strings-only resolution of some dynamically looked up APIs is **UNKNOWN**. `WSAStartup`, `mciSendCommandA`, and `DirectSoundCreate8`/DirectInput creation have no direct named record in this xref table; absent proof here is **not** proof none executes. Function pointers which are found through IAT reads are listed `direct_iat`; forward `JMP` stubs are followed to IAT when compatible. There are **99** unnamed computed indirect CALLs; 97 target `[0x620000]` which is not populated with a name by this pass and not claimed to be an import or resolved callback. Memory/file/audio helpers not in enumerated map are present in `imports_xrefs.csv` by exact names. No execution-derived real UI function role assigned without observed direct evidence; subsystem classification is **API-import association only**.

## Loader tracing for asset extensions

Search over the exact NUL-terminated printable strings reachable by relocation found the paths below. Each candidate function row is the direct scalar relocation site's containing function. Loader/branch use is **PROVEN only as a string reference** (not game semantic) and exact asset data use/`load-from-disk` **UNKNOWN** unless first code path may compute names. Don’t read the table as guaranteed final asset loader identification.

| Requested type | Literal/address (when present) | Relocation slot(s) -> containing function(s) | Loader assignment |
|---|---|---|---|
| `.RSC` (`.RSC` candidate) | `0x504270` | `0x00415408;0x004564A1;0x0046149F;0x00465FB3` -> `004153F0;004564A0;004613E0;00465FB0` | Literal refs **PROVEN**; loader **UNKNOWN** |
| `.BOB` (`.BOB` candidate) | `0x5050A8` | `0x0042B70F;0x0042B734;0x0042BB4E;0x0042BB6B;0x004697EF` -> `0042B6B0;0042BB00;00469770` | Literal refs **PROVEN**; loader **UNKNOWN** |
| `.DAT` (`.DAT` candidate) | `0x5063BC` | `0x00458CD9;0x00458CEE;0x0045B401` -> `00458CC0` | Literal refs **PROVEN**; loader **UNKNOWN** |
| `PALETTE.RAW` | none of exact standalone candidates found | — | **UNKNOWN** here; not proof absent: variant, concatenated, compressed or computed filenames. |
| `.RRI` (`.RRI` candidate) | `0x5057B0` | `0x00435A48` -> `00435980` | Literal refs **PROVEN**; loader **UNKNOWN** |
| `.RRA` (`.RRA` candidate) | `0x504214` | `0x00411D90` -> `00411D80` | Literal refs **PROVEN**; loader **UNKNOWN** |
| `.SBK` (`.SBK` candidate) | `0x505D0C` | `0x00445357;0x004453BC` -> `004452A0` | Literal refs **PROVEN**; loader **UNKNOWN** |
| `.MID` (`.MID` candidate) | `0x505D04` | `0x00445419;0x00445489` -> `004452A0` | Literal refs **PROVEN**; loader **UNKNOWN** |
| `.RRS` | none of exact standalone candidates found | — | **UNKNOWN** here; not proof absent: variant, concatenated, compressed or computed filenames. |
| `.AVI` (`.AVI` candidate) | `0x503ED4` | `0x00410BB9;0x00410BEF;0x00410C18;0x00410C1F` -> `00410B20` | Literal refs **PROVEN**; loader **UNKNOWN** |
| `.mp4` (`.MP4` candidate) | `0x503EA4` | `0x00410E6C` -> `00410B20` | Literal refs **PROVEN**; loader **UNKNOWN** |
| `.MP4` (`.MP4` candidate) | `0x503EC0` | `0x00410BA0;0x00410BD4;0x00410C08;0x00410C2F` -> `00410B20` | Literal refs **PROVEN**; loader **UNKNOWN** |

Other literal variants: `Data/Bikers/` at `0x5043C0` from `0x422B4B`, `0x45B415`; `.WAV` (upper) at `0x50422C` from `0x411DA2`; `.Wav` at `0x506040` from `0x446840`, `0x446890`; `.RAW` at `0x5065FC` from `0x4614EC`; `Dat` at `0x5063C4` (see strings CSV). No whole literal `Bikers.dat` found in exact target-table strings. `Palette` generic has its own refs within complete table; do not equate to PALETTE.RAW.
## Portable reconstruction hazards and unknowns

The following counts are byte/instruction classes from final `instructions.csv`: **1,619** instruction sites use CMOVcc; **126** sites in **54** functions in the x87 listed FPU family; **1,967** locations in **294** functions in the XMM/SSE listed family (SSE poll uses `capstone` opcode-ish categories); **426** sites in **79** functions MMX/P* mixed (of which 72 sites/21 functions lack listed XMM); all sets overlap with routine CRT helper code. Functions are defined by Ghidra ownership, may be mostly templates inlined across this 32-bit MSVC-like binary. SIMD evidence does not prove AMD64 port runs compiled object code; original win32 libraries cannot run natively on Android. See `re/audit/final_stage2/portable_fact.txt` for exact headings and defined families. Counts **not** handwritten assembly count; provenance of unusual instructions is **UNKNOWN**.
- **Porting impact:** all game accesses are 32-bit absolute (programmatic image base; relocations prove) and 20 Windows API modules. Calling conventions include stdcall/thiscall and explicit caller-cleaned invalid context on some shared-tail routines; recovered Ghidra prototypes are often `undefined` (**5,852** of **6,550**), so rewrite, marshaling and manual type recovery necessary. Original win32 PE headers, registry settings, file IO, GUI event loop, DirectDraw/GDI surfaces, DirectSound/WinMM/MCI, threads, TAPI, Winsock are not portable as-is. P/Invoke vs rewrite actual subsystems not tested.
- Modern optional APIs directly observed by imports: MF (`MF.dll`, `MFPlat.DLL`), `XINPUT9_1_0.dll`, `HID.dll`; legacy `DDRAW.dll`, `DSOUND.dll`, `WINMM.dll`, `TAPI32.dll`, `WSOCK32.dll`. Present imports are **not proof of program mode/default path**, and method names no claim of original release support. Their function callers are in above address table. `GetProcAddress` exists (6 direct references); other dynamic paths **UNKNOWN**.
- **Self-modifying / generated code:** no emulator or dynamic tracing here; no full taint proof. Static instruction/reference values to executable memory are not a runtime execution proof. **UNKNOWN**, cannot certify portability after relocation patches or generated game logic.
- Missing OS dependencies, original Protected-Content or signature check semantics, indirect callbacks, vtable objects and scheduler/inputs, API argument types and globals beyond direct scalar template are **UNKNOWN**. The Android implementation must derive those separately from verified behavior; not in this baseline.

## Verification status

| Required step | Status | Reason / artefact |
|---|---|---|
| 1. Independent PE parse / sections, dirs, memory comparison | DONE | pefile and stdlib map standard PE; cross-check headers; only binary-to-Ghidra separate memory-block boundaries for zero-pad ranges need pefile authoritative sizes. |
| 2. 5+ relocation-based string scan/compare | PARTIAL | `strings.csv` covers all exact type-3 targets at printable NUL starts and raw pointer-slot targets; embedded/computed strings not fully resolved; Ghidra references were not exhaustively joined because prior format did not store native scalar refs. Lead's narrower 695 reproduced. |
| 3. Exclusive function categories | DONE (tool provenance) | Table sums 6,550; semantic game/library boundary is not independently provable. |
| 4. Repair, coverage, re-export | PARTIAL | Ghidra code/RET repair and re-export done; required tables rewritten atomically with independent counts; 99 indirect call/generic code-pointer table targets remain **UNKNOWN**. Coverage ledger not an exhaustive interpretation of `.text`. |
| 5. Decompiler quality | DONE quantitative / semantic review PARTIAL | Recursive scan of all 6,550 C files: `halt_baddata` 0, `Bad instruction` 0, undeclared string patterns not observed; **87** files `unaff_`, **206** files `in_`, **67** `extraout_`; WARNING comments **1,027** (Ghidra annotated ex. library matches, moved security cookie etc); proto undefined 5,852 proves signatures largely untyped. Prototypes in Ghidra newer native typed data look raw recovery but not source-typed. See earlier `analysis/decompile_quality.json` (persisted old scan, not overwritten). Some saved flag arrays reused; lines valid for regex count as above. |
| 6. Entry / GUI / subsystems and loader mapping | PARTIAL | Entry raw jump and main-like direct call records, API caller lists, literal-to-function maps available; without full indirect/COM/control flow no all callbacks/GUI WinMain verified, no true loader attribution beyond evidence. |
| 7. Portability inventory | PARTIAL | SIMD/FPU/CMOV/absolute-code/CRT stub counts, external-module list and unknowns explicit; SMC and handwritten-assembly distinction are not statically certified; callbacks through vtable not all enumerated. |
| 8. Correct reports / audit | DONE for bounded claims | `REPORT.md`, `REBUILD.md`, and this `AUDIT.md` reflect evidence and omit unsupported claims. |

## Evidence-path index

`re/audit/pe_independent/` independent headers; `re/audit/reloc_build/new/` exact relocated strings (1,074), provisional operand globals subset (55), byte-resolved call graph (16,297 edges/sites, of which 12,443 CALL; 99 CALL without proven name), IAT xrefs (1,534), pointer-target triage (1,804 distinct referred code). `re/audit/final_stage2/` validation, summary, API checks, print-only maps and expected failed trials (the logs are retained, not all are authoritative). `re/binary/RoadRash95.exe/` copied 6,550-file raw export and published CSV; old `re/binary/reference-export` and independent original `re/binary/copies` were not deleted. Temporary extraction files were not run or used as truth.

## Audit limitations and known unresolved outputs

`re/audit/reloc_small.py` output is a **partial reference table**; its globals writer is shape-specific and API rows cover direct/named forwarder calls only. Its list of pointer targets is evidence to triage, not authoritatively classified functions. No unreviewed first-chance failed tools are presented as measured results. Earlier monolithic `reloc_only_audit.py` had a multi-printwriter interleaving flaw that joined fields into one line; it was abandoned and not used for outputs. `validate_export.py` earlier false count 378 arose from address equality vs proper declared interval logic by the previous sub-run; accepted corrected functions use all 6,550 ranges. No executable run, no dynamic proof, no time-travel claim for original count. Retain failures in logs for reproducibility, not as success evidence.
