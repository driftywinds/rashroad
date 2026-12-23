/* Step 5 unit tests: USER32 windows, classes, queue, timers, cursor/keys, properties,
 * built-in controls, modal dialogs from an in-memory DLGTEMPLATE and wsprintfA.
 * All HLE calls go through dispatch() with guest stack frames; WndProc/TimerProc/DlgProc
 * are test C stubs registered as guest functions that pop their own arguments. */
#include "support.h"
#include "../../hle/com.h"
#include "../../hle/video_internal.h"
#include <stdio.h>
#include <string.h>

extern void hle_user32_RegisterClassA(Cpu *c);
extern void hle_user32_CreateWindowExA(Cpu *c);
extern void hle_user32_DestroyWindow(Cpu *c);
extern void hle_user32_ShowWindow(Cpu *c);
extern void hle_user32_UpdateWindow(Cpu *c);
extern void hle_user32_InvalidateRect(Cpu *c);
extern void hle_user32_ValidateRect(Cpu *c);
extern void hle_user32_GetMessageA(Cpu *c);
extern void hle_user32_PeekMessageA(Cpu *c);
extern void hle_user32_TranslateMessage(Cpu *c);
extern void hle_user32_DispatchMessageA(Cpu *c);
extern void hle_user32_PostMessageA(Cpu *c);
extern void hle_user32_PostQuitMessage(Cpu *c);
extern void hle_user32_PostThreadMessageA(Cpu *c);
extern uint32_t g_test_tid;
extern void hle_user32_SendMessageA(Cpu *c);
extern void hle_user32_DefWindowProcA(Cpu *c);
extern void hle_user32_GetClientRect(Cpu *c);
extern void hle_user32_GetWindowRect(Cpu *c);
extern void hle_user32_SetWindowTextA(Cpu *c);
extern void hle_user32_MoveWindow(Cpu *c);
extern void hle_user32_SetWindowPos(Cpu *c);
extern void hle_user32_EnableWindow(Cpu *c);
extern void hle_user32_IsWindowEnabled(Cpu *c);
extern void hle_user32_GetSystemMetrics(Cpu *c);
extern void hle_user32_GetDC(Cpu *c);
extern void hle_user32_ReleaseDC(Cpu *c);
extern void hle_user32_BeginPaint(Cpu *c);
extern void hle_user32_EndPaint(Cpu *c);
extern void hle_user32_GetFocus(Cpu *c);
extern void hle_user32_SetFocus(Cpu *c);
extern void hle_user32_SetForegroundWindow(Cpu *c);
extern void hle_user32_GetParent(Cpu *c);
extern void hle_user32_GetWindowWord(Cpu *c);
extern void hle_user32_SetWindowWord(Cpu *c);
extern void hle_user32_GetPropA(Cpu *c);
extern void hle_user32_SetPropA(Cpu *c);
extern void hle_user32_GetAsyncKeyState(Cpu *c);
extern void hle_user32_GetKeyboardState(Cpu *c);
extern void hle_user32_GetKeyboardLayoutNameA(Cpu *c);
extern void hle_user32_LoadCursorA(Cpu *c);
extern void hle_user32_LoadIconA(Cpu *c);
extern void hle_user32_SetCursor(Cpu *c);
extern void hle_user32_ShowCursor(Cpu *c);
extern void hle_user32_GetCursorPos(Cpu *c);
extern void hle_user32_ClientToScreen(Cpu *c);
extern void hle_user32_ScreenToClient(Cpu *c);
extern void hle_user32_AdjustWindowRect(Cpu *c);
extern void hle_user32_OffsetRect(Cpu *c);
extern void hle_user32_SetRect(Cpu *c);
extern void hle_user32_ClipCursor(Cpu *c);
extern void hle_user32_MessageBeep(Cpu *c);
extern void hle_user32_GetMonitorInfoA(Cpu *c);
extern void hle_user32_MonitorFromWindow(Cpu *c);
extern void hle_user32_GetUpdateRgn(Cpu *c);
extern void hle_user32_SetTimer(Cpu *c);
extern void hle_user32_KillTimer(Cpu *c);
extern void hle_user32_SetWindowLongA(Cpu *c);
extern void hle_user32_SystemParametersInfoA(Cpu *c);
extern void hle_user32_RegisterWindowMessageA(Cpu *c);
extern void hle_user32_wsprintfA(Cpu *c);
extern void hle_user32_GetDlgItem(Cpu *c);
extern void hle_user32_SendDlgItemMessageA(Cpu *c);
extern void hle_user32_DialogBoxParamA(Cpu *c);
extern void hle_user32_EndDialog(Cpu *c);
extern void hle_user32_GetDlgItemTextA(Cpu *c);
extern void hle_gdi32_CreateRectRgn(Cpu *c);
extern void hle_gdi32_GetRegionData(Cpu *c);

