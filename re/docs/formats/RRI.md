# RRI — JPEG images

**CONFIRMED: 119/119 decode as RGB baseline JPEG**, not a custom RRI encoded stream. Code starts at file byte0: `FF D8 FF E0 00 10 4A 46 49 46 00` (SOI, APP0/JFIF length16, NUL). Each was opened and fully decoded by Pillow12.3.0 (`Image.load`), [image_validation.json](../../assets/image_validation.json) contains dimensions, mode, SHA256 per original. Typical filename families `IMAGES/RESULTS`, `CHARS`, `SHOWROOM`, `BIKES`, `POSTCARD`, `RESTROOM`, `STREET` plus main/credits/matte/panels.

| Dimensions (width×height) | Files |
|---|---:|
|640×480|100|
|397×480|15|
|243×480|1|
|258×250|3|

Baseline/sequential JFIF can be losslessly emitted as PNG by decoding pixels and re-encoding; this changes container/codec, not dimensions or pixels viewed. Exported samples: [contact sheet](../../assets/samples/images/jpeg_contact_sheet.png) with MAIN, SPLASH, CREDITS, CHARS/AXLE-F, SHOWROOM/RAT/BANZAI, BIKES/SPORT/DIABLO, a results image, postcard and one maximum-detail image; corresponding `jpeg_00.png`..`jpeg_08.png` under [samples/images](../../assets/samples/images/). Viewed contact sheet confirms road opening, characters, bike showroom and logos.

Recommended decoder `PIL.Image.open(original)` (validate size/mode/format); no third-party unmaintained game codec needed. Exact filename→individual JFIF APP markers varies; don't demand a single fixed JFIF offset beyond the start. `IMAGES/MIP` perhaps sibling content, but the single `.MIP` asset is **not** included in these 119 successful RRI decodes.
