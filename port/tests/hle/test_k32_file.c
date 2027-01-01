/* Dispatch tests for k32_file.c and k32_console.c. Uses a temporary game
 * folder and prefs folder under tests/hle/out, created by the test itself. */
#include "k32_test.h"
#include "../../platform/os.h"

extern void hle_kernel32_CreateFileA(Cpu *);
extern void hle_kernel32_CreateFileW(Cpu *);
extern void hle_kernel32_ReadFile(Cpu *);
extern void hle_kernel32_WriteFile(Cpu *);
extern void hle_kernel32_CloseHandle(Cpu *);
extern void hle_kernel32_SetFilePointerEx(Cpu *);
extern void hle_kernel32_GetFileSize(Cpu *);
extern void hle_kernel32_GetFileSizeEx(Cpu *);
extern void hle_kernel32_SetEndOfFile(Cpu *);
extern void hle_kernel32_FlushFileBuffers(Cpu *);
extern void hle_kernel32_GetFileType(Cpu *);
extern void hle_kernel32_FindFirstFileExW(Cpu *);
extern void hle_kernel32_FindNextFileW(Cpu *);
extern void hle_kernel32_FindClose(Cpu *);
extern void hle_kernel32_GetFileAttributesExW(Cpu *);
extern void hle_kernel32_GetFullPathNameA(Cpu *);
extern void hle_kernel32_GetDriveTypeA(Cpu *);
extern void hle_kernel32_GetTempPathW(Cpu *);
extern void hle_kernel32_CreateFileMappingA(Cpu *);
extern void hle_kernel32_MapViewOfFile(Cpu *);
extern void hle_kernel32_UnmapViewOfFile(Cpu *);
extern void hle_kernel32_GetOverlappedResult(Cpu *);
extern void hle_kernel32_CancelIo(Cpu *);
extern void hle_kernel32_GetConsoleMode(Cpu *);
extern void hle_kernel32_BuildCommDCBA(Cpu *);
extern void hle_runtime_start(const char *game_dir);

#define INV 0xffffffffu

static void put_ascii(uint32_t at, const char *s)
{
    uint32_t i;
    for (i = 0; s[i]; i++) {
        wr8(at + i, (uint8_t)s[i]);
    }
    wr8(at + i, 0);
}

static void put_wide(uint32_t at, const char *s)
{
    uint32_t i;
    for (i = 0; s[i]; i++) {
        wr16(at + 2u * i, (uint16_t)(unsigned char)s[i]);
    }
    wr16(at + 2u * i, 0);
}

static uint32_t host_write(const char *path, const char *data, size_t n)
{
    FILE *f = fopen(path, "wb");
    if (!f) {
        return 0;
    }
    fwrite(data, 1, n, f);
    fclose(f);
    return 1;
}

static size_t host_read(const char *path, char *buf, size_t cap)
{
    FILE *f = fopen(path, "rb");
    size_t n;
    if (!f) {
        return 0;
    }
    n = fread(buf, 1, cap, f);
    fclose(f);
    return n;
}

static uint32_t create_a(const char *name, uint32_t access, uint32_t disp)
{
    uint32_t p = T_stack + 0x7000u;
    put_ascii(p, name);
    return T7(hle_kernel32_CreateFileA, p, access, 1, 0, disp, 0x80u, 0);
}

static int host_exists(const char *path)
{
    return os_path_stat(path, NULL, NULL, NULL);
}

static uint32_t buf_for_saves(void)
{
    return T_stack + 0x7200u;
}

static uint32_t out_for_saves(void)
{
    return T_stack + 0x7400u;
}

static uint32_t name_for_saves(const char *name)
{
    uint32_t p = T_stack + 0x7900u;
    put_ascii(p, name);
    return p;
}

/* What hle_save_written was told. This test has its own hle_save_written (the build leaves comdlg32.c out
 * for it): the real one reads the save and draws a banner. */
static int g_save_reports;
static char g_save_report_path[64];
static int g_save_report_ok;
void hle_save_written(const char *path, int ok)
{
    g_save_reports++;
    snprintf(g_save_report_path, sizeof g_save_report_path, "%s", path ? path : "");
    g_save_report_ok = ok;
    /* the real hle_save_written logs this line when a save failed; the run_k32_tests.ps1 check reads it */
    if (!ok) {
        hle_log("The game could not be saved: %s", path ? path : "");
    }
}

/* audit 4 (saves): the game overwrites a save in place (0x43f7c0: GENERIC_WRITE, OPEN_ALWAYS, 0x08000000),
 * so the old save is never emptied and a clean close leaves exactly the 160 bytes written. A file that
 * cannot be opened for writing is reported through hle_save_written. */