struct UApi {
    uint32_t RegisterClassA, CreateWindowExA, DestroyWindow, ShowWindow, UpdateWindow, InvalidateRect, ValidateRect;
    uint32_t GetMessageA, PeekMessageA, TranslateMessage, DispatchMessageA, PostMessageA, PostThreadMessageA, PostQuitMessage, SendMessageA;
    uint32_t DefWindowProcA, GetClientRect, GetWindowRect, SetWindowTextA, MoveWindow, SetWindowPos, EnableWindow;
    uint32_t IsWindowEnabled, GetSystemMetrics, GetDC, ReleaseDC, BeginPaint, EndPaint, GetFocus, SetFocus;
    uint32_t SetForegroundWindow, GetParent, GetWindowWord, SetWindowWord, GetPropA, SetPropA, GetAsyncKeyState;
    uint32_t GetKeyboardState, GetKeyboardLayoutNameA, LoadCursorA, LoadIconA, SetCursor, ShowCursor, GetCursorPos;
    uint32_t ClientToScreen, ScreenToClient, AdjustWindowRect, OffsetRect, SetRect, ClipCursor, MessageBeep;
    uint32_t GetMonitorInfoA, MonitorFromWindow, GetUpdateRgn, SetTimer, KillTimer, SetWindowLongA, SystemParametersInfoA;
    uint32_t RegisterWindowMessageA, wsprintfA, GetDlgItem, SendDlgItemMessageA, DialogBoxParamA, EndDialog;
    uint32_t GetDlgItemTextA, CreateRectRgn, GetRegionData;
};
static struct UApi UA;
static Cpu *C;
static uint32_t g_guest_addr = 0x00410000u;

static uint32_t reg_h(uint32_t *slot, void (*fn)(Cpu *))
{
    if (!*slot) {
        static uint32_t addr = 0xF0003000u;
        rr_register_hle(addr, fn, "test");
        *slot = addr;
        addr += 4u;
    }
    return *slot;
}

#define UREGH(name, sym) reg_h(&UA.name, sym)

static uint32_t hc(uint32_t fn, unsigned n, const uint32_t *args)
{
    return vt_call(C, fn, n, args, NULL);
}

#define REC 0x10020000u
#define DREC 0x10020400u
#define TIMER_FLAG 0x10020100u

/* Called like guest code calling an import: build a small guest stack frame below the
 * current ESP, dispatch(), restore ESP. */
static uint32_t guest_import(Cpu *c, uint32_t fn, unsigned n, const uint32_t *args)
{
    uint32_t saved = c->gpr[4];
    uint32_t sp = saved - 0x80u;
    unsigned i;
    for (i = 0; i < n; i++) {
        wr32(sp + 4u + 4u * i, args[i]);
    }
    wr32(sp, 0xFFFFFFF0u);
    c->gpr[4] = sp;
    dispatch(c, fn);
    c->gpr[4] = saved;
    return c->gpr[0];
}

static void guest_wndproc(Cpu *c)
{
    uint32_t sp = c->gpr[4];
    uint32_t hwnd = rd32(sp + 4u);
    uint32_t msg = rd32(sp + 8u);
    uint32_t wp = rd32(sp + 12u);
    uint32_t lp = rd32(sp + 16u);
    uint32_t n = rd32(REC);
    uint32_t ret = 0;
    if (n < 64u) {
        wr32(REC + 4u + n * 16u + 0u, hwnd);
        wr32(REC + 4u + n * 16u + 4u, msg);
        wr32(REC + 4u + n * 16u + 8u, wp);
        wr32(REC + 4u + n * 16u + 12u, lp);
    }
    wr32(REC, n + 1u);
    if (msg == 0x0400u) {
        ret = wp + 1u;
    } else if (msg == 0x000Du) {
        ret = 0;
    }
    c->gpr[0] = ret;
    c->gpr[4] = sp + 4u + 16u; /* stdcall WndProc: pop 4 args */
}

static void guest_timerproc(Cpu *c)
{
    uint32_t sp = c->gpr[4];
    wr32(TIMER_FLAG, rd32(sp + 12u)); /* id */
    c->gpr[0] = 0;
    c->gpr[4] = sp + 4u + 16u;
}

static uint32_t rec_has(uint32_t msg)
{
    uint32_t n = rd32(REC);
    uint32_t i;
    for (i = 0; i < n && i < 64u; i++) {
        if (rd32(REC + 4u + i * 16u + 4u) == msg) {
            return 1;
        }
    }
    return 0;
}

