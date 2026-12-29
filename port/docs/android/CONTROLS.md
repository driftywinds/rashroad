# Android controls (owner: android) — design notes

Touch controls (`platform/touch.c`) and the gamepad are implemented. The game's own Configure Input screen names the
actions: W accelerate, S brake, A/D turn, Left/Right lean, Shift nitro, Up swing, Down kick, Space backhand,
F dismount. Pad: RT/LT gas/brake, left stick turn, LB/RB lean, A nitro, X swing, B kick, Y backhand, R3 dismount.
The round options button (`platform/options.c`) starts beside DISMOUNT and can be dragged elsewhere.
Fighting (swing, kick, backhand) is on the left above the turn buttons and nitro above GAS, so the right thumb can stay on
GAS. Options > Customise touch controls moves and sizes every button.
Where the older table and layout below disagree, these names are right.

Static evidence: `re/binary/RoadRash95.exe/decomp|disasm` and byte tables read read-only from
`port/generated/rr/RoadRash95.exe`; no game code was run.

## Input functions the game calls

- **`0x46BF40`** (thunk `0x40371F`; callers `0x4052D6`, `0x457AF0`; result at `0x6036EC`) —
  gameplay poll. `GetKeyboardState` for VK 0..255; for a down key with `table[vk] != 0`
  (`0x618600+vk`) it walks bindings `i < [0x5ce83c]`, matches `[0x590e19+2i]`, ORs
  `[0x5a43e0+8i]`. `GetAsyncKeyState('R')` → `0x411CC0`. `0x46C330` sets 15 bindings
  keyboard-only, 19 with joystick. It calls `0x462B00` before the `joyGetPosEx` fallback.
- **`0x422540`** — menus. Drains `PeekMessageA(WM_KEYDOWN..WM_SYSKEYUP, 0x100–0x105)`, then
  `GetKeyboardState`; returns the first non-zero `table[vk]`. Default table `0x591388`
  (copied to `0x618600` by `0x4209E0`; layout variants at `0x591490`–`0x5918B0`):
  W 0x77, S 0x73, A 0x61, D 0x64, F 0x66, Space 0x20, Shift 0x90, Left/Up/Right/Down
  0x93/0x94/0x95/0x96, Esc 0x1B.
- **`0x462A00`** — caps: `XInputGetState(0)` → 12 buttons, 4 axes, else `joyGetDevCapsA`.
- **`0x462CC0`** — presence: `XInputGetState(0)` → 1, else `0x463920`.
- **`0x462F50`** — mapper called from `0x462B00`: `XInputGetState(0)` → bits A 0x01, B 0x02,
  X 0x04, Y 0x08, LB 0x10, RB 0x20, LT>30 0x40, RT>30 0x80, Back 0x100, Start 0x200,
  L3 0x400, R3 0x800; D-pad steering Up/Right/Down/Left = 0/9000/18000/27000 (none
  0xFFFF); dead-zones 7848/8688; Y inverted; 600 ms disconnect cache. Pad codes <0x21
  test mapped bit (code−1); ≥0x21 compare axes/triggers/POV.

## Actions read (defaults: key `[0x590e19+2i]`, pad `[0x590e18+2i]`, bit `[0x5a43e0+8i]`)

| i | bit | default key (code) | pad code → mapped bit | role in `0x445F60` |
|---:|---|---|---|---|
| 0 | `0x1` | W (0x77) | 0x08 → RT>30 | Accelerate: set = throttle, clear = release |
| 1 | `0x2` | S (0x73) | 0x07 → LT>30 | Brake |
| 2 | `0x4` | A (0x61) | 0x28 (POV/axis) | left attack-select (direction 1 → `0x4030A8`) |
| 3 | `0x8` | Left (0x93) | 0x05 → LB | steer left (−1) |
| 4 | `0x10` | Shift (0x90) | 0x01 → A | only with bit 0x1 → `0x403058`; label unproven |
| 5 | `0x20` | Up (0x94) | 0x03 → X | Up/Lean input (mask 0xE0) |
| 6 | `0x40` | Down (0x96) | 0x02 → B | Down/Lean input (mask 0xE0) |
| 7 | `0x80` | Space (0x20) | 0x04 → Y | Space action (mask 0xE0; → `0x418C00/0x418070`) |
| 8 | `0x100` | F (0x66) | 0x0C → R3 | costs health <1000, sets state 2 (likely Nitro boost) |
| 9 | `0x200` | D (0x64) | 0x26 (POV/axis) | right attack-select (direction 2) |
| 10 | `0x400` | Right (0x95) | 0x06 → RB | steer right (+1) |
| 11–14 | `0x800,0x1000,0x4000,0x2000` | W,S,A,D (repeat) | 0x00 → none | only WASD mask `0x7800` at `0x417C60` |

Joystick adds slots 15–18 (`0x46C36A`): slot 15 = pad 0x25 → bit `0x800`, others not
decoded. Raw pad bits: Back `0x100` → `0x411CC0`; Start `0x200` → posted VK_ESCAPE (pause).
ENU.DLL labels: Accelerate, Brake, Turn, Lean, Nitro boost, Swing, Kick, Backhand,
Dismount; pairing beyond the proven roles is open.

## Proposed landscape touch layout

- **Bottom-left:** ◀ / ▶ = Left/Right arrows (bits `0x8`/`0x400`); optional drag strip later.
- **Bottom-right:** **Accelerate** (W, large), **Brake** (S), **Swing** (A), **Kick**
  (Space), **Backhand** (F), **Nitro** (Shift+W or F, label unresolved), **Lean ▲/▼**
  (Up/Down). ≥48 dp, ~55 % opacity, hidden while a gamepad is active.
- **Top-right:** **Pause** → Esc (0x1B, handled by `0x422540`).
- Touch emits default SDL key events (`video_sdl3.c` → HLE → `0x46BF40`); no guest hook.

## Gamepads

SDL3 (`gamepad_sdl3.c`) → `XInputGetState` (`hle/xinput.c`) → `0x462F50` → `0x462B00` →
`0x46BF40`: RT/LT = Accelerate/Brake, stick or D-pad steers, buttons per table, Start/Back
as above, rumble via `XInputSetState`. Untested on hardware.