static void test_saves(void)
{
    const char *a = "tests/hle/out/prefs/save/saveA.rrs";
    char got[512];
    uint32_t h;
    os_path_remove(a);
    /* a first save, written from nothing */
    h = create_a("save\\saveA.rrs", 0x40000000u, 2);
    CHECK(h != INV && h != 0, "CREATE_ALWAYS save handle %08x", (unsigned)h);
    put_ascii(buf_for_saves(), "OLD!");
    CHECK(T5(hle_kernel32_WriteFile, h, buf_for_saves(), 4, out_for_saves(), 0) == 1, "first save write");
    CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "first save close");
    CHECK(host_read(a, got, sizeof got) == 4 && memcmp(got, "OLD!", 4) == 0, "first save on disk [%s]", got);
    /* the game's open of a save that exists: GENERIC_WRITE, OPEN_ALWAYS, 0x08000000 */
    g_save_reports = 0;
    h = T7(hle_kernel32_CreateFileA, name_for_saves("save\\saveA.rrs"), 0x40000000u, 0, 0, 4, 0x08000000u, 0);
    CHECK(h != INV && h != 0, "OPEN_ALWAYS save handle %08x", (unsigned)h);
    CHECK(host_read(a, got, sizeof got) == 4 && memcmp(got, "OLD!", 4) == 0, "old save not emptied by the open");
    put_ascii(buf_for_saves(), "NEW!");
    CHECK(T5(hle_kernel32_WriteFile, h, buf_for_saves(), 4, out_for_saves(), 0) == 1, "overwrite write");
    CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "overwrite close");
    CHECK(g_save_reports == 1 && g_save_report_ok == 1 && strstr(g_save_report_path, "saveA.rrs") != NULL,
          "a writable close reports the save as written (%d)", g_save_reports);
    CHECK(host_read(a, got, sizeof got) == 4 && memcmp(got, "NEW!", 4) == 0, "the save holds the new data [%s]", got);
    /* 160 bytes, the size of a saved game, in place */
    h = T7(hle_kernel32_CreateFileA, name_for_saves("save\\saveA.rrs"), 0x40000000u, 0, 0, 4, 0x08000000u, 0);
    CHECK(h != INV && h != 0, "handle for a full save");
    {
        uint32_t k;
        for (k = 0; k < 160; k++) {
            wr8(buf_for_saves() + k, (uint8_t)(k * 7 + 3));
        }
    }
    CHECK(T5(hle_kernel32_WriteFile, h, buf_for_saves(), 160, out_for_saves(), 0) == 1 && rd32(out_for_saves()) == 160,
          "write 160 bytes");
    CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "close the full save");
    {
        int same = host_read(a, got, sizeof got) == 160;
        for (uint32_t k = 0; k < 160 && same; k++) {
            same = (uint8_t)got[k] == (uint8_t)(k * 7 + 3);
        }
        CHECK(same, "the save is exactly the 160 bytes written");
    }
    CHECK(!host_exists("tests/hle/out/prefs/save/saveA.rrs.tmp"), "no temporary file next to the save");
    /* a save that cannot be opened for writing is reported: a directory where the file should be */
    g_save_reports = 0;
    os_path_mkdir("tests/hle/out/prefs/save/blocked.RRS");
    h = T7(hle_kernel32_CreateFileA, name_for_saves("save\\blocked.RRS"), 0x40000000u, 0, 0, 2, 0x08000000u, 0);
    CHECK(h == INV, "a directory cannot be opened as a save");
    CHECK(g_save_reports == 1 && g_save_report_ok == 0 && strstr(g_save_report_path, "blocked.RRS") != NULL,
          "the failed open reports through hle_save_written (%d)", g_save_reports);
    os_path_remove("tests/hle/out/prefs/save/blocked.RRS");
}
int main(void)
{
    const char *game = "tests/hle/out/game";
    const char *prefs = "tests/hle/out/prefs";
    uint32_t buf, outn;
    char hostbuf[256];
    T_begin();
    buf = T_stack + 0x7200u;
    outn = T_stack + 0x7400u;
    os_path_mkdir("tests/hle/out");
    os_path_remove("tests/hle/out/prefs/save/new.txt");
    os_path_remove("tests/hle/out/prefs/save");
    os_path_remove("tests/hle/out/prefs/AUDIO/TEST.TXT");
    os_path_remove("tests/hle/out/prefs/AUDIO");
    os_path_mkdir(game);
    os_path_mkdir(prefs);
    os_path_mkdir("tests/hle/out/game/AUDIO");
    host_write("tests/hle/out/game/AUDIO/TEST.TXT", "HelloFile", 9);
#ifdef _WIN32
    _putenv_s("ROADRASH_PREFS", prefs);
#else
    setenv("ROADRASH_PREFS", prefs, 1);
#endif
    hle_runtime_start(game);
    {
        uint32_t h;
        uint32_t n = 0;
        h = create_a("audio\\test.txt", 0x80000000u, 3);
        CHECK(h != INV && h != 0, "CreateFileA read handle %08x", (unsigned)h);
        CHECK(T5(hle_kernel32_ReadFile, h, buf, 5, outn, 0) == 1 && rd32(outn) == 5, "ReadFile 5");
        CHECK(memcmp(g_mem + buf, "Hello", 5) == 0, "ReadFile content");
        CHECK(T2(hle_kernel32_GetFileSize, h, outn) == 9, "GetFileSize");
        CHECK(T2(hle_kernel32_GetFileSizeEx, h, outn) == 1 && rd64(outn) == 9, "GetFileSizeEx");
        CHECK(T1(hle_kernel32_GetFileType, h) == 1, "GetFileType disk");
        /* SetFilePointerEx(h, 0 (lo/hi), &newpos, FILE_BEGIN) */
        CHECK(T5(hle_kernel32_SetFilePointerEx, h, 0, 0, outn, 0) == 1 && rd64(outn) == 0,
              "SetFilePointerEx begin");
        CHECK(T5(hle_kernel32_ReadFile, h, buf, 9, outn, 0) == 1 && rd32(outn) == 9, "ReadFile whole");
        CHECK(memcmp(g_mem + buf, "HelloFile", 9) == 0, "ReadFile whole content");
        CHECK(T1(hle_kernel32_FlushFileBuffers, h) == 1, "FlushFileBuffers");
        CHECK(T1(hle_kernel32_CancelIo, h) == 1, "CancelIo");
        CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "CloseHandle file");
        CHECK(T1(hle_kernel32_CloseHandle, h) == 0, "CloseHandle invalid");
        CHECK(hle_error_get() == 6, "invalid handle error %u", (unsigned)hle_error_get());
        CHECK(create_a("audio\\missing.txt", 0x80000000u, 3) == INV, "missing file fails");
        CHECK(hle_error_get() == 2, "missing error %u", (unsigned)hle_error_get());
    }
    {
        uint32_t st = T_stack + 0x7500u;
        uint32_t name = T_stack + 0x7600u;
        put_wide(name, "AUDIO/TEST.TXT");
        CHECK(T3(hle_kernel32_GetFileAttributesExW, name, 0, st) == 1, "GetFileAttributesExW");
        CHECK((rd32(st) & 0x10u) == 0, "file is not a directory");
        CHECK(rd32(st + 32) == 9, "file attributes size %u", (unsigned)rd32(st + 32));
    }
    {
        uint32_t find = T_stack + 0x7700u, name = T_stack + 0x7800u;
        uint32_t h;
        put_wide(name, "AUDIO\\*.TXT");
        h = T6(hle_kernel32_FindFirstFileExW, name, 0, find, 0, 0, 0);
        CHECK(h != INV && h != 0, "FindFirstFileExW handle %08x", (unsigned)h);
        {
            char nm[260];
            for (int i = 0; i < 259; i++) {
                nm[i] = (char)(rd16(find + 44u + 2u * (uint32_t)i) & 0xff);
                if (!nm[i]) break;
            }
            CHECK(strcmp(nm, "TEST.TXT") == 0, "FindFirstFileExW name [%s]", nm);
        }
        CHECK(T2(hle_kernel32_FindNextFileW, h, find) == 0, "FindNextFileW end");
        CHECK(hle_error_get() == 18, "no more files error %u", (unsigned)hle_error_get());
        CHECK(T1(hle_kernel32_FindClose, h) == 1, "FindClose");
    }
    {
        uint32_t h = create_a("save\\new.txt", 0xc0000000u, 2);
        CHECK(h != INV && h != 0, "CreateFileA write handle %08x", (unsigned)h);
        put_ascii(buf, "Saved!");
        CHECK(T5(hle_kernel32_WriteFile, h, buf, 6, outn, 0) == 1 && rd32(outn) == 6, "WriteFile");
        CHECK(T5(hle_kernel32_SetFilePointerEx, h, 4, 0, outn, 0) == 1, "seek for truncate");
        CHECK(T1(hle_kernel32_SetEndOfFile, h) == 1, "SetEndOfFile");
        CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "close written file");
        memset(hostbuf, 0, sizeof hostbuf);
        CHECK(host_read("tests/hle/out/prefs/save/new.txt", hostbuf, sizeof hostbuf) == 4 &&
              memcmp(hostbuf, "Save", 4) == 0, "written file in prefs folder [%s]", hostbuf);
    }
    {
        uint32_t h = create_a("AUDIO/TEST.TXT", 0xc0000000u, 3);
        CHECK(h != INV && h != 0, "copy-on-write open %08x", (unsigned)h);
        put_ascii(buf, "XY");
        CHECK(T5(hle_kernel32_WriteFile, h, buf, 2, outn, 0) == 1, "write copy");
        CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "close copy");
        memset(hostbuf, 0, sizeof hostbuf);
        CHECK(host_read("tests/hle/out/game/AUDIO/TEST.TXT", hostbuf, sizeof hostbuf) == 9 &&
              memcmp(hostbuf, "HelloFile", 9) == 0, "original game file unchanged");
        memset(hostbuf, 0, sizeof hostbuf);
        CHECK(host_read("tests/hle/out/prefs/AUDIO/TEST.TXT", hostbuf, sizeof hostbuf) == 9 &&
              memcmp(hostbuf, "XYlloFile", 9) == 0, "prefs copy modified [%s]", hostbuf);
    }
    {
        uint32_t h = create_a("AUDIO/TEST.TXT", 0x80000000u, 3);
        uint32_t map, view;
        CHECK(h != INV && h != 0, "open read for mapping");
        map = T6(hle_kernel32_CreateFileMappingA, h, 0, 4, 0, 0, 0);
        CHECK(map != 0, "CreateFileMappingA %08x", (unsigned)map);
        view = T5(hle_kernel32_MapViewOfFile, map, 2, 0, 0, 0);
        CHECK(view != 0, "MapViewOfFile %08x", (unsigned)view);
        CHECK(rd8(view) == 'X' && rd8(view + 1) == 'Y', "mapped content");
        wr8(view, 'Z');
        CHECK(T1(hle_kernel32_UnmapViewOfFile, view) == 1, "UnmapViewOfFile");
        CHECK(T1(hle_kernel32_CloseHandle, map) == 1, "close mapping handle");
        CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "close map file");
        memset(hostbuf, 0, sizeof hostbuf);
        CHECK(host_read("tests/hle/out/prefs/AUDIO/TEST.TXT", hostbuf, sizeof hostbuf) == 9 &&
              hostbuf[0] == 'Z', "mapping wrote back to prefs file");
    }
    {
        uint32_t h = create_a("AUDIO/TEST.TXT", 0x80000000u, 3);
        uint32_t ov = T_stack + 0x7a00u;
        memset(g_mem + ov, 0, 20);
        wr32(ov + 8, 2);                /* Offset = 2 */
        CHECK(T5(hle_kernel32_ReadFile, h, buf, 4, outn, ov) == 1 && rd32(outn) == 4, "overlapped ReadFile");
        CHECK(memcmp(g_mem + buf, "lloF", 4) == 0, "overlapped read content");
        CHECK(rd32(ov + 4) == 4, "overlapped InternalHigh %u", (unsigned)rd32(ov + 4));
        CHECK(T4(hle_kernel32_GetOverlappedResult, h, ov, outn, 0) == 1 && rd32(outn) == 4,
              "GetOverlappedResult");
        CHECK(T1(hle_kernel32_CloseHandle, h) == 1, "close overlapped file");
    }
    {
        uint32_t out = T_stack + 0x7b00u, part = T_stack + 0x7c00u;
        uint32_t name = T_stack + 0x7d00u;
        char got[512];
        uint32_t n;
        put_ascii(name, "AUDIO\\TEST.TXT");
        n = T4(hle_kernel32_GetFullPathNameA, name, 260, out, part);
        CHECK(n > 0, "GetFullPathNameA len %u", (unsigned)n);
        for (uint32_t i = 0; i <= n && i < 511; i++) {
            got[i] = (char)rd8(out + i);
        }
        got[n < 511 ? n : 511] = 0;
        CHECK(strcmp(got, "C:\\RoadRash\\AUDIO\\TEST.TXT") == 0, "GetFullPathNameA [%s]", got);
        CHECK(strcmp((char *)g_mem + rd32(part), "TEST.TXT") == 0, "GetFullPathNameA file part");
        CHECK(T1(hle_kernel32_GetDriveTypeA, out) == 3, "GetDriveTypeA fixed");
        CHECK(T2(hle_kernel32_GetTempPathW, 260, out) > 0, "GetTempPathW");
    }
    {
        uint32_t mode = T_stack + 0x7e00u, dcb = T_stack + 0x7f00u;
        uint32_t s = T_stack + 0x8000u;
        CHECK(T2(hle_kernel32_GetConsoleMode, 0xfffffff5u, mode) == 1 && rd32(mode) == 3,
              "GetConsoleMode stdout");
        put_ascii(s, "baud=19200 parity=N data=8 stop=1");
        CHECK(T2(hle_kernel32_BuildCommDCBA, s, dcb) == 1 && rd32(dcb) == 28 &&
              rd32(dcb + 4) == 19200, "BuildCommDCBA");
    }
    test_saves();
    T_end();
    return T_report("test_k32_file");
}