static void test_class_window(void)
{
    uint32_t a[14];
    uint32_t hwnd;
    /* Register a class with WndProc 0x00410000, cbWndExtra=2 */
    vt_zero(0x10021000u, 0x80);
    vt_put32(0x10021000u + 0x00u, 0x00000003u); /* style CS_HREDRAW|CS_VREDRAW */
    vt_put32(0x10021000u + 0x04u, g_guest_addr);
    vt_put32(0x10021000u + 0x0cu, 2u); /* cbWndExtra */
    vt_put32(0x10021000u + 0x24u, 0x10021040u);
    vt_puts(0x10021040u, "TestClass");
    VT_CHECK(hc(UREGH(RegisterClassA, hle_user32_RegisterClassA), 1, (uint32_t[]){ 0x10021000u }) != 0u);
    /* duplicate registration fails */
    VT_CHECK(hc(UA.RegisterClassA, 1, (uint32_t[]){ 0x10021000u }) == 0u);
    vt_puts(0x10021080u, "Test Window");
    memset(a, 0, sizeof(a));
    a[1] = 0x10021040u;
    a[2] = 0x10021080u;
    a[3] = 0x00cf0000u; /* WS_OVERLAPPEDWINDOW */
    a[4] = 10;
    a[5] = 20;
    a[6] = 320;
    a[7] = 240;
    hwnd = hc(UREGH(CreateWindowExA, hle_user32_CreateWindowExA), 12, a);
    VT_CHECK(hwnd >= 0x10000u);
    VT_CHECK(rec_has(1u)); /* WM_CREATE */
    {
        uint32_t a2[2];
        a2[0] = hwnd;
        a2[1] = 0x10021100u;
        VT_CHECK(hc(UREGH(GetClientRect, hle_user32_GetClientRect), 2, a2) == 1u);
        VT_CHECK(vt_get32(0x10021100u) == 0u && vt_get32(0x10021108u) == 320u && vt_get32(0x1002110cu) == 240u);
        VT_CHECK(hc(UREGH(GetWindowRect, hle_user32_GetWindowRect), 2, a2) == 1u);
        VT_CHECK(vt_get32(0x10021100u) == 10u && vt_get32(0x10021104u) == 20u);
        VT_CHECK(vt_get32(0x10021108u) == 330u && vt_get32(0x1002110cu) == 260u);
    }
    /* SendMessageA -> WndProc runs synchronously and returns EAX (wParam+1). */
    VT_CHECK(hc(UREGH(SendMessageA, hle_user32_SendMessageA), 4,
                (uint32_t[]){ hwnd, 0x0400u, 41u, 0u }) == 42u);
    VT_CHECK(hc(UREGH(DefWindowProcA, hle_user32_DefWindowProcA), 4,
                (uint32_t[]){ hwnd, 0x000fu, 0u, 0u }) == 0u);
    /* SetWindowTextA stores the title without invoking the user proc. */
    vt_puts(0x10021120u, "Renamed");
    VT_CHECK(hc(UREGH(SetWindowTextA, hle_user32_SetWindowTextA), 2, (uint32_t[]){ hwnd, 0x10021120u }) == 1u);
    {
        uint32_t args[4] = { hwnd, 0x000Du, 64u, 0x10021140u };
        VT_CHECK(hc(UA.SendMessageA, 4, args) == 0u); /* guest WndProc's own answer */
        VT_CHECK(hc(UREGH(DefWindowProcA, hle_user32_DefWindowProcA), 4,
                    (uint32_t[]){ hwnd, 0x000Du, 64u, 0x10021140u }) == 7u);
        VT_CHECK(strcmp((char *)(g_mem + 0x10021140u), "Renamed") == 0);
    }
    /* MoveWindow(hwnd,x,y,w,h,repaint) now has 6 args */
    VT_CHECK(hc(UREGH(MoveWindow, hle_user32_MoveWindow), 6, (uint32_t[]){ hwnd, 30u, 40u, 400u, 300u, 0u }) == 1u);
    {
        uint32_t a2[2];
        a2[0] = hwnd;
        a2[1] = 0x10021100u;
        (void)hc(UA.GetWindowRect, 2, a2);
        VT_CHECK(vt_get32(0x10021100u) == 30u && vt_get32(0x10021108u) == 430u);
        (void)hc(UA.GetClientRect, 2, a2);
        VT_CHECK(vt_get32(0x10021108u) == 400u && vt_get32(0x1002110cu) == 300u);
    }
    /* EnableWindow / IsWindowEnabled */
    VT_CHECK(hc(UREGH(EnableWindow, hle_user32_EnableWindow), 2, (uint32_t[]){ hwnd, 0u }) == 0u);
    VT_CHECK(hc(UREGH(IsWindowEnabled, hle_user32_IsWindowEnabled), 1, (uint32_t[]){ hwnd }) == 0u);
    VT_CHECK(hc(UA.EnableWindow, 2, (uint32_t[]){ hwnd, 1u }) == 1u);
    VT_CHECK(hc(UA.IsWindowEnabled, 1, (uint32_t[]){ hwnd }) == 1u);
    /* window words (cbWndExtra=2 bytes -> word index 0 and 1) */
    VT_CHECK(hc(UREGH(SetWindowWord, hle_user32_SetWindowWord), 3, (uint32_t[]){ hwnd, 0u, 0x1234u }) == 0u);
    VT_CHECK(hc(UREGH(GetWindowWord, hle_user32_GetWindowWord), 2, (uint32_t[]){ hwnd, 0u }) == 0x1234u);
    VT_CHECK(hc(UA.SetWindowWord, 3, (uint32_t[]){ hwnd, 1u, 0xbeefu }) == 0u);
    VT_CHECK(hc(UA.GetWindowWord, 2, (uint32_t[]){ hwnd, 1u }) == 0xbeefu);
    VT_CHECK(hc(UA.GetWindowWord, 2, (uint32_t[]){ hwnd, 0u }) == 0x1234u);
    /* properties (string keys) */
    vt_puts(0x10021160u, "RRrectL");
    VT_CHECK(hc(UREGH(SetPropA, hle_user32_SetPropA), 3, (uint32_t[]){ hwnd, 0x10021160u, 0x40123u }) == 1u);
    VT_CHECK(hc(UREGH(GetPropA, hle_user32_GetPropA), 2, (uint32_t[]){ hwnd, 0x10021160u }) == 0x40123u);
    vt_puts(0x10021180u, "Other");
    VT_CHECK(hc(UA.GetPropA, 2, (uint32_t[]){ hwnd, 0x10021180u }) == 0u);
    VT_CHECK(hc(UA.SetPropA, 3, (uint32_t[]){ hwnd, 0x10021160u, 0u }) == 1u);
    VT_CHECK(hc(UA.GetPropA, 2, (uint32_t[]){ hwnd, 0x10021160u }) == 0u);
    /* ShowWindow -> platform headless open, WM_SHOWWINDOW + WM_SIZE sent */
    VT_CHECK(hc(UREGH(ShowWindow, hle_user32_ShowWindow), 2, (uint32_t[]){ hwnd, 5u }) == 0u);
    VT_CHECK(rec_has(0x0018u));
    /* GetDC / ReleaseDC / BeginPaint / EndPaint */
    {
        uint32_t hdc = hc(UREGH(GetDC, hle_user32_GetDC), 1, (uint32_t[]){ hwnd });
        VT_CHECK(hdc != 0u);
        VT_CHECK(hc(UREGH(ReleaseDC, hle_user32_ReleaseDC), 2, (uint32_t[]){ hwnd, hdc }) == 1u);
        vt_zero(0x100211a0u, 0x40);
        VT_CHECK(hc(UREGH(BeginPaint, hle_user32_BeginPaint), 2, (uint32_t[]){ hwnd, 0x100211a0u }) == hdc);
        VT_CHECK(vt_get32(0x100211a0u) == hdc);
        VT_CHECK(vt_get32(0x100211a0u + 8u) == 0u && vt_get32(0x100211a0u + 0x10u) == 400u);
        VT_CHECK(hc(UREGH(EndPaint, hle_user32_EndPaint), 2, (uint32_t[]){ hwnd, 0x100211a0u }) == 1u);
    }
    C->extra[7] = hwnd;
}

