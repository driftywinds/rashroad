# Track and road geometry: evidence and location

**Status: OPEN. Location hypothesis narrowed, geometry NOT decoded.** No vertex, spline, segment or object chart was recovered. Phase2 timebox was spent on RSC/metadata/RRS/MID; no further CAR/CRS/MIP byte schema or geometry track was proven. For static recompilation use original consumers rather than guessing arrays. Do not label a binary array extracted from the files as a road unless the consumer is followed.

## Files most likely to house track-specific resources

| Path | Bytes | What is established |
|---|---:|---|
|DATA/COURSES/CANYN.CRS|60048|Same course stem as CARS/CANYN.CAR and HORIZONS family; actual bytes NOT decoded|
|DATA/COURSES/CITY.CRS|61356|Same CITY stem in car and horizon families|
|DATA/COURSES/HIWAY.CRS|77828|Same HIWAY stem; distinct extension from CRSR libs|
|DATA/COURSES/MEDLY.CRS|91780|Same MEDLY stem|
|DATA/COURSES/NAPA.CRS|80896|Same NAPA stem|
|DATA/CARS/{CANYN,CITY,HIWAY,MEDLY,NAPA}.CAR|101212–107680|Same per-course names, likely **car**, not proven road geometry; leave open|
|DATA/BIKESPEC.RSC, FAMILIES.RSC, GLOBAL.RSC|6,276;12,929,828;281,356|Static structured tables and packed data; no geometry decoded|
|IMAGES/HORIZONS/{CITY,LCITY,NAPA,LNAPA,PCH,LPCH,PENIN,LPENIN,SIERRA,LSIERRA}.BOB|23 original images|Horizon backdrops candidates; their bytes are bitmaps, not point coordinates. Width/palette unresolved as in [BITMAP](formats/BITMAP.md)|

Evidence for localization only: all five course files are actually in `DATA/COURSES` (not loose at root), exactly match five stems in `DATA/CARS`; editable executable has readable `Data/`, `.CRS`, `HiResCars`, `HiResBikers`, `HiRes` strings near one array. Read-only raw string references: `.CRS` RVA0x105754, `HiResCars` RVA0x1059D4, `HiRes` RVA0x105864. These are **suggestive track identifiers/selector data**, not a structurally validated parser. Static strings index was incomplete during our audit; cite raw bytes/offsets rather than querying uncertain xrefs.

## Next discriminators for a complete geometry decoder

1. Get actual first bytes and size-conserving decomposition of one CRS (e.g. CITY), test whether it contains vertices and linked records or packed art; compare the five lengths and names. Same `.CAR` analysis separates vehicle-specific resources from course.
2. Locate native consumer through typed loading or direct static callsite. Reference `.CRS` via instruction immediate `0x00505754`/address-table or `FUN_00458540` inputs. Secondary selector tables include `FUN_0045d070` but might be texture/icon sources rather than course loader; do not assume its relation.
3. If drawpoints are in classic Road Rash format, potential numeric signatures must be validated with real world units/CPU coordinate range and renderer behavior. No direct empirical renderer test was allowed/executed here, so no **assumed** signature counts as proof.
4. Keep horizon bitmaps separate from route control points. The static controller sees bike coordinates, track segment fields, and regional rates in `0x00414c20` and `0x00416c00`, but those are working-state values, not a discovered disk schema. See [RSC notes](formats/RSC.md) for verified container pieces.

None of the 74 AVI/88MP4 cutscenes or other media exports should be presented as original geometry. For an explanatory report, use the paragraph above plus raw inventory/hashes; leave road geometry section marked open.
