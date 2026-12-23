# RoadRash95 video: DirectDraw, GDI and USER32 evidence (owner: video2)

All addresses are virtual addresses in the loaded image (base 0x400000). Decompiled
functions are `re/binary/RoadRash95.exe/decomp/0xNNNNNNNN.c`, disassembly is
`.../disasm/0xNNNNNNNN.asm`. Line-level claims below were read from those files and from
raw bytes where the decompiler had lost arguments (noted). This file has two parts: the
contract the HLE implements, and the state of that implementation.

## 1. Window creation and the message loop

| Item | Value |
|---|---|
| WinMain | 0x410b20 (dialog/game shell), 0x4613e0 (`thunk_FUN_004613e0`, also at 0x405862) |
| Root window | class `RashRoot`, title `Road Rash`, `CreateWindowExA(WS_EX_APPWINDOW=0x40000, ..., WS_POPUP=0x80000000, 0,0, GetSystemMetrics(0), GetSystemMetrics(1), 0,0,0,0)` |
| Classes | `RashRoot`: style `CS_OWNDC` (0x4000), `hbrBackground=GetStockObject(5)` (NULL_BRUSH), icon id 0x66, WndProc **0x403d5a**; `RashInfo`: same style, icon 0, WndProc **0x403670**; `RashButton`: WndProc **0x40597f**, `cbWndExtra=2` |
| AVI window | class `AVI Window`, `SetCursor`-like ordinary popup, WndProc 0x411290: WM_PAINT -> BeginPaint, GetStockObject(4) (BLACK_BRUSH), FillRect(rcPaint), EndPaint; WM_DESTROY -> 0; else DefWindowProcA |
| Show | `ShowWindow(root, 1)` at 0x461700-ish, `UpdateWindow(root)`; `thunk_FUN_0046e390`/0x46e390 is then called with (hwnd, 640, 480) (fastcall ECX/EDX + stack: asm 0x4616f0-0x461705) to set up the 32-bit presentation DIB |
| Presentation window | the root `HWND` stored at 0x005cd474 (also copied to 0x005ce858 by 0x46e390) |
| Timer | `SetTimer(root, 0, ...)` is used for UI timers (e.g. 0x43ddd0 sets id 0x7264 period 0x3c when not in game); `SetTimer(root, 9, 60000, 0)` in 0x43b890 |

The three `Rash*` WNDPROC values are 5-byte `E9` JMP thunks that were **not** function
roots in `functions.csv` when this was written (raw bytes verified with capstone):

* 0x403d5a: `e9 71 a0 03 00` -> JMP 0x43ddd0
* 0x403670: `e9 0b a6 03 00` -> JMP 0x43dc80
* 0x40597f: `e9 1c 75 03 00` -> JMP 0x43cea0

They were reported to recomp-core/lead; `hle_callback` to these addresses needs the
translator to register them (otherwise dispatch aborts with an unknown target). 0x411290 is
a normal discovered function.

Message loop (0x4613e0): after DirectDraw setup it repeatedly:

1. `PeekMessageA(&msg, 0, 0, 0, PM_REMOVE=1)`; **messages 0x100..0x106 (keyboard) are
   discarded without Translate/Dispatch**, every other message is translated and
   dispatched.
2. calls 0x460e80 (game state), 0x43b890 (button/UI handler), then an inner
   `GetMessageA` -> TranslateMessage -> DispatchMessageA loop until `GetMessageA` returns 0
   (WM_QUIT). On returning from that loop, `msg.wParam == 6` restarts (?) the shell; otherwise
   it reloads cursors (`LoadCursorA(&0x7f02)`, `SetCursor`; `LoadCursorA(&0x7f00)`,
   `SetCursor`), `ShowCursor(0)`, re-initialises the DirectDraw surfaces (0x45f7f0), runs
   the game, `ShowCursor(1)`, re-creates surfaces (0x45fbc0).

User32 facts used by the HLE:

* `RegisterClassA` WNDCLASSA layout (32-bit): style +0, lpfnWndProc +4, cbClsExtra +8,
  cbWndExtra +0xc, hInstance +0x10, hIcon +0x14, hCursor +0x18, hbrBackground +0x1c,
  lpszMenuName +0x20, lpszClassName +0x24.
* Message queue, timers, `GetAsyncKeyState`/`GetKeyboardState` (0x40371f, 0x46bf40),
  `ClipCursor` (0x46e2d0: clips to client screen rect; NULL releases),
  `SetWindowsHookExA(WH_KEYBOARD=2, proc=0x43ce50)` at 0x43ddd0; that hook swallows
  `wParam == VK_TAB` when `lParam & 0x20000000` (Alt context), otherwise calls
  `CallNextHookEx`.
* `SetWindowLongA(root, GWL_STYLE=-16, ...)`: 0x403620/0x460b00 switch between
  `-0x70000000` (0x90000000: WS_POPUP|WS_VISIBLE) and `0x10cf0000`
  (WS_OVERLAPPEDWINDOW|WS_VISIBLE) for fullscreen/windowed desktop modes, followed by
  `SetWindowPos(root,0,0,0,GetSystemMetrics(0),GetSystemMetrics(1),0x60)` or
  `AdjustWindowRect(&rect, 0x10cf0000, FALSE)` and `SetWindowPos` centred.
* `SetPropA/GetPropA` store `RRrectL/RRrectT/RRrectR/...` rectangle values on windows
  (0x439de0 / 0x439cd0).
* Dialogs: `DialogBoxParamA(0, MAKEINTRESOURCE(id), root_or_owner, proc, param)` with
  resource IDs 0x64, 0xc8, 0x190, 0x191, 0x192, 0x1f4, ... (0x4044c6, 0x404c3c,
  0x4054cf, 0x423820, 0x423cf0, 0x4273c0, 0x42c8c0, 0x442960, 0x458980, 0x460e80).
  Dialogs use Button/Edit/Static controls, `GetDlgItem`, `SendDlgItemMessageA`,
  `CheckDlgButton`, `CheckRadioButton`, `Get/SetDlgItemTextA`, `Get/SetDlgItemInt`,
  `EndDialog`.
* `LoadStringA` (16 call sites) reads RT_STRING from the PE `.rsrc` section.
* `wsprintfA` is called at 6 sites (cdecl, caller pops).
* No `CreateMenu/AppendMenu/SetMenu/TrackPopupMenu` imports: the game has no owner-drawn
  menu API use; "menus" exist only as GDI text.

## 2. DirectDraw sequence (exact, from code)

### 2.1 Creation, cooperative level, IIDs

* IAT slot 0x0061c0e8 (`DDRAW.dll!DirectDrawCreate`). Call site 0x461728:
  `DirectDrawCreate(NULL /*guid*/, &DAT_005cd4ec, NULL /*pUnkOuter*/)`; the thunk at
  0x4021ad is `JMP 0x40c4e4`, which is `JMP dword ptr [0x61c0e8]`. On HRESULT != 0 the
  whole game start is abandoned (0x46172d..).