static void test_queue_paint_timers(void)
{
    uint32_t hwnd = C->extra[7];
    uint32_t msg[7];
    uint32_t args[5];
    /* InvalidateRect + Peek generates WM_PAINT when the queue is otherwise empty. */
    VT_CHECK(hc(UREGH(InvalidateRect, hle_user32_InvalidateRect), 3, (uint32_t[]){ hwnd, 0u, 1u }) == 1u);
    vt_zero(0x10022000u, 0x40);
    args[0] = 0x10022000u;
    args[1] = 0u;
    args[2] = 0u;
    args[3] = 0u;
    args[4] = 1u;
    memset(msg, 0, sizeof(msg));
    /* There might be queued messages left from ShowWindow; drain non-PAINT first */
    for (;;) {
        uint32_t m = 0;
        vt_zero(0x10022000u, 0x40);
        if (!hc(UREGH(PeekMessageA, hle_user32_PeekMessageA), 5, args)) {
            break;
        }
        m = vt_get32(0x10022000u + 4u);
        if (m == 0x000fu) {
            break;
        }
    }
    VT_CHECK(vt_get32(0x10022000u + 4u) == 0x000fu);
    VT_CHECK(vt_get32(0x10022000u + 0u) == hwnd);
    VT_CHECK(hc(UREGH(DispatchMessageA, hle_user32_DispatchMessageA), 1, (uint32_t[]){ 0x10022000u }) == 0u);
    VT_CHECK(rec_has(0x000fu));
    /* PostMessageA / PeekMessageA filters */
    VT_CHECK(hc(UREGH(PostMessageA, hle_user32_PostMessageA), 4, (uint32_t[]){ hwnd, 0x0401u, 7u, 8u }) == 1u);
    args[1] = hwnd;
    args[4] = 0u; /* PM_NOREMOVE */
    VT_CHECK(hc(UA.PeekMessageA, 5, args) == 1u);
    VT_CHECK(vt_get32(0x10022000u + 4u) == 0x0401u && vt_get32(0x10022000u + 8u) == 7u && vt_get32(0x10022000u + 12u) == 8u);
    args[4] = 1u;
    VT_CHECK(hc(UA.PeekMessageA, 5, args) == 1u);
    VT_CHECK(hc(UA.PeekMessageA, 5, args) == 0u);
    /* Another thread sees neither this window's messages nor its repaints; a thread message
     * reaches only the thread it was posted to. */
    VT_CHECK(hc(UA.PostMessageA, 4, (uint32_t[]){ hwnd, 0x0401u, 7u, 8u }) == 1u);
    g_test_tid = 2u;
    args[1] = 0u;
    VT_CHECK(hc(UA.PeekMessageA, 5, args) == 0u);
    g_test_tid = 1u;
    VT_CHECK(hc(UREGH(PostThreadMessageA, hle_user32_PostThreadMessageA), 4, (uint32_t[]){ 2u, 0x0402u, 1u, 2u }) == 1u);
    VT_CHECK(hc(UA.PeekMessageA, 5, args) == 1u && vt_get32(0x10022000u + 4u) == 0x0401u);
    VT_CHECK(hc(UA.PeekMessageA, 5, args) == 0u);
    g_test_tid = 2u;
    VT_CHECK(hc(UA.PeekMessageA, 5, args) == 1u && vt_get32(0x10022000u + 4u) == 0x0402u);
    g_test_tid = 1u;
    /* GetMessageA returns 0 for WM_QUIT and fills MSG. */
    args[0] = 0x10022000u;
    args[1] = 0u;
    args[2] = 0u;
    args[3] = 0u;
    hc(UREGH(PostQuitMessage, hle_user32_PostQuitMessage), 1, (uint32_t[]){ 5u });
    VT_CHECK(hc(UREGH(GetMessageA, hle_user32_GetMessageA), 4, args) == 0u);
    VT_CHECK(vt_get32(0x10022000u + 4u) == 0x0012u && vt_get32(0x10022000u + 8u) == 5u);
    /* timers: WM_TIMER with id and no proc */
    VT_CHECK(hc(UREGH(SetTimer, hle_user32_SetTimer), 4, (uint32_t[]){ hwnd, 77u, 25u, 0u }) == 77u);
    hle_sleep_blocking(60u);
    memset(args, 0, sizeof(args));
    args[0] = 0x10022000u;
    args[4] = 1u;
    VT_CHECK(hc(UREGH(PeekMessageA, hle_user32_PeekMessageA), 5, args) == 1u);
    VT_CHECK(vt_get32(0x10022000u + 4u) == 0x0113u && vt_get32(0x10022000u + 8u) == 77u);
    VT_CHECK(hc(UREGH(KillTimer, hle_user32_KillTimer), 2, (uint32_t[]){ hwnd, 77u }) == 1u);
    VT_CHECK(hc(UREGH(KillTimer, hle_user32_KillTimer), 2, (uint32_t[]){ hwnd, 77u }) == 0u);
    /* SetTimer(0 id) allocates a nonzero id */
    {
        uint32_t id = hc(UA.SetTimer, 4, (uint32_t[]){ hwnd, 0u, 1000u, 0u });
        VT_CHECK(id >= 1u);
        VT_CHECK(hc(UA.KillTimer, 2, (uint32_t[]){ hwnd, id }) == 1u);
    }
    /* callback timer (guest TimerProc) via PeekMessage pump */
    {
        uint32_t proc = g_guest_addr + 0x40u;
        VT_CHECK(hc(UREGH(SetTimer, hle_user32_SetTimer), 4, (uint32_t[]){ hwnd, 78u, 20u, proc }) == 78u);
        wr32(TIMER_FLAG, 0u);
        hle_sleep_blocking(50u);
        memset(args, 0, sizeof(args));
        args[0] = 0x10022000u;
        args[4] = 1u;
        (void)hc(UREGH(PeekMessageA, hle_user32_PeekMessageA), 5, args);
        (void)hc(UREGH(DispatchMessageA, hle_user32_DispatchMessageA), 1, (uint32_t[]){ 0x10022000u }); /* TimerProc runs in DispatchMessage */
        VT_CHECK(vt_get32(TIMER_FLAG) == 78u);
        VT_CHECK(hc(UREGH(KillTimer, hle_user32_KillTimer), 2, (uint32_t[]){ hwnd, 78u }) == 1u);
    }
    /* After validating, GetUpdateRgn returns NULLREGION and puts an empty region */
    {
        uint32_t hrgn = hc(UREGH(CreateRectRgn, hle_gdi32_CreateRectRgn), 4, (uint32_t[]){ 0u, 0u, 1u, 1u });
        uint32_t out[3];
        VT_CHECK(hrgn != 0u);
        hc(UREGH(ValidateRect, hle_user32_ValidateRect), 2, (uint32_t[]){ hwnd, 0u });
        VT_CHECK(hc(UREGH(GetUpdateRgn, hle_user32_GetUpdateRgn), 3, (uint32_t[]){ hwnd, hrgn, 0u }) == 1u);
        out[0] = hrgn;
        out[1] = 0u;
        out[2] = 0u;
        VT_CHECK(hc(UREGH(GetRegionData, hle_gdi32_GetRegionData), 3, out) == 0x30u);
        /* after InvalidateRect, GetUpdateRgn reports a simple invalid region */
        hc(UREGH(InvalidateRect, hle_user32_InvalidateRect), 3, (uint32_t[]){ hwnd, 0u, 0u });
        VT_CHECK(hc(UA.GetUpdateRgn, 3, (uint32_t[]){ hwnd, hrgn, 0u }) == 2u);
    }
}

