/* Step 6 XInput/joystick tests through dispatch() with canned gamepad platform state.
 * No physical gamepad or SDL hardware is involved; the SDL3 adapter is compile-checked
 * separately. Maps XInput fields at offsets 0/4/6/7/8/10/12/14 and vibration words. */
#include "support.h"
#include "../../platform/gamepad.h"
#include <stdio.h>
#include <string.h>

#define FN_XGET 0xF0040000u
#define FN_XSET 0xF0040004u
#define FN_JOYCAPS 0xF0040008u
#define FN_JOYPOS 0xF004000Cu
#define FN_JOYSET 0xF0040010u
#define FN_JOYREL 0xF0040014u
#define STATE_ADDR 0x18002000u
#define VIB_ADDR 0x18002100u
#define JOY_ADDR 0x18002200u

extern void hle_xinput9_1_0_XInputGetState(Cpu *c);
extern void hle_xinput9_1_0_XInputSetState(Cpu *c);
extern void hle_winmm_joyGetDevCapsA(Cpu *c);
extern void hle_winmm_joyGetPosEx(Cpu *c);
extern void hle_winmm_joySetCapture(Cpu *c);
extern void hle_winmm_joyReleaseCapture(Cpu *c);

typedef struct Fake {
    int connected[4];
    RrGamepadState state[4];
    uint32_t packet;
    uint32_t last_user;
    RrGamepadVibration last_vibration;
    int vib_calls;
} Fake;

static Fake g_fake;
static uint32_t g_sp = 0x180f0000u;

int rr_gamepad_get(unsigned user, RrGamepadState *out)
{
    if (user >= 4u || !g_fake.connected[user] || !out) {
        return 0;
    }
    *out = g_fake.state[user];
    return 1;
}

int rr_gamepad_set_vibration(unsigned user, RrGamepadVibration vibration)
{
    g_fake.vib_calls++;
    g_fake.last_user = user;
    g_fake.last_vibration = vibration;
    return user < 4u && g_fake.connected[user];
}

void rr_gamepad_pump(void) {}
void rr_gamepad_close(void) {}
const char *rr_gamepad_error(void) { return "fake"; }

static uint32_t call_exact(Cpu *c, uint32_t fn, unsigned nargs, const uint32_t *args)
{
    uint32_t sp;
    unsigned i;
    g_sp -= 0x100u;
    sp = g_sp;
    wr32(sp, 0xFEEDFACEu);
    for (i = 0; i < nargs; i++) {
        wr32(sp + 4u + 4u * i, args[i]);
    }
    c->gpr[4] = sp;
    c->gpr[0] = 0xDEADBEEFu;
    dispatch(c, fn);
    VT_CHECK(c->gpr[4] == sp + 4u + 4u * nargs);
    return c->gpr[0];
}

static uint32_t xget(Cpu *c, uint32_t user, uint32_t state)
{
    uint32_t a[2];
    a[0] = user;
    a[1] = state;
    return call_exact(c, FN_XGET, 2, a);
}

static uint32_t xset(Cpu *c, uint32_t user, uint32_t vib)
{
    uint32_t a[2];
    a[0] = user;
    a[1] = vib;
    return call_exact(c, FN_XSET, 2, a);
}

static void setup_canned(void)
{
    memset(&g_fake, 0, sizeof(g_fake));
    g_fake.connected[0] = 1;
    g_fake.connected[2] = 1;
    g_fake.state[0].packet = 0x11223344u;
    g_fake.state[0].buttons = 0xF3FFu;
    g_fake.state[0].left_trigger = 0x12;
    g_fake.state[0].right_trigger = 0xFE;
    g_fake.state[0].lx = -12345;
    g_fake.state[0].ly = 23456;
    g_fake.state[0].rx = -32768;
    g_fake.state[0].ry = 32767;
    g_fake.state[2].packet = 7;
}