* **No QueryInterface is ever called on any DirectDraw interface** (no `[vtable+0]` use
  exists in the 6550 decomp files or in the instruction scan); the code assumes the
  interfaces returned by DirectDrawCreate/CreatePalette/CreateSurface. `IID` values do
  not appear in the image.
* Slot **+0x50** (asm 0x461731..0x461746): `SetCooperativeLevel(this, hwnd =
  [0x5cd474], 8)`; 8 = `DDSCL_NORMAL` (windowed, ordinary window; **not** fullscreen and
  no exclusive level). The game tests the HRESULT.
* The vtable is the **DirectDraw 1/2 layout**: the creation calls carry the extra
  `IUnknown *pUnkOuter` argument and sit at 0x14/0x18, not the later 0x20-position
  layout. The slots referenced by the image are exactly:

| IDirectDraw slot | Method | Call sites / arguments |
|---|---|---|
| +0x14 | CreatePalette | 0x45f7f0: (flags=0x4c, lpPalette=&0x5cd4f0, out=&0x5cd4dc, outer=0) |
| +0x18 | CreateSurface | 0x45f7f0, 0x45fbc0: (desc, out, outer=0) |
| +0x2c | GetCaps | 0x45f7f0 (asm 0x45f8b6): (driverCaps=&local_1b0, helCaps=&local_2ec); both have dwSize 0x13c set; the game reads **dwVidMemTotal at +0x3c** of the HEL caps and if `> 0x100000` sets its internal scale variable `iVar4 = 2` |
| +0x50 | SetCooperativeLevel | 0x461744 (hwnd, 8) |

No `SetDisplayMode`, `GetDisplayMode`, `EnumDisplayModes`, `WaitForVerticalBlank`,
`Initialize` or `RestoreDisplayMode` calls exist. The mode is the desktop / `DDSCL_NORMAL`.

### 2.2 Surfaces created by 0x45f7f0 (the 8bpp family)

The game hand-builds a `DDSURFACEDESC` of **size 0x6c**. Its field layout is confirmed by
the binary's own writes and reads (the local header `ddraw.h` of the toolchain has the same
layout):

| Offset | Field | Notes |
|---|---|---|
| +0x00 | dwSize | 0x6c |
| +0x04 | dwFlags | 0x1007 = CAPS|HEIGHT|WIDTH|PIXELFORMAT |
| +0x08 / +0x0c | dwHeight / dwWidth | |
| +0x10 | lPitch | returned by Lock |
| +0x24 | lpSurface | returned by Lock |
| +0x48 | ddpfPixelFormat | 0x20 bytes: dwSize +0x48, dwFlags +0x4c, dwFourCC +0x50, dwRGBBitCount +0x54, R +0x58, G +0x5c, B +0x60, A +0x64 |
| +0x68 | ddscaps | 0x840 = OFFSCREENPLAIN(0x40)|SYSTEMMEMORY(0x800) |

So the first surface (`DAT_005cd4b0`, also copied to `DAT_005cd4bc`) is described as:
pixel format `dwFlags=0x60` (DDPF_PALETTEINDEXED8|DDPF_RGB), bit count **8**, no RGB masks
-> palette-indexed; size 640x480 or 320x240 depending on `DAT_005a292a` / `DAT_005cd47c`
(see below); caps offscreen-plain|system-memory. No `dwBackBufferCount` (there is no
DirectDraw back-buffer chain; the game performs all page flipping/showing itself).
`DAT_005cd4bc = DAT_005cd4b0` after creation.

Then the same desc is reused (size fields changed only):

* 0x2d0>>(shift+1) x 0x1e0 -> `DAT_005cd4c4` and `DAT_005cd4c8` (two identical sprites)
* 0x40>>shift x 0xbe>>shift -> `DAT_005cd4c0` (then `SetColorKey(8, {0,0})`)
* 0x7a>>shift x 0x280>>shift -> `DAT_005cd4d0` (then `SetColorKey(8, {0,0})`)

where `shift = (1 - (uint8)DAT_005a292a) & 31` (0 or 1). With `DAT_005a292a != 0`
(shift 0): 360x480, 360x480, 64x190, 122x640 while the first surface is 640x480 (branch
`DAT_005cd47c != 0 || DAT_005a292a != 0`). With both flags 0: first surface 320x240 and
the scaled surfaces 180x240, 180x240, 32x95, 61x320 with drawing offset `DAT_005cd4b4=0xa0`,
`DAT_005cd4b8=0x78` (the game centres its 320x240 viewport in 640x480). The decompiled
branch at 0x45f7f0 is the authority for these values.

Then:

```
CreatePalette(0x4c, palette entries at 0x5cd4f0, &DAT_005cd4dc, 0)
SetCooperativeLevel was already done
if (DAT_005cd4bc != NULL) SetPalette(DAT_005cd4bc, DAT_005cd4dc)      // vtable +0x7c
SetColorKey(c0, DDCKEY_SRCBLT=8, {0,0})   // vtable +0x74 (local_2f4 zeroed)
SetColorKey(d0, DDCKEY_SRCBLT=8, {0,0})
```

The palette object (`IDirectDrawPalette`, standard vtable) is used through:
`GetEntries(flags=0, base=0, num=0x100, out)` at **+0x10** and
`SetEntries(flags=0, base=0, num=0x100, entries)` at **+0x18** (SetEntries is called from
12 sites, e.g. 0x403526, 0x40419c, 0x4052d6, 0x42b6b0 — palette fading/switching per
scene). `Release` is +0x08.

### 2.3 Surfaces created by 0x45fbc0 (the RGB565 family) and per-frame use

0x45fbc0 re-creates the same four RGB565 surfaces after every game/shell return:

| Local | Size | Format |
|---|---|---|
| `DAT_005cd4a8` | 640x480 | RGB565 (`dwFlags=0x40`, bitcount 16, R=0xf800, G=0x07e0, B=0x001f), caps 0x840 |
| `DAT_005cd4a4` | 640x480 | same |
| `DAT_005cd494` | 640x480 | same |
| `DAT_005cd4a0` | 640x480 | same |

Right after creating a8 the game calls 0x436880 with a 0x20-byte pixel-format buffer:
it does `GetPixelFormat(a8, pf)` (+0x54) and builds a 32x32x32 `rgb565 -> rgb565`
channel lookup at 0x5b0170 using the surface's actual masks. It then creates a4, 494
and a0 with the (unchanged) RGB565 desc and creates the following palette entries
(0x45fbc0 also creates `DAT_005cd4a8` and creates 0x5ce868 BITMAPINFO etc. — see 0x46e630).

The IDirectDrawSurface slots referenced by the image (standard layout):