static void test_misc(void)
{
    uint32_t a[6];
    /* GetSystemMetrics: virtual screen is 640x480 */
    VT_CHECK(hc(UREGH(GetSystemMetrics, hle_user32_GetSystemMetrics), 1, (uint32_t[]){ 0u }) == 640u);
    VT_CHECK(hc(UA.GetSystemMetrics, 1, (uint32_t[]){ 1u }) == 480u);
    /* Keyboard layout name and empty keyboard state (headless, no SDL events) */
    vt_zero(0x10023000u, 0x20);
    VT_CHECK(hc(UREGH(GetKeyboardLayoutNameA, hle_user32_GetKeyboardLayoutNameA), 1, (uint32_t[]){ 0x10023000u }) == 1u);
    VT_CHECK(strcmp((char *)(g_mem + 0x10023000u), "00000409") == 0);
    vt_zero(0x10023020u, 0x120);
    VT_CHECK(hc(UREGH(GetKeyboardState, hle_user32_GetKeyboardState), 1, (uint32_t[]){ 0x10023020u }) == 1u);
    VT_CHECK(vt_get32(0x10023020u) == 0u);
    VT_CHECK(hc(UREGH(GetAsyncKeyState, hle_user32_GetAsyncKeyState), 1, (uint32_t[]){ 0x41u }) == 0u);
    /* cursor funcs */
    VT_CHECK(hc(UREGH(LoadCursorA, hle_user32_LoadCursorA), 2, (uint32_t[]){ 0u, 0x7f00u }) != 0u);
    VT_CHECK(hc(UREGH(LoadIconA, hle_user32_LoadIconA), 2, (uint32_t[]){ 0u, 0x66u }) != 0u);
    VT_CHECK(hc(UREGH(SetCursor, hle_user32_SetCursor), 1, (uint32_t[]){ 0x1234u }) != 0u);
    VT_CHECK(hc(UREGH(ShowCursor, hle_user32_ShowCursor), 1, (uint32_t[]){ 0u }) == 0xffffffffu); /* -1 */
    VT_CHECK(hc(UA.ShowCursor, 1, (uint32_t[]){ 1u }) == 0u);
    vt_zero(0x10023040u, 8);
    VT_CHECK(hc(UREGH(GetCursorPos, hle_user32_GetCursorPos), 1, (uint32_t[]){ 0x10023040u }) == 1u);
    /* rects */
    vt_put32(0x10023060u, 10); vt_put32(0x10023064u, 20); vt_put32(0x10023068u, 30); vt_put32(0x1002306cu, 40);
    VT_CHECK(hc(UREGH(OffsetRect, hle_user32_OffsetRect), 3, (uint32_t[]){ 0x10023060u, 5u, 0xfffffffdu }) == 1u);
    VT_CHECK(vt_get32(0x10023060u) == 15u && vt_get32(0x10023064u) == 17u && vt_get32(0x10023068u) == 35u && vt_get32(0x1002306cu) == 37u);
    VT_CHECK(hc(UREGH(SetRect, hle_user32_SetRect), 5, (uint32_t[]){ 0x10023060u, 1u, 2u, 3u, 4u }) == 1u);
    VT_CHECK(vt_get32(0x10023068u) == 3u);
    /* AdjustWindowRect(WS_OVERLAPPEDWINDOW): x-8, top-31, right+8, bottom+8 */
    VT_CHECK(hc(UREGH(AdjustWindowRect, hle_user32_AdjustWindowRect), 3, (uint32_t[]){ 0x10023060u, 0x00cf0000u, 0u }) == 1u);
    VT_CHECK(vt_get32(0x10023060u) == 0xfffffff9u && vt_get32(0x10023064u) == 0xffffffe3u);
    VT_CHECK(vt_get32(0x10023068u) == 11u && vt_get32(0x1002306cu) == 12u);
    /* client <-> screen */
    vt_put32(0x10023080u, 1); vt_put32(0x10023084u, 2);
    /* (no window handy here; GetParent(0) is 0) */
    VT_CHECK(hc(UREGH(GetParent, hle_user32_GetParent), 1, (uint32_t[]){ 0u }) == 0u);
    (void)a;
    VT_CHECK(hc(UREGH(MessageBeep, hle_user32_MessageBeep), 1, (uint32_t[]){ 0u }) == 1u);
    VT_CHECK(hc(UREGH(ClipCursor, hle_user32_ClipCursor), 1, (uint32_t[]){ 0u }) == 1u);
    VT_CHECK(hc(UREGH(MonitorFromWindow, hle_user32_MonitorFromWindow), 2, (uint32_t[]){ 0u, 0u }) != 0u);
    vt_zero(0x10023100u, 0x70);
    vt_put32(0x10023100u, 0x28u);
    VT_CHECK(hc(UREGH(GetMonitorInfoA, hle_user32_GetMonitorInfoA), 2, (uint32_t[]){ 0x1000u, 0x10023100u }) == 1u);
    VT_CHECK(vt_get32(0x10023100u + 12u) == 640u && vt_get32(0x10023100u + 16u) == 480u);
    VT_CHECK(vt_get32(0x10023100u + 36u) == 1u);
    /* SystemParametersInfoA(SPI_GETWORKAREA=0x30) */
    vt_zero(0x10023180u, 16);
    VT_CHECK(hc(UREGH(SystemParametersInfoA, hle_user32_SystemParametersInfoA), 4, (uint32_t[]){ 0x30u, 0u, 0x10023180u, 0u }) == 1u);
    VT_CHECK(vt_get32(0x10023188u) == 640u && vt_get32(0x1002318cu) == 480u);
    /* RegisterWindowMessageA is deterministic and in 0xC000..0xFFFF */
    vt_puts(0x100231a0u, "RRTestMessage");
    {
        uint32_t r1 = hc(UREGH(RegisterWindowMessageA, hle_user32_RegisterWindowMessageA), 1, (uint32_t[]){ 0x100231a0u });
        uint32_t r2 = hc(UA.RegisterWindowMessageA, 1, (uint32_t[]){ 0x100231a0u });
        VT_CHECK(r1 >= 0xc000u && r1 <= 0xffffu && r1 == r2);
    }
    /* wsprintfA: cdecl, reads args itself, leaves ESP alone */
    vt_puts(0x100231c0u, "%d+%u=%s 0x%04X 100%%");
    vt_puts(0x100231e0u, "yes");
    {
        uint32_t out = 0x10023200u;
        uint32_t f1[6] = { 0x100231c0u, (uint32_t)-5, 7u, 0x100231e0u, 0xabu, 0u };
        /* call handler with a fabricated stack that already holds only dest+fmt... */
        uint32_t sp = 0x10023300u;
        uint32_t saved;
        wr32(sp, 0xFFFFFFF0u);
        wr32(sp + 4u, out);
        wr32(sp + 8u, 0x100231c0u);
        wr32(sp + 12u, (uint32_t)-5);
        wr32(sp + 16u, 7u);
        wr32(sp + 20u, 0x100231e0u);
        wr32(sp + 24u, 0xabu);
        saved = C->gpr[4];
        C->gpr[4] = sp;
        dispatch(C, UREGH(wsprintfA, hle_user32_wsprintfA));
        VT_CHECK(C->gpr[4] == sp); /* cdecl: nothing popped */
        C->gpr[4] = saved;
        VT_CHECK(C->gpr[0] == 20u); /* strlen("-5+7=yes 0x00AB 100%") */
        VT_CHECK(strcmp((char *)(g_mem + out), "-5+7=yes 0x00AB 100%") == 0);
        (void)f1;
    }
}

