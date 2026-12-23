# Other originals: DAT, VDF, PDF, MIP

These families exist in the inventory and do not all share a codec. Their names can collide: **data table** vs **raw bitmap**. Do not apply one decoder just for same suffix.

| Extension | Count | Observed identity | Status |
|---|---:|---|---|
|DAT|7|7 `DATA/BIKERS` indexed bitmap-family companions to LO/HI BOB; no generic byte header proven|PARTIAL; [BITMAP.md](BITMAP.md)|
|RAW|1|`DATA/PALETTE.RAW` 1024 bytes;256 entries of4 bytes; mapping not proven|PARTIAL; [BITMAP.md](BITMAP.md)|
|VDF|4|Two root: `installScript.vdf` (936 bytes), `steam_autocloud.vdf` (52); two SteamInput: `controller_neptune.vdf` (17918), `steam_input_manifest.vdf` (258). Total19164. Text launch/configuration, not game codec data. Inventory-only summary, no install actions. Use CSV for hashes.|text, content should be validated before object mapping|
|PDF|3|3 root `EXTRAS` manuals, total1,525,083 bytes. Standard PDF documents read by external viewers; unmodified reference material, not game media codec|PDF header magic standard; no OCR/text extraction in this audit|
|MIP|1|`DATA/BIKERS/TEMPLATE.MIP`,88,523 bytes. First 40 bytes little-endian: `000159c7` (=88519, file−4), then `00000000 00000100 00000100 00000008 00000071 000000ff fffffe00 00000174 0000007f`. Low entropy0.0192 shows sparse tables/zero runs, not a direct modern DDS/TGA/JPEG/RIFF magic. Neither D3D MIP structure nor payload compressed kind is verified.|OPEN; do not decode as raw RGB.|

## Non-bitmap DAT files if added by packaging

The seven original `DAT` files all live in `DATA/BIKERS` per scale-filtered inventory? **Verify in inventory table before relying on this summary**; if root/non-biKERS DAT present they have different recognizable table/magic and are not decoded by BITMAP helper. Counts are original files only. No generated files are included in inventory; modifications only under `re/assets` and `re/docs/formats` belong this audit.

## Practical reader policy

Use format sniffing for known standard-codec bytes, validate exact lengths and bounded subtable lengths, report unknown payload types honestly. Keep conversion outputs separate from original bytes; never rename original files to imply an unverified decoded format. For PDF/VDF exact standards can be delegated to standard viewers/text readers; this inventory provides metadata not semantic extraction. Other software resources `.SCR`? There are no `.SCR` extension in original inventory, only the three `.RSC`.
