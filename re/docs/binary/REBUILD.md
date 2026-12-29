# Rebuild: independent relocation-grounded baseline

## Scope and artifacts
The original game files and binary copies are byte-identical (all four copy SHA-256 match their originals). The Windows executable was not launched. Raw Ghidra project is under `re/binary/ghidra/RoadRash` (backup before initial repair `re/audit/ghidra_backup/ghidra`). The earlier full Ghidra import was run before this independent audit; query-only scripts wrote no project changes. Repairs happened at 11:38, after project backup. The resulting raw `re/binary/ghidra/export/RoadRash95.exe` holds the regenerated 6,550-function JSONL, all corresponding decomp/ASM. `re/binary/RoadRash95.exe` is the copied export with the independently staged primary tables replaced non-destructively. Temporary moved backup from a wrong earlier output destination and parallel sessions are not used as evidence.

## Re-measure binary, relocations, xrefs

```powershell
$py='python'
# in the repository folder
& $py re\audit\pe_independent.py             # independent pefile+stdlib + Capstone environment
& $py re\audit\validate_export.py            # bytes and PE raw directory, 18,738 HIGHLOW, coverage, C rows
& $py re\audit\reloc_small.py                # raw xref exact Brelocations, IAT hints and direct CALL/JMP chains
& $py re\audit\compile_final_evidence.py     # post-staging summary, caller name map
& $py re\audit\portable_fact.py              # opcode class families and unresolved call counts
```

The relocations are located from PE header fields: data-directory 5 points to `0x228000`, size `0x9b34`; mapped to file `0x1adc00`, 253 blocks. Every block is length-checked, all values in `[0x400000,0x634000)`; 18,738 type-3, 116 type-0, zero other types. PE raw section reading is self-contained in the relocation script. Script places outputs in `re/audit/reloc_build/new`; only a version passing checks is copied to `re/binary/RoadRash95.exe` by `deliver_outputs.py` using same-volume atomic replacement, no delete. Protect the original raw `re/binary/reference-export/` state, not edited in this pass.

## Known limits in generated outputs
- **No blanket switch-table or vtable recovery was attempted.** Only actual direct call/jump E8/E9 and undocumented exact `FF 15`/`FF 25` IAT calls/jumps have byte-grounded callgraph rows. Other `99` CALL instructions have no proven name (`97` `CALL dword ptr [0x620000]`, two data pointer calls at `0x42ED84`, `0x4407CA`). They do not vanish: blank final destination is explicit. The raw code connections are in callgraph.csv and `imports_xrefs.csv` carries 1,534 IAT-specific references, 331 distinct symbols.
- Code-pointer relocation targets not matching exported function entries: raw `code_pointer_targets.csv` gives evidence and counts. Do not assume they are missed functions. They include in-function PCs and bytes opened by decoder or table data; the walks do not cover every indirect control structure. No 5-byte forward jump in the incremental-link prefix is an ordinary exported entry here. Actual function-pointer *matching* byte cases may deserve further classifier; no names invented.
- `globals.csv` uses a deliberately conservative operand filter (55 targets, 4 detected writers). It is not complete for indexed writes, every write instruction, or reads through runtime aliases. Original `globals` from earlier run is preserved only as ancillary draft if not overwritten, not authoritative evidence.
- `strings.csv` extraction combines **relocated target addresses at exact string start** with raw pointer-slot hits from relocation targets in non-code sections. 376 slots in 1,074 rows; eight have both a slot and a direct code relocation. Relocations in instruction middle bytes are real absolute references and not automatically ordinary complete immediate operands; evidence (`source_sections`, `sites`) distinguishes data pointer values and direct locations. One-byte-length minimum >3 printable or UTF-16-like (all counted display here are ASCII).
- `validate_export.py` validated every original bytes vs decoded bytes, including 349 rows where an absolute relation is not directly the enclosing function's leading instruction. No automatic claim all have operative paths inside them except Ghidra intrinsic word membership. Actual outer-instruction byte coverage in `re/audit/final_stage2/structure.json` is a useful reproducible measurement but new spans outside function records require further semantic triage.

## Report limitations
Reread REPORT.md for the bounded counts, as measured results alone. Symbol names attributed to API/CRT code are tool recovered, and DLL attribution by library namespace does not prove the code execution provenance. A Ghidra nonempty result does not certify valid source-level types or true semantics. Missing native static analysis of self-modifying code or runtime-generated code, unknown original Windows/DirectX/COM behavior, and unverified cryptographic signature remain. No independent emulation or Android test was supplied. No all-game-file edits or deletes were performed.