static uint32_t g_dlg_init_calls;
static uint32_t g_dlg_command_calls;

static void guest_dlgproc(Cpu *c)
{
    uint32_t sp = c->gpr[4];
    uint32_t hwnd = rd32(sp + 4u);
    uint32_t msg = rd32(sp + 8u);
    uint32_t wp = rd32(sp + 12u);
    uint32_t lp = rd32(sp + 16u);
    uint32_t n = rd32(DREC);
    uint32_t ret = 0;
    (void)lp;
    if (n < 32u) {
        wr32(DREC + 4u + n * 16u + 0u, hwnd);
        wr32(DREC + 4u + n * 16u + 4u, msg);
        wr32(DREC + 4u + n * 16u + 8u, wp);
        wr32(DREC + 4u + n * 16u + 12u, lp);
    }
    wr32(DREC, n + 1u);
    if (msg == 0x0110u) { /* WM_INITDIALOG */
        uint32_t btn;
        g_dlg_init_calls++;
        btn = guest_import(c, UA.GetDlgItem, 2, (uint32_t[]){ hwnd, 1u });
        VT_CHECK(btn != 0u);
        /* BM_CLICK = 0x00F5 makes the built-in button send WM_COMMAND/BN_CLICKED */
        (void)guest_import(c, UA.SendMessageA, 4, (uint32_t[]){ btn, 0x00f5u, 0u, 0u });
    } else if (msg == 0x0111u) { /* WM_COMMAND */
        g_dlg_command_calls++;
        if ((wp & 0xffffu) == 1u && (wp >> 16) == 0u) {
            (void)guest_import(c, UA.EndDialog, 2, (uint32_t[]){ hwnd, 42u });
        }
    }
    c->gpr[0] = ret;
    c->gpr[4] = sp + 4u + 16u;
}