| Offset | Method | Observed use |
|---|---|---|
| +0x08 | Release | 0x460970 releases a0, 494, a4, a8, palette, d0, c0, c8, c4 (and dead ac); not bc |
| +0x14 | Blt | 0x4581f0 (AVI path): on bc with dstRect NULL, srcSurface NULL, srcRect NULL, flags **0x1000400** = DDBLT_COLORFILL(0x400)|DDBLT_WAIT(0x01000000), DDBLTFX at stack: dwSize 100, dwFillColor (+0x50) = 0 black |
| +0x1c | BltFast | 18 sites on bc (0x40213a, 0x4028ab, 0x403e54, 0x404f39, 0x44c1...), always (x, y, srcSurface, srcRect, flags) with flags **0x11** (SRCCOLORKEY|WAIT) or **0x10** (WAIT). Sources: c4/c8/c0/d0/a4/a0/494. Used for sprites/tiles/hud with the colour key 0 (black) set on c0/d0 and probably others |
| +0x1c | BltFast | 0x440f2/dst a4 copies from a0; 0x456a0 etc. |
| +0x2c | Flip | only 0x4581f0: `Flip(0, 1)` on `DAT_005cd4ac`, inside `if (DAT_005cd4ac != NULL)`. **DAT_005cd4ac is only ever assigned 0** (0x45f8d6, 0x460a83) — it is never non-NULL, so Flip is never executed by the shipping game |
| +0x44 | GetDC | 0x403760, 0x40418d, 0x4041f2? etc. for drawing with GDI into a4 (RGB565, e.g. text in the RashButton WndProc 0x43cea0), and into bc in 0x403760 |
| +0x48 | GetFlipStatus | only inside the same dead `DAT_005cd4ac` guard in 0x4581f0 |
| +0x54 | GetPixelFormat | 0x401c62, 0x403e3b, 0x43a030 (fill 0x20 byte DDPIXELFORMAT) and 0x436880 (see above) |
| +0x64 | Lock | 0x435460, 0x4356a0 (a8), 0x439160 (a4), 0x43a030 (a8): `Lock(NULL, &desc, DDLOCK_WAIT=1, 0)` with desc.dwSize=0x6c; reads lpSurface at **+0x24**, lPitch at **+0x10**; the Lock result also carries the pixel format at +0x48 (0x439160 reads masks at +0x58..) |
| +0x68 | ReleaseDC | paired with GetDC (same functions: 0x403760, 0x40418d, 0x43cea0, ...) |
| +0x6c | Restore | called without arguments on every surface except bc in 0x450f1, 0x4351c0 (surface-lost recovery helpers) |
| +0x74 | SetColorKey | 0x45f7f0: `SetColorKey(c0, 8, {0,0})`, same on d0 |
| +0x7c | SetPalette | 0x45f7f0: `SetPalette(bc, palette)` |
| +0x80 | Unlock | paired with Lock (0x435460, 0x439160, 0x43a030, ...) with the surface pointer = 0 in the observed sites |

No `AddAttachedSurface`, `GetAttachedSurface`, `SetClipper`, `GetSurfaceDesc` or `UpdateOverlay`
calls exist in the image. `GetSurfaceDesc` (+0x58) is implemented anyway (tested) for
completeness, `SetClipper` etc. remain NULL traps.

### 2.4 What is finally presented and how

**The game never calls IDirectDrawSurface::Flip in normal operation, and DirectDraw does
not own the visible window DC.** The final image reaches the screen through **GDI32
`StretchDIBits` on `GetDC(rootHWND)`**:

1. On every frame the game draws the 8-bit palettized surface `DAT_005cd4bc` (Lock at
   +0x64 or its DC via GetDC) using GDI and BltFast.
2. `thunk_FUN_0046e630` (decomp 0x46e630, aliases 0x40492b / 0x46ded0) is called with
   (source bytes=lpSurface, pitch, palette entries). It:
   * builds a 256-entry RGB32 table from the PALETTEENTRYs passed in (peRed, peGreen,
     peBlue; bytes 0,1,2 of each 4-byte entry);
   * expands every 8-bit pixel to a 32-bit pixel into `DAT_005ce864` (width 0x5ce85c=640,
     height 0x5ce860=480);
   * if the client rect changed, 0x46e0f0 recomputes the 4:3 aspect-fit rectangle
     `0x5ce894/0x5ce898/0x5ce89c/0x5ce8a0` inside the client area and fills the four
     surrounding bars with `GetStockObject(4)` = **BLACK_BRUSH**;
   * `SetStretchBltMode(hdc, 3)` (COLORONCOLOR), then
     `StretchDIBits(hdc, destX, destY, destW, destH, 0, 0, 640, 480, bits, &bmi, DIB_RGB_COLORS=0, SRCCOPY=0x00cc0020)`;
   * `ReleaseDC(root, hdc)`.
3. The `BITMAPINFO` at 0x5ce868 is: `biSize=0x28`, `biWidth=640`, `biHeight=-480`
   (top-down), `biPlanes=1`, `biBitCount=32`, `biCompression=BI_RGB`, `biClrUsed=0`; the
   DIB is BGRA bytes in memory (XRGB).
4. The caller in 0x4049a3/0x467b80 is: `GetEntries(palette, 0,0,256, &0x5ce358)` (fallback
   palette at 0x603da0 on failure), `Lock(bc, NULL, &desc, 1, 0)`, calls 0x46e630 with
   lpSurface/lPitch/entries, then `Unlock(bc, 0)`.

So: **implementation must present a 32bpp DIB to the user32 window DC via StretchDIBits
(SRCCOPY), letterboxed with FillRect(black brush); 8-bit Lock/GetDC/BltFast supply the
pixels. Flip is dead code and merely has to work if a surface would be flipped.** The
presentation target is the root window (client = screen size from
`GetSystemMetrics(0/1)`), so the HLE's virtual screen is 640x480 and the DIB fills it.

## 3. GDI32 imports and their observed use

All 24 imported GDI functions are implemented. Patterns relevant to the game:

* `StretchDIBits` is called only at 0x40492b / 0x46ded0 / 0x46e630, always with a 32bpp
  top-down BI_RGB DIB and **SRCCOPY (0x00cc0020)**.
* `SetStretchBltMode(hdc, 3)` at the same sites (COLORONCOLOR -> nearest-neighbour).
* `BitBlt` (4 calls at 0x40394f, 0x463e20) is always **SRCCOPY**, copying between a
  destination DC and a 32bpp DIB created for a sprite/bitmap; one usage copies the
  existing pixels into a temp 32bpp DIB, `AlphaBlend`s a sprite over it and copies back.
* `AlphaBlend` (MSIMG32, 2 calls in 0x40394f/0x463e20): 11 args, BLENDFUNCTION packed
  `BlendOp=0 (AC_SRC_OVER)`, `BlendFlags=0`, `SourceConstantAlpha=0xff`,
  `AlphaFormat=1 (AC_SRC_ALPHA)`; source is a 32bpp BI_RGB DIB with per-pixel alpha.