int main(void)
{
    Cpu *c;
    uint32_t r;
    uint32_t a[4];
    vt_runtime_init();
    c = vt_cpu();
    VT_CHECK(rr_register_hle(FN_XGET, hle_xinput9_1_0_XInputGetState, "XINPUT") == 0);
    VT_CHECK(rr_register_hle(FN_XSET, hle_xinput9_1_0_XInputSetState, "XINPUT") == 0);
    VT_CHECK(rr_register_hle(FN_JOYCAPS, hle_winmm_joyGetDevCapsA, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_JOYPOS, hle_winmm_joyGetPosEx, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_JOYSET, hle_winmm_joySetCapture, "WINMM") == 0);
    VT_CHECK(rr_register_hle(FN_JOYREL, hle_winmm_joyReleaseCapture, "WINMM") == 0);

    setup_canned();
    vt_zero(STATE_ADDR, 16u);
    r = xget(c, 0, STATE_ADDR);
    VT_CHECK(r == 0);
    VT_CHECK(rd32(STATE_ADDR) == 0x11223344u);
    VT_CHECK(rd16(STATE_ADDR + 4u) == 0xF3FFu);
    VT_CHECK(rd8(STATE_ADDR + 6u) == 0x12 && rd8(STATE_ADDR + 7u) == 0xFE);
    VT_CHECK((int16_t)rd16(STATE_ADDR + 8u) == -12345);
    VT_CHECK((int16_t)rd16(STATE_ADDR + 10u) == 23456);
    VT_CHECK((int16_t)rd16(STATE_ADDR + 12u) == -32768);
    VT_CHECK((int16_t)rd16(STATE_ADDR + 14u) == 32767);

    vt_zero(STATE_ADDR, 16u);
    r = xget(c, 1, STATE_ADDR);
    VT_CHECK(r == 1167u);
    VT_CHECK(rd32(STATE_ADDR) == 0);
    r = xget(c, 2, STATE_ADDR);
    VT_CHECK(r == 0 && rd32(STATE_ADDR) == 7u);
    VT_CHECK(xget(c, 4, STATE_ADDR) == 160u);
    VT_CHECK(xget(c, 0, 0) == 160u);
    VT_CHECK(xget(c, 0, 0x100u) == 160u);
    VT_CHECK(xget(c, 0, 0xffffffffu - 8u) == 160u);

    wr16(VIB_ADDR, 0x1234u);
    wr16(VIB_ADDR + 2u, 0x5678u);
    r = xset(c, 0, VIB_ADDR);
    VT_CHECK(r == 0);
    VT_CHECK(g_fake.vib_calls == 1);
    VT_CHECK(g_fake.last_user == 0u);
    VT_CHECK(g_fake.last_vibration.low == 0x1234u);
    VT_CHECK(g_fake.last_vibration.high == 0x5678u);
    r = xset(c, 1, VIB_ADDR);
    VT_CHECK(r == 1167u);
    r = xset(c, 2, VIB_ADDR);
    VT_CHECK(r == 0 && g_fake.last_user == 2u);
    VT_CHECK(xset(c, 4, VIB_ADDR) == 160u);
    VT_CHECK(xset(c, 0, 0) == 160u);
    VT_CHECK(xset(c, 0, 0x100u) == 160u);

    vt_zero(JOY_ADDR, 0x1a0u);
    wr32(JOY_ADDR, 0x194u);
    a[0] = 0;
    a[1] = JOY_ADDR;
    a[2] = 0x194u;
    VT_CHECK(call_exact(c, FN_JOYCAPS, 3, a) == 167u);
    a[1] = 0;
    VT_CHECK(call_exact(c, FN_JOYCAPS, 3, a) == 165u);
    a[1] = JOY_ADDR;
    a[2] = 0x100u;
    VT_CHECK(call_exact(c, FN_JOYCAPS, 3, a) == 165u);
    wr32(JOY_ADDR, 0x34u);
    a[0] = 0;
    a[1] = JOY_ADDR;
    VT_CHECK(call_exact(c, FN_JOYPOS, 2, a) == 167u);
    a[1] = 0;
    VT_CHECK(call_exact(c, FN_JOYPOS, 2, a) == 165u);
    a[0] = 0;
    a[1] = 0u;
    a[2] = 10u;
    a[3] = 0u;
    VT_CHECK(call_exact(c, FN_JOYSET, 4, a) == 167u);
    a[0] = 0;
    VT_CHECK(call_exact(c, FN_JOYREL, 1, a) == 167u);
    a[0] = 16u;
    VT_CHECK(call_exact(c, FN_JOYREL, 1, a) == 165u);

    printf("test_xinput: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