static uint32_t align4(uint32_t v)
{
    return (v + 3u) & ~3u;
}

static uint32_t put_wstr(uint32_t at, const char *s)
{
    size_t i = 0;
    while (s[i]) {
        wr16(at + (uint32_t)(i * 2u), (uint16_t)(unsigned char)s[i]);
        i++;
    }
    wr16(at + (uint32_t)(i * 2u), 0u);
    return at + (uint32_t)((i + 1u) * 2u);
}

static void test_dialog(void)
{
    uint32_t p = 0x10024000u;
    uint32_t base = p;
    uint32_t parent = C->extra[7];
    /* Register the handlers the guest dialog procedure calls before the dialog starts. */
    (void)UREGH(GetDlgItem, hle_user32_GetDlgItem);
    (void)UREGH(EndDialog, hle_user32_EndDialog);
    /* DLGTEMPLATE */
    vt_zero(base, 0x1000u);
    wr32(p + 0, 0x10cf0080u); /* WS_POPUP|WS_CAPTION|WS_SYSMENU|WS_VISIBLE|DS_MODALFRAME */
    wr32(p + 4, 0);
    wr16(p + 8, 2); /* cdit */
    wr16(p + 0x0a, 20);
    wr16(p + 0x0c, 20);
    wr16(p + 0x0e, 200);
    wr16(p + 0x10, 100);
    p += 0x12u;
    wr16(p, 0); p += 2; /* menu */
    wr16(p, 0); p += 2; /* class */
    p = put_wstr(p, "Road Rash Test Dialog");
    /* item 1: default push button, id 1 */
    p = align4(p);
    wr32(p + 0, 0x50000001u); /* WS_CHILD|WS_VISIBLE|BS_DEFPUSHBUTTON */
    wr32(p + 4, 0);
    wr16(p + 8, 10); wr16(p + 0x0a, 10); wr16(p + 0x0c, 50); wr16(p + 0x0e, 14);
    wr16(p + 0x10, 1);
    p += 0x12u;
    wr16(p, 0xffff); wr16(p + 2, 0x0080); p += 4; /* class Button */
    p = put_wstr(p, "OK");
    wr16(p, 0); p += 2; /* extra count */
    /* item 2: static text, id 0x100 */
    p = align4(p);
    wr32(p + 0, 0x50000000u);
    wr32(p + 4, 0);
    wr16(p + 8, 10); wr16(p + 0x0a, 30); wr16(p + 0x0c, 100); wr16(p + 0x0e, 12);
    wr16(p + 0x10, 0x100);
    p += 0x12u;
    wr16(p, 0xffff); wr16(p + 2, 0x0082); p += 4; /* class Static */
    p = put_wstr(p, "Hello dialog");
    wr16(p, 0); p += 2;
    g_dlg_init_calls = 0;
    g_dlg_command_calls = 0;
    wr32(DREC, 0u);
    {
        uint32_t a[5];
        a[0] = 0;
        a[1] = base;
        a[2] = parent;
        a[3] = g_guest_addr + 0x80u; /* dialog proc */
        a[4] = 0x5ca9b0u;
        VT_CHECK(hc(UREGH(DialogBoxParamA, hle_user32_DialogBoxParamA), 5, a) == 42u);
    }
    VT_CHECK(g_dlg_init_calls == 1u);
    VT_CHECK(g_dlg_command_calls == 1u);
    VT_CHECK((rd32(DREC + 4u + 4u) & 0xffffu) == 1u);
    VT_CHECK(rd32(DREC + 4u) >= 0x10000u);
    /* the dialog was destroyed and its children are gone: GetDlgItem returns 0 for it */
    VT_CHECK(hc(UREGH(GetDlgItem, hle_user32_GetDlgItem), 2, (uint32_t[]){ rd32(DREC + 4u), 1u }) == 0u);
}

