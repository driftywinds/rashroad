# RRS — native player profile/save

**CONFIRMED native 160-byte record, including checksum, magic, identity bytes and write/read sequence (1/1 shipped profile).** RRS is a game profile/save, not audio. Raw evidence: `sample.RRS`160 bytes; reader `FUN_0043F580`, writer `FUN_0043F7C0`, stable code only. These functions actually open the profile-global filename buffer with CreateFileA GENERIC_READ / CREATE_ALWAYS, ReadFile160 or WriteFile160. The profile path comes from game config / default; not fixed by this sample to a particular Windows profile directory.

## Record

|offset|bytes|meaning|
|---:|---:|---|
|0|4|stored little-endian u32 checksum; sample **0xFD4F3066**|
|4|4|stored magic; sample and functions' literal **CAFE DEAD bytes AD DE FE CA**|
|8|8|packed native flags/configuration words. Sample bytes `00030005 07030001`. Source associates ASR/LSL-based compound fields with these; names not fully recovered, no guessed field widths|
|16|12|shipping sample includes packed numeric/extra state before name|
|20|8|ASCII player text `PlayerName` then NUL; native shows matching wide string elsewhere in record|
|32|4|u16 text `Name` then NULs|
|36|32|zero region in sample|
|68|92|native runtime scalar state and 9 per-profile records copied by writer, see below|

**Checksum** (exactly 156 bytes from file offset4 incl. magic through offset159 incl. padding; no bytes outside the file add to it). Let byte b[i] at i=4..159, weight w=156−(i−4), decreasing to1:
```
S = Σ b[i]                     (mod 2^32)
W = Σ w*b[i]                   (mod 2^32)
D = Σ (w odd ? b[i] : −b[i])  (mod 2^32)
expected = ((D << 16) | (S & 0xffff)) XOR W  (low32)
```
Compare expected against u32 at0. This is native x86 signed modular sum; high bits of D do contribute when shifted. The check passes original with **0xFD4F3066**. Magic compare in native load branches on u32 CAFEDEAD. Writer places stored checksum at cache byte0 and magic at byte4 then writes both **before** computing checksum over that full cache, so checksum is self-consistent but NOT a cryptographic signature.

## State layout and reads

Reader verifies magic, then folds packed bytes at8..36 into three runtime 32-bit registers (normal flag/movement state), with other native copies for records from offsets>=68. Writer writes unchanged mutable fields read from the game’s globals, **not** a rebuildable high-score file. Sample includes integer pointers/flags for a running profile; a portable reimplementation should preserve raw bytes unknown to it and recompute the checksum rather than guessing each packed field. Writer copies nine 12-byte units: 32→68 eight units? exact observed storage bounds must come from reader/writer matching stores; sample preserves all91 bytes68..158 including unused zeros, then byte159. Writer’s own loop through 0x5c4dac places9×12 bytes at offsets68..175 in runtime scratch; the first two records align ASCII/wide name bytes at32..56, remainder to file159 is profile state. Do not invent nine extra persisted records beyond file160.

The game's own message strings / call contexts identify save/load; the first two markers and checksum are enough to distinguish this from any initial profile template. Shipped profile is loadable evidence: strict parser `re/assets/scripts/rrs_vectors.py` returns PASS for length, checksum and identity. **Complete semantic names of every runtime flag are OPEN**, whereas envelope checksum/format are confirmed. Other profile saves not in this original set are not claimed tested.