* `CreateDIBSection` (4 sites: 0x40135c, 0x40394f, 0x463e20, 0x4649d0): always
  `usage=DIB_RGB_COLORS`, `hSection=NULL`, `offset=0`, 32bpp top-down `biHeight<0`, no
  color table. The `ppvBits` pointer is dereferenced by game code to touch the pixels.
* `CreateCompatibleDC`, `SelectObject`, `DeleteObject`, `DeleteDC` wrap the above.
* Text: `CreateFontA` 29 calls (faces "Arial Narrow", "Badloc", "Futura Condensed
  Regular/Bold/Demi", "MS Sans Serif"; heights 0x48/0x2a/0x36/0x24/0x20/0x1c/0x18/0x10...).
  `SetBkMode` TRANSPARENT(1) and `SetTextColor` are used heavily before TextOutA/DrawTextA
  (0x43cea0 RashButton WndProc, 0x4388c0, 0x438df0, 0x43a760, 0x43b370, ...).
  `DrawTextA` (9 sites) uses flags such as 0x4851, 0x25; `DrawTextExA` (23 sites).
  `GetTextMetricsA` at 0x40461f, 0x43c650, 0x43cea0; `GetTextExtentPoint32A` at 0x43b370.
* `CreatePen`/`MoveToEx`/`LineTo` in 0x403760, 0x45d6d0 (schematic track/controller
  drawing); `CreateRectRgn`/`CreateRectRgnIndirect` + `GetRegionData` at 0x4044c1,
  0x43a1d0 for the WM_PAINT update region.
* `AddFontResourceA`/`RemoveFontResourceA`: the file names are built at runtime (`.dll`
  suffix); 0x43fce0 calls AddFontResourceA on locale/font DLLs from the `TEXT` folder
  (e.g. `TEXT\ENU.DLL`, `TEXT\FUTB.DLL`) and removes them on failure; the game shows
  "Badloc: ..." / "Futura Bold: ..." if the call returns 0.
* `GetStockObject`: 4 (BLACK_BRUSH) and 5 (NULL_BRUSH) are used by window
  classes/letterbox fills; 0x46e630 uses 4; window classes use 5.

## 4. HLE implementation (as built and tested by video2)

### 4.1 COM and shared allocator (`hle/com.c`, `hle/com.h`)

* `typedef void (*ComFn)(Cpu*)`. `com_make_vtable(name, fns, n)` writes a guest vtable in
  0xA0000000.. and registers every slot as a unique `0xF1xxxxxx` dispatch entry (common
  thunk looks up the entry by `c->eip`); a NULL function gives a trap that aborts with
  `"Interface::slot"`. Vtables are deduplicated by interface name + function list.
* `com_new(vtable, host_index)` returns a 16-byte guest object: +0 vtable, +4 host index,
  +8 refcount=1, +12 spare. `com_set_destroy(host_index, cb)` registers the zero-refcount
  callback; `com_addref`/`com_release` are generic IUnknown slots. Freed object slots are
  recycled only after the callback.
* `com_alloc(bytes)`/`com_free(addr)` are the single bump/first-fit allocator for
  0xB0000000..0xBFFFFFFF (64-byte aligned, zeroed, page-committed). DIB sections,
  DirectDraw surface pixels and DirectSound buffers share it (audio2 was notified).

### 4.2 DirectDraw (`hle/ddraw.c`)

* Root vtable "IDirectDraw" (21 slots): QueryInterface, AddRef, Release, CreatePalette
  (+0x14), CreateSurface (+0x18), GetCaps (+0x2c), SetCooperativeLevel (+0x50).
  SetCooperativeLevel accepts only flags 8 (`DDSCL_NORMAL`) and aborts naming any other
  value; a non-NULL GUID/outer passed to DirectDrawCreate aborts naming the argument.
* "IDirectDrawPalette" (7 slots): QI/AddRef/Release, GetEntries (+0x10), SetEntries
  (+0x18); 256 PALETTEENTRY entries are kept in host memory and mirrored as RGB for
  nearest-colour mapping.
* "IDirectDrawSurface" (33 slots): QI/AddRef/Release, Blt (+0x14: DDBLT_COLORFILL |
  DDBLT_WAIT and generic same-format SRCCOPY/KEYSRC copy), BltFast (+0x1c: NOCOLORKEY,
  SRCCOLORKEY, WAIT; clipping; source rect), Flip (+0x2c: swaps pixel blocks with
  targetOverride/attached surface; a lone surface is a no-op success), GetDC (+0x44),
  GetPixelFormat (+0x54), GetSurfaceDesc (+0x58), Lock (+0x64), ReleaseDC (+0x68),
  Restore (+0x6c), SetColorKey (+0x74: SRCBLT/DESTBLT), SetPalette (+0x7c), Unlock (+0x80).
  The first game run past the language/shell setup called **IsLost (+0x60)** from its
  per-frame/recovery code, so the status/query slots around it are implemented as well:
  AddOverlayDirtyRect (+0x10, DD_OK no-op), GetAttachedSurface (+0x30,
  DDERR_SURFACENOTATTACHED 0x887601cc with `*out=0` unless Flip linked a surface),
  GetBltStatus (+0x34, writes DDGBS_ISBLTDONE=2 to the DWORD* passed as flags),
  GetCaps (+0x38, writes the surface's DDSCAPS word 0x840), GetClipper (+0x3c,
  DDERR_NOCLIPPERATTACHED 0x88760238, `*out=0`), GetColorKey (+0x40, returns the key
  set by SetColorKey), GetFlipStatus (+0x48, writes DDGFS_ISFLIPDONE=2), GetPalette
  (+0x50, the palette passed to SetPalette or DDERR_NOPALETTEATTACHED 0x8876023c),
  Initialize (+0x5c, DDERR_ALREADYINITIALIZED 0x88760005), IsLost (+0x60, DD_OK:
  surfaces are plain host memory and never lost), SetClipper (+0x70, DD_OK no-op),
  SetOverlayPosition (+0x78, DD_OK no-op). Remaining slots (AddAttachedSurface,
  BltBatch, DeleteAttachedSurface, enums, GetOverlayPosition, UpdateOverlay*) are NULL
  traps. `GetCaps` on the IDirectDraw root fills DDCAPS (dwCaps 0x0240c640,
  dwVidMemTotal/Free 4 MiB) so the game takes its >1 MiB branch.
* Lock fills the game's 0x6c DDSURFACEDESC: dwFlags 0x180f, dims, lPitch +0x10,
  lpSurface +0x24 (in the 0xB window, offset by a requested RECT), and DDPIXELFORMAT at
  +0x48 (0x20 bytes) plus caps at +0x68.
* Surface pixels are allocated with `com_alloc(pitch*height)` and freed by the COM destroy
  callback. GetDC returns a GDI memory-DC-like handle bound to the surface (see gdi32).
* `hle_ddraw_DirectDrawCreate` reads `(guid, out, pUnkOuter)`, writes the root object to
  `*out`, pops 3 args.

### 4.3 Platform video (`platform/video.h`, `platform/video_sdl3.c`)

* `rr_video_open/present/refresh/close/save_frame/poll_event/...`: SDL3 window 3.4.22
  (if available) with a streaming RGBA32 texture, nearest scaling, 4:3 aspect-ratio lock
  and black letterboxing computed each refresh. Headless when `RR_VIDEO_HEADLESS=1`
  (also when compiled with `-DRR_HLE_NO_SDL`, used by the unit tests).
* Headless still keeps the latest RGBA frame; `rr_video_save_frame` writes `.bmp`
  (24-bit top-down) or `.png` (uncompressed stored-block zlib). `RR_VIDEO_DUMP` writes
  every present to that path. Events (keys, text, mouse move/buttons/wheel, quit) are
  queued as `RrVideoEvent`; keys are mapped to Windows VK codes; mouse coordinates are
  mapped from the letterboxed window onto the 640x480 frame. `rr_video_message_box` uses
  SDL_ShowSimpleMessageBox in windowed mode, stderr otherwise.
* Status: the headless path is tested (BMP+PNG round-trip in `test_video`). The SDL
  window path compiles against the bundled SDL3 headers/lib; it was exercised separately
  with `test_video_sdl` (see the evidence section below for the actual result).

### 4.4 USER32 (`hle/user32.c`)

All 79 USER32 imports have handlers (verified list: see `test_user32`). Structure:

* classes: 64-entry table, atoms 0xC000+, case-insensitive match on duplicate register.
  Built-in classes Button/Edit/Static/ListBox/ComboBox/ScrollBar are auto-provided.
* windows: 96-entry table, handles 0x10000+i; title/class/style/rect/owner/child id,
  64 bytes of cbWndExtra storage; per-window property table (256 entries, FNV key);
  Get/SetWindowWord read/write 16-bit extra slots; SetWindowLongA supports GWL_WNDPROC,
  HINSTANCE, ID, STYLE, EXSTYLE, USERDATA, HWNDPARENT and DWL_DLGPROC/USER/MSGRESULT;
  unsupported indices abort naming them.
* WndProcs are always called through `hle_callback(c, proc, 4, {hwnd,msg,wp,lp})` (guest
  code, stack frame with 4 args). Built-in controls are implemented in C: Button (owner
  draw only BM_GETCHECK/SETCHECK/CLICK, BN_CLICKED to parent with control id in
  LOWORD(wParam)), Edit (WM_CHAR editing into the title buffer), Static (paint), etc.
* messages: 512-entry FIFO queue. PeekMessageA/GetMessageA first pump platform events and
  timers; when the queue is empty they return a synthetic WM_PAINT for the oldest invalid
  visible window (taking it clears the invalid flag). GetMessageA blocks with
  `hle_sleep_blocking(1)` (the runtime releases the guest lock there). PostQuitMessage /
  SDL quit push WM_QUIT (hwnd 0, msg 0x12); GetMessage returns 0 and fills MSG.
* timers: 64 slots, ids allocated when 0; WM_TIMER messages or TimerProc callbacks via
  `hle_callback`; KillTimer/SetTimer(id,0). Under `__ANDROID__` a weak
  `rr_android_is_paused()` freezes timers and shifts due times on resume.
* input: pump converts `RrVideoEvent`s to WM_KEYDOWN/UP (+WM_SYS variants with Alt),
  WM_MOUSEMOVE/LBUTTON*/RBUTTON*/MBUTTON*/MOUSEWHEEL, hit-testing child windows and
  translating to client coords; WH_KEYBOARD hook procs (up to 8, registered with
  SetWindowsHookExA(2)) are called before posting and may swallow the key. `TranslateMessage`
  synthesises WM_CHAR with a US-layout VK table (shift/caps aware). GetAsyncKeyState,
  GetKeyboardState, GetCursorPos, ClipCursor (window mouse grab), LoadCursorA/SetCursor/
  ShowCursor. SDL TEXT_INPUT events are deliberately not posted separately (TranslateMessage
  is the single WM_CHAR source).
* dialogs: `DialogBoxParamA` parses a 32-bit DLGTEMPLATE (either a guest pointer or
  RT_DIALOG from the PE `.rsrc` section, including DS_SETFONT dialog units), creates the
  dialog window and child controls (Button/Edit/Static ordinals 0x80..0x85), sends
  WM_INITDIALOG via guest callback, focuses the first tab-stop control, and runs a modal
  loop (pump + queue) that handles Tab (focus cycling), Enter (default/IDOK button) and
  Esc (IDCANCEL) before dispatching to the dialog/control procs. EndDialog records the
  result; the dialog and children are destroyed after the loop. The PE resource walker
  (`pe_resource_find`) is **module-aware**: `LoadStringA(hInstance, ...)` and
  `DialogBoxParamA(hInstance, ...)` search the PE image whose base is `hInstance`
  (`base = hmod ? hmod : 0x400000`, so NULL and the main-module handle 0x400000 select
  the executable). This lets the game load its language DLLs (`Text\ENU.DLL` etc., mapped
  by kernel32 LoadLibraryA/ExW at their own guest base) and read RT_STRING/RT_DIALOG from
  them instead of from the main image. The loader passes the module base straight from
  the API argument; the walker reads the PE header, optional-header data directory 2 and
  the three-level type/id/language tree at that base. LoadIconA still returns synthetic
  handles without touching resources.
* DrawTextA/DrawTextExA call `gdi_draw_text_ex`; FillRect calls `gdi_fill_rect`; wsprintfA
  is cdecl (reads dest/fmt + varargs from the guest stack, pops nothing, returns the
  number of chars; supports the usual integer/string/char/pointer conversions with flags,
  width/precision and l/I64 lengths).
* MessageBoxA calls `rr_video_message_box`; in headless mode it logs the text to stderr
  and returns IDOK. MB_YESNO returns IDYES (the simple box only has OK) — documented gap.

### 4.5 GDI32 (`hle/gdi32.c`, `hle/gdi_font.c`, `hle/gdi_font_blob.c`)

* DC table (32): the single screen/window DC (index 0, 640x480 BGRA32 in the 0xB window,
  owned by the HLE) and memory/surface DCs. A DC carries the selected bitmap/font/pen/brush/
  region, text/bk colour (internal 0x00RRGGBB), bk mode, stretch mode, current position
  and clip rectangle. GetDC(surface) creates a DC bound to that DirectDraw surface: drawing
  then goes through the surface's pixel format and palette.
* Bitmaps: CreateDIBSection supports biBitCount 1/4/8/16/24/32, BI_RGB and BI_BITFIELDS
  (masks after the 40-byte header; alpha mask for 32bpp V4/V5), top-down or bottom-up,
  custom BI_RGB palettes for <=8bpp. DIB pitch = ((w*bpp+31)/32)*4. Pixel storage is
  `com_alloc`'d guest memory; `*ppvBits` receives its guest address. CreateCompatibleDC
  returns a memory DC; SelectObject accepts bitmap/font/pen/brush/region handles. DeleteObject
  frees the pixels (com_free) and the slot; DeleteDC frees non-screen DCs.
* targets: a GdiTarget {host pointer, w,h,pitch, RrPixelFormat, dd surf, palette}; helpers
  convert RGB <-> native pixels for the mask formats and indexed formats (nearest palette
  index; the DirectDraw palette of a bound surface is consulted dynamically). 8/16/24/32
  bpp surfaces and DIBs are all writable by GDI.
* StretchDIBits: supports 1/4/8/16/24/32 bpp BI_RGB/BI_BITFIELDS DIBs (top-down and
  bottom-up), source/destination rectangles and signs (mirroring), zero dimensions using
  DIB/source sizes, destination clipping (target + DC clip), RGB565/32bpp conversions and
  ROP3 evaluation. Stretch is nearest-neighbour (SetStretchBltMode value 3 is the game's).
  A ROP that needs a pattern (PATCOPY etc.) aborts naming it; usage != DIB_RGB_COLORS aborts.
* BitBlt: arbitrary DC-to-DC copies with format conversion, overlap-safe temp buffer for
  same-target copies, clipping, and ROP3 evaluation (BLACKNESS 0x42, WHITENESS 0xff0062,
  SRCCOPY 0xcc0020, SRCINVERT 0x660046, SRCAND 0x8800c6, SRCPAINT 0xee0086, NOTSRCCOPY,
  DSTINVERT, ...). Pattern-dependent ROPs abort.
* FillRect (user32): stock brushes WHITE/LTGRAY/GRAY/DKGRAY/BLACK (NULL brush = no-op).
* pens: CreatePen (styles 0..6; width), MoveToEx/LineTo via Bresenham with width; NULL_PEN
  and PS_NULL draw nothing. Dashed styles are currently drawn solid.
* regions: CreateRectRgn/CreateRectRgnIndirect/GetRegionData (RGNDATA with rcBound at
  +0x10 and the RECT list at +0x20), plus the `gdi_region_set` helper used by user32's
  GetUpdateRgn.
* text: bundled **Roboto Condensed Bold** TTF (Apache-2.0, see
  `port/third_party/fonts/`) rasterised with stb_truetype (public domain/MIT, see
  `port/third_party/stb/`). CreateFontA keeps the requested height/weight/face; all faces
  are mapped to the bundled face (the game's Arial Narrow/Futura font DLLs are not
  parsed). TextOutA, GetTextExtentPoint32A, GetTextMetricsA (TEXTMETRICA offsets 0..0x34),
  DrawTextA/ExA (DT_SINGLELINE, DT_CENTER, DT_VCENTER, DT_BOTTOM, DT_LEFT/RIGHT,
  DT_WORDBREAK, DT_CALCRECT, DT_NOPREFIX, DT_EXPANDTABS, DT_NOCLIP) are implemented using
  the face's metrics; glyphs are alpha-blended, honour GDI bk mode/colour/text colour,
  font weight is the bundled bold face, underline/strikeout/italic flags are drawn via
  lines/shear. Add/RemoveFontResourceA return 1 and log the file name (the font DLL's own
  glyphs are not used).
* **ANSI code page:** the GDI imports are the A variants, so bytes 0x80..0x9F in the text
  are Windows-1252 punctuation (`cp1252_to_unicode` in gdi32.c maps U+20AC..U+0178:
  0x91/0x92 curly single quotes, 0x93/0x94 curly double quotes, 0x96 en dash, 0x97 em
  dash, 0x99 trademark, 0x85 ellipsis, 0x95 bullet, 0x8A/0x9A S/s caron, 0x8C/0x9C OE/oe,
  0x9F Y-diaeresis, 0x80 euro, ...), and 0xA0..0xFF are Latin-1. The Unicode code point
  is what `glyph_cp` feeds to stb_truetype, in `text_width` (GetTextExtentPoint32A /
  DrawText measuring) and `draw_text_run` (TextOutA / DrawTextA / DrawTextExA).
  Roboto Condensed Bold's cmap was checked for all of them (U+2018..U+201D, U+2013/2014,
  U+2022, U+2026, U+2122, U+00A9, U+20AC, U+0152/0153, U+0160/0161, U+017D/017E, U+0178,
  U+0192, U+02C6/02DC, U+2030, U+2039/203A, U+201A/201E, U+2020/2021): every one is
  present, e.g. U+2122 has glyph index 1268, U+201C 1126, U+201D 1127, U+00A9 108.
  Before this change bytes ≥0x80 were looked up raw (no glyph, fell back to '?'), and
  `LoadStringA` had already replaced every non-ASCII UTF-16 unit with '?' — both layers
  are fixed (LoadStringA now converts the RT_STRING UTF-16 to CP1252 bytes, with '?' only
  for code points CP1252 cannot represent such as U+4E2D).
* AlphaBlend core (`gdi_alpha_blend`): AC_SRC_OVER only, BlendFlags 0, SCA + optional
  per-pixel alpha from 32bpp sources, nearest scaling, negative extents, clipping;
  unsupported blend op/flags abort naming the value.
* Not imported and not implemented as exports: StretchBlt (the game does not import it;
  StretchDIBits covers its stretching). `GetDIBits`, palettes beyond the DirectDraw
  interfaces etc. do not exist in IMPORTS.csv.

### 4.6 COMCTL32 / MSIMG32

* `hle_comctl32_ord17` (InitCommonControls, no args, returns void) logs once and returns.
* `hle_msimg32_AlphaBlend` forwards 11 args to `gdi_alpha_blend`.

## 4a. Credits screen (live game run): where the pixels come from

Captured with `rrsim.exe RoadRash95.exe` + `RR_INPUT_SCRIPT`/`RR_VIDEO_DUMP_DIR`
(kernel2's backend hooks); frames are 640x480. Evidence under
`port/docs/hle/evidence/`: `frame-check.bmp`/`frame-check.png` and
`frame-000000.png`/`frame-000016.png` (before), `credits_after_title.png` and
`credits_after_scroll.png` (after the CP1252 fix), `credits_rri_decoded.png`
(Pillow decode of the source art).

* **Strings.** Credits text is in `TEXT/ENU.DLL` `RT_STRING` ids 1001..1118-ish,
  loaded by `FUN_00440320` into the table pointer `DAT_005c3f1c` (credits) — the
  same loader as the UI table, called from `thunk_FUN_0043b890` screen setup
  (`param_1 == 7`, `0x43B890` decomp). Entries start with a colour letter
  (`Y`, `O`, `G`, `-`), `\t` between label and name. The `?` in before frames was
  two-layered: `LoadStringA` turned every UTF-16 unit ≥0x80 into `?`, and
  `glyph_cp` looked up raw bytes. Both now map Windows-1252 (section 4).
* **Scrolling text.** `FUN_00438df0` (called from the root WndProc `0x43DDD0`
  WM_TIMER, timer id 7) draws each visible line with `DrawTextExA` twice onto the
  DC of surface `DAT_005cd4a0` (a 640x480 RGB565 surface): black shadow at
  rect `(left=0, top=DAT_00618304, right=0x280, bottom=top+0x18)` then
  `OffsetRect(&rect,-2,-2)` and coloured text. Flags `DAT_00618310 = 0x48F0`
  (`DT_WORDBREAK|DT_SINGLELINE|DT_EXPANDTABS|DT_TABSTOP|DT_NOPREFIX|DT_PATH_ELLIPSIS`,
  no `DT_CENTER`/`DT_RIGHT`). Line advance `OffsetRect(2,0x1a)` = 26 px; scroll
  offset starts at `0x30` (48), decrements by `DAT_00594cb4` per tick and steps to
  the next string index when < -0x17. Colours by prefix letter: `G` 0xA0A0A0,
  `O` 0x3264FF (orange), `R` 0x0000FF (red), `Y` 0x80E1E1 (pale yellow), default
  0xF0FFDE (near-white cyan). **So the text touching x=0 is the game's own
  layout** (left 0/right 640, no centring; coloured pass shifted -2 px), not an
  HLE offset: a `RR_LOG_TEXT=1` trace of the live exe logs
  `DrawTextA site=00460de2 rect=4,42,640,480 flags=4851` (shadow) /
  `site=00460e12 rect=0,40,640,480` (title slide, `DT_CENTER` — centred
  correctly, and `0x460D40` is the drawer) and `DrawTextExA site=00438f5a
  rect=0,48,640,72 flags=48f0` / `site=00438fc4 rect=-2,46,638,70` for line 1.
* **Background picture.** `IMAGES/CREDITS.RRI` is a plain 640x480 JFIF JPEG
  (59 KB). Screen id 7 maps to `"Credits"` (`FUN_00436460` case 7), then
  `FUN_004361f0` loads the decoded picture and converts it with the 32768-entry
  LUT `DAT_005b0170` built by `FUN_00436880` from the surface pixel format
  (565: R mask 0xF800 shifted 11, G 0x07E0 shifted 5, B 0x001F shifted 0):
  `LUT[(r5<<10)|(g5<<5)|b5] = (r5<<11)|(g5<<6)|b5`, i.e. pure bit placement —
  the G 5-bit value lands doubled in the 6-bit green field. The presented frame
  confirms this exactly: every pixel's R/B lies on the 32 values
  `floor(v*255/31)` and every G on `floor(2v*255/63)`, v=0..31 (no 8-bit
  palette: the frame has 8006 distinct colours).
* **Tint numbers** (right half, x>=440, no text; 95k px): source JPEG mean RGB
  (63.8, 43.6, 81.7) — already blue/purple; steady frame mean (53.6, 40.9, 70.2)
  for all sampled no-input frames 1..31 (static, not a fade). Zero-shift
  correlations frame-R↔src-R 0.994, G↔G 0.995, B↔B 0.996 (cross channels ≤0.62;
  best 2D shift (0,0)) → channel order correct, no swap. Compared with plain
  truncation of the decoded JPEG to 5 bits, the frame levels average R −0.71,
  G +0.25, B −0.87 of a 5-bit step (≈ −6, +2, −7 in 8-bit units), chroma
  correlation <0.1 (constant per-channel offset, not chroma gain). This offset
  arises inside the game's own RRI/JPEG→RGB555 decode (`thunk_FUN_00435980`,
  feeding `FUN_004361f0`); the HLE ddraw reports the masks the game requested and
  the LUT is exact, so no HLE palette/channel bug. No uniform darkening call was
  found: G is slightly brighter, R/B slightly darker than the Pillow JPEG decode.
* **Debug aid:** `RR_LOG_TEXT=1` in the environment makes `user32.c` log each
  `DrawTextA/DrawTextExA` call (guest return site, hdc, rect, flags, text) to
  stderr. Off by default.

## 5. Evidence, tests, known gaps

Tests live in `port/tests/video` and build with
`port/tests/video/run_tests.ps1 -Tests <names>` (`-WithSDL` links SDL3; `-ExtraSources`
adds units). Every HLE call in the tests goes through `dispatch()` with a guest stack
frame built by `support.c`; the runtime `dispatch.c` is linked as-is (the harness only
supplies `g_guest_call_jmp`, `g_cpu`, `rr_dispatch_register_all` and a direct
`test_guest_call` because `runtime/guest.c` is not part of the unit-test link).

Measured on 2026-12-23 (all 0 failures):

| Test | Checks | What it covers |
|---|---|---|
| `test_com` | 79 | COM vtable/thunk/refcount/destroy/allocator behaviour |
| `test_ddraw` | 405 | DirectDrawCreate, SetCooperativeLevel(8) + rejection of other flags, GetCaps, CreatePalette/GetEntries/SetEntries, CreateSurface (8bpp + RGB565, the game's 0x6c desc), SetPalette, SetColorKey, Lock/Unlock, GetPixelFormat, GetSurfaceDesc, GetDC/ReleaseDC, Blt COLORFILL, BltFast with/without SRCCOLORKEY, source rects, Flip, IsLost, GetBltStatus, GetFlipStatus, surface GetCaps, GetColorKey, GetPalette attached/unattached, GetClipper, GetAttachedSurface, Initialize, SetClipper/SetOverlayPosition/AddOverlayDirtyRect no-ops, Release, NULL-slot traps |
| `test_res` | 36 | module-aware resources on synthetic PE images (main 0x400000, language DLL 0x60000000, CP1252 image 0x61000000): LoadStringA with hInstance NULL / 0x400000 / DLL base returns each module's own RT_STRING block (ids 0, 1, 16), missing blocks return 0 without fallback, buffer truncation and cap<=0 length query; DialogBoxParamA(hInstance, MAKEINTRESOURCE(id)) finds each module's own RT_DIALOG and runs the dialog proc to EndDialog (mismatched module/id returns -1); UTF-16 → CP1252 conversion (U+201C→0x93, U+201D→0x94, U+2018/19→0x91/92, U+2014→0x97, U+2122→0x99, U+00A9→0xA9, U+00E9→0xE9, U+20AC→0x80, U+2026→0x85, U+2022→0x95, U+2013→0x96, U+0160→0x8A, U+0153→0x9C, U+0178→0x9F, U+00FF→0xFF, U+4E2D→'?') and truncated copy |
| `test_gdi` | 110 | DIB sections 32/16/8 bpp (top-down), BitBlt SRCCOPY/SRCINVERT/BLACKNESS/WHITENESS, StretchDIBits 32→32, 8→32, 32→16, 16→32, screen-DC present path, CreateFontA/TextOutA/GetTextExtentPoint32A/GetTextMetricsA/DrawTextA/DrawTextExA, CP1252 text (`\x93Q\x94 \x99\xA9` rendering differs from `?Q? ??`, i.e. real glyphs not '?'), pens/LineTo, regions/GetRegionData, FillRect/stock brushes, AlphaBlend |
| `test_user32` | 113 | RegisterClassA/CreateWindowExA, WndProc callbacks, Send/Post/Peek/GetMessage, Translate/Dispatch, WM_PAINT synthesis, timers (WM_TIMER + TimerProc), properties, window words, cursor/keys, rects, SystemParametersInfoA, MonitorInfo, RegisterWindowMessageA, wsprintfA, modal DialogBoxParamA from a DLGTEMPLATE with Button BM_CLICK → WM_COMMAND → EndDialog, DestroyWindow |
| `test_video` | 68 | headless platform: BGRA32/RGBA32 present, BMP byte layout, PNG signature/IHDR/IDAT stored-block decode, invalid input rejection, message box |
| `test_win_diff` | 19 | **differential against real gdi32.dll**: same DIBs/calls run through Windows and through the HLE, raw pixels compared — 32bpp SRCCOPY (2x, 1:1 offset, shrink), BLACKNESS/WHITENESS, 16bpp RGB565→32 (1:1 + non-integer stretch), 32→16, 8→32, 32→8, BitBlt 32/16 SRCCOPY, SRCINVERT, SRCAND, SRCPAINT, DSTINVERT, BLACKNESS, WHITENESS |
| `demo` | 67 | the full guest-style flow (see below) |
| `test_video_sdl` | — | real SDL3 window smoke test (`-WithSDL`), see below |

The differential test found and fixed three fidelity bugs: Windows widens 8-bit channels
to RGB565 by **truncating** the low bits (0x27 → R5 4, not 5), expands RGB565 to RGB888 by
**bit replication** (5-bit 24 → 0xc6, 6-bit 23 → 0x5d), and `StretchDIBits` samples the
source at the **pixel centre** `floor((x+0.5)*src/dst)` for both shrinking and
non-integer upscaling (not `floor(x*src/dst)`). After the fixes all 19 cases match
Windows byte-for-byte (32bpp compares the visible 24 bits; the X/alpha byte of a BI_RGB
DIB is undefined by GDI).

`demo` (port/tests/video/demo.c) drives the stack exactly as guest code would:
DirectDrawCreate → SetCooperativeLevel(8) → GetCaps → CreatePalette(0x4c) → CreateSurface
for the game's 8bpp 640x480 surface, the scaled 8bpp surfaces (360x480 ×2, 64x190,
122x640) and the four RGB565 640x480 surfaces → SetPalette/SetColorKey → GetDC on the
8bpp surface → BitBlt of a 32bpp DIB scene into it (32→8 palette conversion) → CreateFontA
+ TextOutA/DrawTextA menu text → ReleaseDC → Lock → GetEntries → palette expansion into a
32bpp top-down DIB → AlphaBlend of a translucent banner → GetDC(root window) → FillRect →
SetStretchBltMode(3) → StretchDIBits(SRCCOPY) → ReleaseDC → headless frame → BMP + PNG.
Screenshot: `port/docs/hle/evidence/demo_screenshot.png` (and `.bmp`), 640x480: a sunset
sky with sun and mountain silhouettes, a road with dashed centre line, the title
"ROAD RASH" with drop shadow, a "MAIN MENU" with START RACE / OPTIONS / EXIT entries and a
translucent bottom banner reading "DirectDraw + GDI32 + USER32 - guest-style HLE demo".
The screenshot is produced by the HLE GDI/DirectDraw code, not by a host drawing API.

`test_video_sdl` (built with `-WithSDL`, SDL3.dll copied next to the exe) opened a real
320x240 window (`RR_VIDEO_SDL: window_open=1 offscreen=0 size=320x240`), presented 90
frames over ~1.5 s, drained SDL events, saved
`port/docs/hle/evidence/sdl_window_frame.png` (gradient with a moving bright bar) and
closed; exit 0. This is the only direct validation of the SDL window path so far — the
full generated game loop has not yet reached it in a run.

Known gaps / deliberate limitations (none are silent: each logs or aborts with its args):

* ROAD RASH 95 font DLLs are not parsed: all text uses the bundled Roboto Condensed Bold;
  AddFontResourceA only validates/logs. Face-specific metrics also come from that face, so
  on-screen text layout is not glyph-for-glyph identical to Windows.
* Stretching uses nearest-neighbour for all SetStretchBltMode values (the game only sets 3).
  Dashed pens are solid. PatBlt/pattern ROPs abort.
* DirectDraw: `Blt` between different pixel formats aborts; Flip on a surface without an
  attached/target surface only succeeds without changing pixels; GetCaps contents are
  minimal (the game reads only dwVidMemTotal). The DirectDraw vtable is the 1/2 layout only
  because that is what the image uses.
* Dialogs: DLGTEMPLATE supports the common controls listed; ComboBox/ListBox children get
  the built-in default window proc behaviour (not a full list implementation). Dialog
  units use an 8x13 fallback unless DS_SETFONT with a point size is present. Not every
  dialog style (e.g. WS_EX_CONTEXTHELP, menus in dialogs) is modelled. Modal dialogs only
  exit via EndDialog (as Windows); WM_QUIT is re-queued.
* MessageBoxA buttons: the SDL simple box offers only OK; MB_YESNO returns IDYES and
  headless just logs. System modal warning-level prompts may therefore auto-confirm.
* Mouse/keyboard focus and capture are simplified (no IME, no dead keys, US layout only;
  SDL TEXT_INPUT is ignored in favour of TranslateMessage). Only WH_KEYBOARD hooks (id 2)
  are supported; SetWindowsHookExA aborts for other ids.
* WM_PAINT synthesis picks the oldest invalid visible window; invalid-region union is a
  single rectangle (InvalidateRect replaces it). SetWindowLongA aborts on indices outside
  the implemented set. `LoadCursorA` returns synthetic handles; there is no cursor image.
* SDL window path: exercised with the real game (rrsim.exe + RoadRash95.exe, SDL3 window
  created, frames presented at 13–28 fps, RR_VIDEO_DUMP_DIR frames inspected); the
  headless RR_HLE_NO_SDL path is still what 	est_video covers.
