# Executables and DLL libraries

**INVENTORY ONLY as code/media carrier:** 1 root `.EXE` (1,818,496 bytes) plus 12 `.DLL` (1,446,976 bytes total). These are original game/plugin files; no game executable was run by this asset audit, no system installation/mutating loader. Their bytes are evidence to decode data structures, not game game content images/audio. Inventory SHA256 separates unique file content from apparent duplicate names. See binary-re documentation for full PE mapping, import/export/control flow.

`RoadRash95.exe` is a Win32 PE, embedded readable data strings for paths/extensions and partial native parser logic were used. [strings.raw_ascii.csv](../../binary/RoadRash95.exe/strings.raw_ascii.csv) supplies exhaustive raw candidates; [strings.csv](../../binary/RoadRash95.exe/strings.csv) is a typed reachable string index and was being rebuilt/limited during format investigation. The raw string-file offsets ~1062xxx equal RVA +0x400 (raw .rdata) and VA is0x400000+RVA; do not compute a different VA or pretend raw string match alone proves code execution route. Decomp files and disasm are agent-owned exports of static instructions; high-level pseudocode inference is independent from confirmed byte layouts.

## I/O references used

| Address (VA) | Evidence / role |
|---|---|
|0x00429830|CreateFileA read shared, GetFileSize, CreateFileMappingA and MapViewOfFile; memory-mapped view returned. Validate these bytes in original PE if extending.|
|0x00429900|mapped/read abstraction, wrapped for file operations.|
|0x00458CC0|CreateFileA read-shared, GetFileSize, mmap allocation, ReadFile entire, optional row-splitting importer; branch appropriately.|
|0x00428FE0|mmioOpenA, Descend old WAV fmt `fmt ` and extract format16 with WAVE check. `FUN_00428D20` handles closing.|
|0x00468490/0x00468560/0x00468780|Windows file open/read helper paths; role varies (fixed record/dash assets/screen queue).|
|0x0042B6B0 and0x0042BB00|BOB path selection through Lo/Hi dash graphics; `0x42BB00` particularly pure selection block.|
|0x0042A010|CRSR library root loader (parse connection to 0x429900/read allocation).|
|0x0042A300|expands CRSR resource records; table originally viewed as 32-byte pointers/native object; independent file serialization differs.|

Also visible static metadata: game's control/registry config strings include `SOFTWARE\Electronic Arts\RoadRash 95`, direct input buttons, vibration. Do not copy account/install identifiers as required format proof. System import DLLs are not all game plugins: classify EXE/DLL file identities in [inventory](../../inventory.csv), not runtime install.

Our libraries are not claimed decoders: an X86 disassembler/HLE may call these read-only routines for research, but do not execute game EXE or run interactive game process; no samples for .DLL binary. For a format extractor, prefer verified pure Python decoders. For unknown proprietary compressed/packed records, seek a clean deterministic implementation with safe bounds rather than running untrusted original code.
