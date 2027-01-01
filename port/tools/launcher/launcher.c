/* Road Rash Port.exe: one click builds what changed and starts the game.
 *
 * It sits in the game folder (next to RoadRash95.exe and port/). It runs port/build.ps1, copies the result to
 * port/recomp/play/ and starts that copy, so a new build never collides with a game that is still open.
 * When the build fails it offers the last copy that worked. Made by tools/launcher/build.ps1.
 *
 * RR_WINDOW_HIDDEN=1 (tests): no windows; messages go to recomp/logs/launcher.log only. */
#include <windows.h>
#include <commctrl.h>
#include <stdio.h>
#include <stdarg.h>

#define TITLE L"Road Rash"
#define LONG_PATH 1024

static wchar_t g_root[LONG_PATH], g_logs[LONG_PATH];
static HWND g_window;
static BOOL g_quiet;

static void path_of(wchar_t *out, const wchar_t *rest) { _snwprintf(out, LONG_PATH, L"%ls\\%ls", g_root, rest); out[LONG_PATH - 1] = 0; }
static BOOL exists(const wchar_t *p) { return GetFileAttributesW(p) != INVALID_FILE_ATTRIBUTES; }

static void note(const wchar_t *text) {
    wchar_t p[LONG_PATH]; path_of(p, L"port\\recomp\\logs\\launcher.log");
    FILE *f = _wfopen(p, L"a, ccs=UTF-8");
    if (!f) return;
    SYSTEMTIME t; GetLocalTime(&t);
    fwprintf(f, L"%04d-%02d-%02d %02d:%02d:%02d %ls\n", t.wYear, t.wMonth, t.wDay, t.wHour, t.wMinute, t.wSecond, text);
    fclose(f);
}

static int say(UINT flags, const wchar_t *fmt, ...) {
    static wchar_t text[6000];
    va_list ap; va_start(ap, fmt); _vsnwprintf(text, 5999, fmt, ap); va_end(ap);
    text[5999] = 0;
    note(text);
    if (g_quiet) return IDYES;
    return MessageBoxW(g_window, text, TITLE, flags | MB_SETFOREGROUND);
}

static LRESULT CALLBACK window_proc(HWND w, UINT m, WPARAM a, LPARAM b) {
    if (m == WM_CLOSE) return 0; /* the build is short; stopping it halfway gains nothing */
    if (m == WM_CTLCOLORSTATIC) { SetBkMode((HDC)a, TRANSPARENT); return (LRESULT)GetSysColorBrush(COLOR_WINDOW); }
    return DefWindowProcW(w, m, a, b);
}

static void open_window(HINSTANCE inst) {
    INITCOMMONCONTROLSEX cc = { sizeof cc, ICC_PROGRESS_CLASS }; InitCommonControlsEx(&cc);
    WNDCLASSW c = { 0 };
    c.lpfnWndProc = window_proc; c.hInstance = inst; c.lpszClassName = L"RoadRashLauncher";
    c.hIcon = LoadIconW(inst, MAKEINTRESOURCEW(1)); c.hCursor = LoadCursorW(NULL, IDC_ARROW);
    c.hbrBackground = GetSysColorBrush(COLOR_WINDOW);
    RegisterClassW(&c);
    int dpi = (int)GetDpiForSystem();
#define S(v) MulDiv((v), dpi, 96)
    RECT r = { 0, 0, S(360), S(90) };
    DWORD style = WS_CAPTION | WS_POPUP;
    AdjustWindowRect(&r, style, FALSE);
    int w = r.right - r.left, h = r.bottom - r.top;
    g_window = CreateWindowW(c.lpszClassName, TITLE, style, (GetSystemMetrics(SM_CXSCREEN) - w) / 2,
                             (GetSystemMetrics(SM_CYSCREEN) - h) / 2, w, h, NULL, NULL, inst, NULL);
    HWND label = CreateWindowW(L"STATIC", L"Getting the latest version ready...", WS_CHILD | WS_VISIBLE, S(20), S(18), S(320), S(22), g_window, NULL, inst, NULL);
    HWND bar = CreateWindowW(PROGRESS_CLASSW, NULL, WS_CHILD | WS_VISIBLE | PBS_MARQUEE, S(20), S(48), S(320), S(16), g_window, NULL, inst, NULL);
    HFONT font = CreateFontW(-S(14), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0, CLEARTYPE_QUALITY, 0, L"Segoe UI");
    SendMessageW(label, WM_SETFONT, (WPARAM)font, TRUE);
    SendMessageW(bar, PBM_SETMARQUEE, TRUE, 20);
    ShowWindow(g_window, SW_SHOW);
}