static void test_destroy_and_focus(void)
{
    uint32_t hwnd = C->extra[7];
    uint32_t old;
    /* focus switching with/WM_SETFOCUS messages would recurse to the guest WndProc; just check value */
    old = hc(UREGH(SetFocus, hle_user32_SetFocus), 1, (uint32_t[]){ hwnd });
    (void)old;
    VT_CHECK(hc(UREGH(GetFocus, hle_user32_GetFocus), 0, NULL) == hwnd);
    VT_CHECK(hc(UREGH(SetForegroundWindow, hle_user32_SetForegroundWindow), 1, (uint32_t[]){ hwnd }) == 1u);
    VT_CHECK(hc(UREGH(SetWindowLongA, hle_user32_SetWindowLongA), 3, (uint32_t[]){ hwnd, (uint32_t)-16, 0x90000000u }) == 0x00cf0000u);
    VT_CHECK(hc(UREGH(DestroyWindow, hle_user32_DestroyWindow), 1, (uint32_t[]){ hwnd }) == 1u);
    VT_CHECK(hc(UA.DestroyWindow, 1, (uint32_t[]){ hwnd }) == 0u);
    VT_CHECK(hc(UA.SendMessageA, 4, (uint32_t[]){ hwnd, 0x0400u, 1u, 0u }) == 0u);
}

int main(void)
{
    uint32_t a[1];
    vt_runtime_init();
    C = vt_cpu();
    /* Trigger the runtime's one-time registration path before adding guest functions. */
    VT_CHECK(hc(UREGH(GetSystemMetrics, hle_user32_GetSystemMetrics), 1, (uint32_t[]){ 0u }) == 640u);
    rr_register(g_guest_addr, guest_wndproc);
    rr_register(g_guest_addr + 0x40u, guest_timerproc);
    rr_register(g_guest_addr + 0x80u, guest_dlgproc);
    fprintf(stderr, "[u32] class\n");
    test_class_window();
    fprintf(stderr, "[u32] queue\n");
    test_queue_paint_timers();
    fprintf(stderr, "[u32] misc\n");
    test_misc();
    fprintf(stderr, "[u32] dialog\n");
    test_dialog();
    fprintf(stderr, "[u32] destroy\n");
    test_destroy_and_focus();
    fprintf(stderr, "[u32] done\n");
    (void)a;
    printf("test_user32: %d checks, %d failures\n", vt_checks, vt_failures);
    return vt_failures ? 1 : 0;
}
