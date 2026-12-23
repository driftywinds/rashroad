# RSC/CRSR/LBTR — corrected native resource catalog

**Status: PARTIAL. Strict metadata-only check PASS 3/3 originals:32,174,460 bytes,325 resource rows. **Catalog resource rows are byte-verified, typed payload/codec coverage is NOT byte-verified; typed unaccounted cover bytes remain OPEN.** Table below is canonical. All earlier RSC/CEL exploratory parsers were moved to [quarantine](../../assets/quarantine/) (never strict evidence). Stable backup code and original bytes define the schema; only [rsc_metadata_validation.py](../../assets/scripts/rsc_metadata_validation.py) is the passing canonical metadata reader, and [rsc_metadata_validation.json](../../assets/rsc_metadata_validation.json) its bounded results. It does **not** validate/decode every payload byte.

## Catalog layout (little-endian)

|offset|meaning|examples/check|
|---:|---|---|
|0–3|`CRSR`|all originals|
|4,8,12|u32 version48, kind1 (BIKESPEC) or2, `LBTR` raw bytes`4C 54 42 52` (reversed spelling L B T R)|kind2 tables at56; kind1 at64|
|16|root table origin `H`|64,56,56|
|20|table byte length L|496,8624,1328|
|24|`FFFFFFFF`; two equal hash-like u32 at28,32|BIKESPEC0xABB94C8B; FAMILIES0x3213668F; GLOBAL0xADE9D54A. Hash validation/seed semantics **OPEN**|
|36..H−1|zero padding|complete|
|H..H+3|`LBTR`|all originals|
|H+8|row count N|15,269,41|
|H+12|u32 zero|all originals|
|H+16+32*i|`4s 7u32` row|i=0..N−1; see below|

**Correct geometry:** rows ARE 32-byte cells at **H+16+32*i**, not H+8+24*i. H+4 contains a packed capacity relation; BIKESPEC488, FAMILIES8616, GLOBAL1320. `L=H+4+8` for these files. It is **not** `32*N`. `FUN_0042A010` takes a pointer array then allocates `((N+2)//3)*96+16` bytes (ceil(N/3) blocks of96 plus header); this explains the runtime destination size but is not a generic raw file-schema rule. Reader enforces the observed size bounds and count only. Reader uses public constant values only to enforce ranges, no synthetic raw row-byte reconstruction. This was the persistent correction: raw inspect proves MINA rows72,104... and LEC IDs32 rows328..1320, last LAP row1352 (fits N=41 and32-byte table end1400).

Row on **file**:
```
u32 type_tag;   // packed reversed-printable 4 bytes
u32 resource_id; // restarts at1 for each contiguous type
u32 file_offset;
u32 byte_size;
u32 zero; u32 zero; u32 zero;
```
All325 tags/IDs/padding/bounds pass. Table ends at `H+16+32*N`; file resources can begin earlier than table end, so don't assume all payload begins after catalog. Preserve exact table bytes when writing round-trip.

|file|kind/N|witnessed raw tag → reversed display|offsets|
|---|---|---|---|
|DATA/BIKESPEC.RSC|1/15|`CEPS`→`SPEC` IDs1..15|offset576, size356, contiguous to EOF6276|
|DATA/FAMILIES.RSC|2/269|` MAF`→`FAM` IDs1..269|offset8688 first size82560; IDs2,4,5 etc size24 (e.g2 at91256,3 at91288 size82540). See JSON|
|DATA/GLOBAL.RSC|2/41|`MINA`→`ANIM` IDs1..4; `SNAC`→`CANS` IDs1..4; ` LEC`→`CEL` IDs1..32; ` LAP`→`PAL` ID1|First offsets/sizes from JSON. CEL1 offset1392/size6256, CEL10 offset59832/size6268, GLOBAL CEL data includes all32 records. PAL1 offset205512/size44|

## Consumers and typed limitations

Stable EXE immediates confirm `SPEC`0x53504543,`FAM`0x46414d20,`ANIM`0x414e494d,`PAL`0x50414c20, and inner CCB `0x43434220`. CEL type `FUN_004564A0` loads through `FUN_0041c780`; PAL adds12 to loaded entry pointer before palette bytes, explaining `TULP` tag at raw record+0 before palette payload at+12. ANIM intermediary uses `FUN_004653E0` to adjust relative pointers. **Do not translate the tag names as byte-reversed hashes into new stored bytes. IDs/type indexes are not a proven universally normalized enumeration of game objects since additional sparse payload metadata exists.**

- **PAL evidence:** GLOBAL offset205512 begins raw`TULP` (=PLUT), u32 44, u32 16, then 16 u16 colour words (RGB555 layout, small values at first palette). Loaded PAL consumer adds12, so downstream sees colors/fields after tag,length. Colour semantics beyond raw words/consumer pointer displacement await full render comparison. No exposed PAL image generated; **PAL/CEL image decoding OPEN**, even though chunk facts below are verified.
- **CEL outer frame:** GLOBAL.CEL1 at20184 starts raw`TSFO` (reversed OFST): offsets[20,100,144,176] locate raw chunks`TULP`(PLUT) at+100, `ARTX`(XTRA) at+144, `TADP`(PDAT) at+176. PLUT has count16 words RGB555, XTRA Bayer32 bytes, PDAT length11576/magic0x00BC614E/width127,height63. PDAT raw pixels not proven; later frames use other layouts incl `TPSH` (HSPT). All32 CEL images remain **OPEN**; prototype old PNGs and parser experiments in quarantine. No plausible-output or visually correct decode is claimed.
- **FAM/SPEC:** native code can load their data as game-specific structures, but binary semantic schema/sample rendering remains **OPEN**.

## Loader track for a static recompilation

`FUN_00429900` maps file read-only. `FUN_0042A010` copies full map into aligned allocation, checks16-byte alignment kind1 /8-byte kind2, constructs node objects/catalogs and sorts. `FUN_0042AF20` literally returns8; `FUN_0042AF10` is `source+arg+8`. `FUN_0042A880` binary-searches 32-byte records in runtime structures; `FUN_0042A300` reads type headers/bodies, `FUN_0042A690` lazy loads resource: entry+12=0 copies entry+16 for entry+4 length; nonzero entry+12 calls `FUN_004201D0` with ECX compressed source, EDX up to 0x2000 requested chunk, stack source byte counts, target. The 0x4201d0 routine has LZMA-like range state initialization. **Existence of this loader branch is not proof any given original RSC nested frame is LZMA compressed; no archive compression pass is claimed.**