static void wait_for(HANDLE process) {
    for (;;) {
        DWORD r = MsgWaitForMultipleObjects(1, &process, FALSE, INFINITE, QS_ALLINPUT);
        MSG m;
        while (PeekMessageW(&m, NULL, 0, 0, PM_REMOVE)) { TranslateMessage(&m); DispatchMessageW(&m); }
        if (r != WAIT_OBJECT_0 + 1) return;
    }
}

/* Starts a program without a console window, with its output in a file. */
static HANDLE start(wchar_t *command, const wchar_t *dir, const wchar_t *log) {
    SECURITY_ATTRIBUTES sa = { sizeof sa, NULL, TRUE };
    HANDLE out = CreateFileW(log, GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, &sa, CREATE_ALWAYS, 0, NULL);
    HANDLE in = CreateFileW(L"NUL", GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, &sa, OPEN_EXISTING, 0, NULL);
    STARTUPINFOW si = { sizeof si }; PROCESS_INFORMATION pi = { 0 };
    si.dwFlags = STARTF_USESTDHANDLES; si.hStdInput = in; si.hStdOutput = out; si.hStdError = out;
    BOOL ok = CreateProcessW(NULL, command, NULL, NULL, TRUE, CREATE_NO_WINDOW, NULL, dir, &si, &pi);
    DWORD error = GetLastError();
    if (out != INVALID_HANDLE_VALUE) CloseHandle(out);
    if (in != INVALID_HANDLE_VALUE) CloseHandle(in);
    if (!ok) { SetLastError(error); return NULL; }
    CloseHandle(pi.hThread);
    return pi.hProcess;
}

static void tail(const wchar_t *file, wchar_t *out, int room) {
    char buf[1201]; size_t n = 0;
    FILE *f = _wfopen(file, L"rb");
    out[0] = 0;
    if (!f) return;
    fseek(f, 0, SEEK_END); long size = ftell(f);
    fseek(f, size > 1200 ? size - 1200 : 0, SEEK_SET);
    n = fread(buf, 1, 1200, f); buf[n] = 0; fclose(f);
    MultiByteToWideChar(CP_UTF8, 0, buf, -1, out, room); out[room - 1] = 0;
}

static BOOL build(const wchar_t *port, const wchar_t *log) {
    wchar_t cmd[LONG_PATH * 2];
    SetEnvironmentVariableW(L"NO_COLOR", L"1");
    _snwprintf(cmd, LONG_PATH * 2, L"pwsh.exe -NoProfile -NonInteractive -ExecutionPolicy Bypass -File \"%ls\\build.ps1\"", port);
    HANDLE p = start(cmd, port, log);
    if (!p) { say(MB_ICONERROR, L"PowerShell 7 (pwsh) could not be started, so changes cannot be built (error %lu).", GetLastError()); return FALSE; }
    wait_for(p);
    DWORD code = 1; GetExitCodeProcess(p, &code); CloseHandle(p);
    return code == 0;
}

int WINAPI wWinMain(HINSTANCE inst, HINSTANCE prev, LPWSTR args, int show) {
    wchar_t port[LONG_PATH], game[LONG_PATH], built[LONG_PATH], play[LONG_PATH], exe[LONG_PATH], dll[LONG_PATH], from[LONG_PATH], log[LONG_PATH];
    wchar_t cmd[LONG_PATH * 2], v[8];
    (void)prev; (void)args; (void)show;
    g_quiet = GetEnvironmentVariableW(L"RR_WINDOW_HIDDEN", v, 8) > 0;
    GetModuleFileNameW(NULL, g_root, LONG_PATH);
    wchar_t *slash = wcsrchr(g_root, L'\\'); if (slash) *slash = 0;

    path_of(port, L"port"); path_of(game, L"RoadRash95.exe");
    if (!exists(port) || !exists(game)) {
        say(MB_ICONERROR, L"Keep this program in the game folder, next to RoadRash95.exe and the port folder.\n\nIt is now in:\n%ls", g_root);
        return 1;
    }
    path_of(g_logs, L"port\\recomp\\logs"); CreateDirectoryW(g_logs, NULL);
    path_of(play, L"port\\recomp\\play"); CreateDirectoryW(play, NULL);
    path_of(built, L"port\\recomp\\build\\obj\\rrsim.exe");
    path_of(exe, L"port\\recomp\\play\\RoadRashPort.exe");
    path_of(dll, L"port\\recomp\\play\\SDL3.dll");

    CreateMutexW(NULL, TRUE, L"Local\\RoadRashPortLauncher");
    if (GetLastError() == ERROR_ALREADY_EXISTS) { say(MB_ICONINFORMATION, L"The game is already open. Close it first to play the latest version."); return 1; }

    if (!g_quiet) open_window(inst);
    path_of(log, L"port\\recomp\\logs\\launcher-build.log");
    if (build(port, log)) {
        path_of(from, L"port\\third_party\\SDL3-3.4.22\\SDL3-3.4.22\\lib\\x64\\SDL3.dll");
        if (!CopyFileW(built, exe, FALSE) || !CopyFileW(from, dll, FALSE)) {
            say(MB_ICONERROR, L"The new version could not be put in place (error %lu). Is the game still open?", GetLastError());
            return 1;
        }
    } else {
        static wchar_t end[1300]; tail(log, end, 1300);
        if (!exists(exe)) { say(MB_ICONERROR, L"The latest code does not build, and there is no earlier version to play.\n\n%ls", end); return 1; }
        if (say(MB_ICONWARNING | MB_YESNO, L"The latest code does not build. Play the last version that worked?\n\n%ls", end) != IDYES) return 1;
    }

    SetEnvironmentVariableW(L"ROADRASH_ROOT", g_root);
    SetEnvironmentVariableW(L"RR_VIDEO_HEADLESS", NULL);
    if (!g_quiet) SetEnvironmentVariableW(L"RR_INPUT_SCRIPT", NULL);
    path_of(log, L"port\\recomp\\logs\\play.err.log");
    path_of(from, L"port\\recomp\\logs\\play.err.log.previous"); /* Options > Export log adds it */
    MoveFileExW(log, from, MOVEFILE_REPLACE_EXISTING);
    _snwprintf(cmd, LONG_PATH * 2, L"\"%ls\" \"%ls\"", exe, game);
    HANDLE p = start(cmd, g_root, log);
    if (!p) { say(MB_ICONERROR, L"The game could not be started (error %lu).", GetLastError()); return 1; }
    AllowSetForegroundWindow(GetProcessId(p)); /* the game window comes to the front */
    if (g_window) ShowWindow(g_window, SW_HIDE);
    wait_for(p);
    DWORD code = 0; GetExitCodeProcess(p, &code); CloseHandle(p);
    /* Windows error codes only: the game itself also ends with small numbers. 3 is abort(). */
    if (code >= 0xC0000000u || code == 3) {
        static wchar_t end[1300]; tail(log, end, 1300);
        say(MB_ICONERROR, L"The game stopped by itself (code %lX). Full log:\n%ls\n\n%ls", code, log, end);
    }
    return 0;
}
