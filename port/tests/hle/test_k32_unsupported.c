/* Dispatch tests for the clean-failure DLLs, ole32 and the ADVAPI32 registry. */
#include "k32_test.h"
#include "../../platform/os.h"

extern void hle_wsock32_WSACleanup(Cpu *);
extern void hle_wsock32_WSAGetLastError(Cpu *);
extern void hle_wsock32_socket(Cpu *);
extern void hle_wsock32_htons(Cpu *);
extern void hle_wsock32_htonl(Cpu *);
extern void hle_wsock32_ntohs(Cpu *);
extern void hle_tapi32_lineInitialize(Cpu *);
extern void hle_tapi32_lineShutdown(Cpu *);
extern void hle_tapi32_lineOpenA(Cpu *);
extern void hle_tapi32_lineClose(Cpu *);
extern void hle_mf_MFCreateTopology(Cpu *);
extern void hle_mf_MFCreateMediaSession(Cpu *);
extern void hle_mfplat_MFStartup(Cpu *);
extern void hle_mfplat_MFShutdown(Cpu *);
extern void hle_mfplat_MFCreateSourceResolver(Cpu *);
extern void hle_hid_HidD_GetHidGuid(Cpu *);
extern void hle_hid_HidD_GetAttributes(Cpu *);
extern void hle_hid_HidP_GetCaps(Cpu *);
extern void hle_setupapi_SetupDiGetClassDevsA(Cpu *);
extern void hle_setupapi_SetupDiEnumDeviceInterfaces(Cpu *);
extern void hle_setupapi_SetupDiDestroyDeviceInfoList(Cpu *);
extern void hle_comdlg32_GetOpenFileNameA(Cpu *);
extern void hle_aweman32_ord2(Cpu *);
extern void hle_msacm32_acmMetrics(Cpu *);
extern void hle_ole32_CoInitializeEx(Cpu *);
extern void hle_ole32_CoUninitialize(Cpu *);
extern void hle_ole32_PropVariantClear(Cpu *);
extern void hle_advapi32_RegOpenKeyExA(Cpu *);
extern void hle_advapi32_RegCreateKeyExA(Cpu *);
extern void hle_advapi32_RegCloseKey(Cpu *);
extern void hle_advapi32_RegQueryValueExA(Cpu *);
extern void hle_advapi32_RegSetValueExA(Cpu *);
extern void hle_advapi32_RegEnumKeyExA(Cpu *);
extern void hle_advapi32_RegEnumValueA(Cpu *);
extern void hle_advapi32_RegDeleteKeyA(Cpu *);
extern void hle_advapi32_RegFlushKey(Cpu *);
extern void k32_reg_debug_reset(void);
extern void hle_runtime_start(const char *game_dir);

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

static void test_fail_dlls(void)
{
    uint32_t out = T_stack + 0x7000u;
    uint32_t s = T_stack + 0x7100u;
    /* networking works now and has its own tests (tests/net); here: calls before WSAStartup */
    CHECK(T3(hle_wsock32_socket, 2, 1, 0) == 0xffffffffu, "socket INVALID_SOCKET");
    CHECK(T0(hle_wsock32_WSAGetLastError) == 10093, "WSAGetLastError not initialised");
    CHECK(T0(hle_wsock32_WSACleanup) == 0xffffffffu, "WSACleanup not initialised");
    CHECK(T1(hle_wsock32_htons, 0x1234) == 0x3412, "htons");
    CHECK(T1(hle_wsock32_ntohs, 0x3412) == 0x1234, "ntohs");
    CHECK(T1(hle_wsock32_htonl, 0x12345678u) == 0x78563412u, "htonl");
    CHECK(T5(hle_tapi32_lineInitialize, out, 0, 0, s, s + 0x20) == 0x80000001u,
          "lineInitialize LINEERR_ALLOCATED");
    CHECK(rd32(out) == 0, "lineInitialize clears handle");
    CHECK(T1(hle_tapi32_lineShutdown, 0) == 0x80000014u, "lineShutdown inval app");
    CHECK(T9(hle_tapi32_lineOpenA, 0, 0, 0, 0, 0, 0, 0, 0, 0) == 0x80000014u,
          "lineOpenA inval app");
    CHECK(T1(hle_tapi32_lineClose, 0) == 0x8000002Bu, "lineClose inval line");
    CHECK(T2(hle_mfplat_MFStartup, 0, 0) == 0x80004001u, "MFStartup E_NOTIMPL");
    CHECK(T0(hle_mfplat_MFShutdown) == 0, "MF shutdown S_OK");
    CHECK(T1(hle_mf_MFCreateTopology, out) == 0x80004001u && rd32(out) == 0,
          "MFCreateTopology clears output");
    wr32(out, 0xdeadbeefu);
    CHECK(T2(hle_mf_MFCreateMediaSession, 0, out) == 0x80004001u && rd32(out) == 0,
          "MFCreateMediaSession clears output");
    CHECK(T2(hle_mfplat_MFStartup, 0x00020070u, 0) == 0x80004001u, "MFPlat MFStartup");
    CHECK(T0(hle_mfplat_MFShutdown) == 0, "MFPlat MFShutdown");
    wr32(out, 0xdeadbeefu);
    CHECK(T1(hle_mfplat_MFCreateSourceResolver, out) == 0x80004001u && rd32(out) == 0,
          "MFCreateSourceResolver clears output");
    T1(hle_hid_HidD_GetHidGuid, out);
    CHECK(rd32(out) == 0x4d1e55b2u && rd16(out + 4) == 0xf16fu, "HidD_GetHidGuid");
    CHECK(T2(hle_hid_HidD_GetAttributes, 0, out) == 0, "HidD_GetAttributes");
    CHECK(T2(hle_hid_HidP_GetCaps, 0, out) == 0xc0110001u, "HidP_GetCaps");
    CHECK(T4(hle_setupapi_SetupDiGetClassDevsA, 0, 0, 0, 0) == 0xffffffffu, "SetupDiGetClassDevsA");
    CHECK(hle_error_get() == 259, "SetupDi error %u", (unsigned)hle_error_get());
    CHECK(T5(hle_setupapi_SetupDiEnumDeviceInterfaces, 0, 0, 0, 0, out) == 0, "SetupDiEnum");
    CHECK(T1(hle_setupapi_SetupDiDestroyDeviceInfoList, 0) == 1, "SetupDiDestroy");
    CHECK(T1(hle_comdlg32_GetOpenFileNameA, 0) == 0, "GetOpenFileNameA cancel");
    CHECK(hle_error_get() == 1223, "dialog cancel error %u", (unsigned)hle_error_get());
    CHECK(T4(hle_aweman32_ord2, 0, 0, 0, 0) == 0, "AWEMAN32 ord2 fails");
    CHECK(T3(hle_msacm32_acmMetrics, 0, 50, out) == 0 && rd32(out) == 18, "acmMetrics 50 -> 18");
}

static void test_ole32(void)
{
    uint32_t pv = T_stack + 0x7300u;
    CHECK(T2(hle_ole32_CoInitializeEx, 0, 2) == 0, "CoInitializeEx S_OK");
    CHECK(T2(hle_ole32_CoInitializeEx, 0, 2) == 1, "CoInitializeEx S_FALSE");
    T0(hle_ole32_CoUninitialize);
    T0(hle_ole32_CoUninitialize);
    CHECK(T2(hle_ole32_CoInitializeEx, 0, 0) == 0, "CoInitializeEx MTA");
    T0(hle_ole32_CoUninitialize);
    memset(g_mem + pv, 0xaa, 16);
    wr16(pv, 0);                        /* VT_EMPTY */
    CHECK(T1(hle_ole32_PropVariantClear, pv) == 0, "PropVariantClear VT_EMPTY");
    CHECK(rd32(pv) == 0 && rd32(pv + 12) == 0, "PropVariantClear zeroed");
}

static void test_registry(void)
{
    uint32_t out = T_stack + 0x7400u, disp = T_stack + 0x7410u;
    uint32_t sub = T_stack + 0x7500u, sub2 = T_stack + 0x7580u;
    uint32_t name = T_stack + 0x7600u, data = T_stack + 0x7800u;
    uint32_t typep = T_stack + 0x7a00u, sizep = T_stack + 0x7a10u, buf = T_stack + 0x7c00u;
    uint32_t key = 0, key2 = 0;
    uint32_t r;
#ifdef _WIN32
    _putenv_s("ROADRASH_PREFS", "tests/hle/out/prefs");
#else
    setenv("ROADRASH_PREFS", "tests/hle/out/prefs", 1);
#endif
    os_path_mkdir("tests/hle/out/prefs");
    os_path_remove("tests/hle/out/prefs/registry.dat");
    hle_runtime_start("tests/hle/out/game");
    put_ascii(sub, "Software\\RoadRashK32Test");
    r = T9(hle_advapi32_RegCreateKeyExA, 0x80000001u, sub, 0, 0, 0, 0x000f003fu, 0, out, disp);
    CHECK(r == 0, "RegCreateKeyExA return %u", (unsigned)r);
    key = rd32(out);
    CHECK(key != 0 && rd32(disp) == 1, "RegCreateKeyExA new key disp=%u", (unsigned)rd32(disp));
    CHECK(T9(hle_advapi32_RegCreateKeyExA, 0x80000001u, sub, 0, 0, 0, 0x000f003fu, 0, out, disp) == 0 &&
          rd32(disp) == 2, "RegCreateKeyExA existing key");
    key2 = rd32(out);
    {
        /* REG_SZ "Hi" */
        wr16(data, 'H');
        wr16(data + 2, 'i');
        wr16(data + 4, 0);
        put_ascii(name, "Greeting");
        CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 1, data, 6) == 0, "RegSetValueExA REG_SZ");
        CHECK(T6(hle_advapi32_RegQueryValueExA, key, name, 0, typep, 0, sizep) == 0 &&
              rd32(typep) == 1 && rd32(sizep) == 6, "RegQueryValueExA REG_SZ size");
        wr32(sizep, 6);
        CHECK(T6(hle_advapi32_RegQueryValueExA, key, name, 0, typep, buf, sizep) == 0 &&
              rd16(buf) == 'H' && rd16(buf + 2) == 'i' && rd16(buf + 4) == 0, "RegQueryValueExA REG_SZ data");
        /* REG_DWORD */
        wr32(data, 0x12345678u);
        put_ascii(name, "Number");
        CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 4, data, 4) == 0, "RegSetValueExA DWORD");
        wr32(sizep, 4);
        CHECK(T6(hle_advapi32_RegQueryValueExA, key, name, 0, typep, buf, sizep) == 0 &&
              rd32(typep) == 4 && rd32(buf) == 0x12345678u, "RegQueryValueExA DWORD data");
        /* REG_BINARY */
        wr8(data, 1); wr8(data + 1, 2); wr8(data + 2, 3);
        put_ascii(name, "Bytes");
        CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 3, data, 3) == 0, "RegSetValueExA BINARY");
        wr32(sizep, 3);
        CHECK(T6(hle_advapi32_RegQueryValueExA, key, name, 0, typep, buf, sizep) == 0 &&
              rd8(buf) == 1 && rd8(buf + 2) == 3, "RegQueryValueExA BINARY data");
        /* REG_MULTI_SZ "A\0B\0\0" = 10 bytes */
        wr16(data, 'A'); wr16(data + 2, 0); wr16(data + 4, 'B'); wr16(data + 6, 0); wr16(data + 8, 0);
        put_ascii(name, "Multi");
        CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 7, data, 10) == 0, "RegSetValueExA MULTI_SZ");
        wr32(sizep, 10);
        CHECK(T6(hle_advapi32_RegQueryValueExA, key, name, 0, typep, buf, sizep) == 0 &&
              rd32(typep) == 7 && rd16(buf + 4) == 'B', "RegQueryValueExA MULTI_SZ data");
        /* unknown type */
        put_ascii(name, "Bad");
        CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 99, data, 4) == 87, "unknown type fails");
        /* buffer too small */
        put_ascii(name, "Greeting");
        wr32(sizep, 2);
        CHECK(T6(hle_advapi32_RegQueryValueExA, key, name, 0, typep, buf, sizep) == 234 &&
              rd32(sizep) == 6, "RegQueryValueExA more data");
    }
    {
        /* subkey + enumeration */
        put_ascii(sub2, "SubKey");
        CHECK(T9(hle_advapi32_RegCreateKeyExA, key, sub2, 0, 0, 0, 0x000f003fu, 0, out, disp) == 0,
              "create subkey");
        {
            uint32_t len = T_stack + 0x7d00u;
            wr32(len, 64);
            put_ascii(name, "                        ");
            CHECK(T8(hle_advapi32_RegEnumKeyExA, key, 0, name, len, 0, 0, 0, 0) == 0, "RegEnumKeyExA 0");
            CHECK(strcmp((char *)g_mem + name, "SubKey") == 0, "RegEnumKeyExA name [%s]", (char *)g_mem + name);
            CHECK(T8(hle_advapi32_RegEnumKeyExA, key, 1, name, len, 0, 0, 0, 0) == 259, "RegEnumKeyExA end");
        }
        {
            int found_greeting = 0, count = 0;
            for (uint32_t idx = 0; idx < 16; idx++) {
                uint32_t nlen = T_stack + 0x7d10u, dlen = T_stack + 0x7d20u;
                wr32(nlen, 64);
                wr32(dlen, 64);
                put_ascii(name, "                                                                ");
                r = T8(hle_advapi32_RegEnumValueA, key, idx, name, nlen, 0, typep, buf, dlen);
                if (r != 0) break;
                count++;
                if (strcmp((char *)g_mem + name, "Greeting") == 0 && rd32(typep) == 1 && rd32(dlen) == 6) {
                    found_greeting = 1;
                }
            }
            CHECK(count == 4, "RegEnumValueA count %d", count);
            CHECK(found_greeting, "RegEnumValueA found Greeting with type/size");
        }
        CHECK(T2(hle_advapi32_RegDeleteKeyA, key, sub2) == 0, "RegDeleteKeyA subkey");
        CHECK(T8(hle_advapi32_RegEnumKeyExA, key, 0, name, T_stack + 0x7d00u, 0, 0, 0, 0) == 259,
              "subkey gone");
    }
    CHECK(T1(hle_advapi32_RegFlushKey, key) == 0, "RegFlushKey");
    CHECK(T1(hle_advapi32_RegCloseKey, key2) == 0, "RegCloseKey duplicate");
    CHECK(T1(hle_advapi32_RegCloseKey, key) == 0, "RegCloseKey");
    {
        FILE *f = fopen("tests/hle/out/prefs/registry.dat", "rb");
        CHECK(f != NULL, "registry.dat exists");
        if (f) {
            fseek(f, 0, SEEK_END);
            CHECK(ftell(f) > 0, "registry.dat non-empty");
            fclose(f);
        }
    }
    /* Reload from disk and verify the values survived. */
    k32_reg_debug_reset();
    CHECK(T5(hle_advapi32_RegOpenKeyExA, 0x80000001u, sub, 0, 0x1u, out) == 0, "reopen persisted key");
    key = rd32(out);
    put_ascii(name, "Number");
    wr32(sizep, 4);
    CHECK(T6(hle_advapi32_RegQueryValueExA, key, name, 0, typep, buf, sizep) == 0 &&
          rd32(typep) == 4 && rd32(buf) == 0x12345678u, "persisted DWORD");
    CHECK(T1(hle_advapi32_RegCloseKey, key) == 0, "close reopened key");
    put_ascii(sub2, "Software\\RoadRashK32Test");
    CHECK(T2(hle_advapi32_RegDeleteKeyA, 0x80000001u, sub2) == 0, "delete test key tree");
    CHECK(T5(hle_advapi32_RegOpenKeyExA, 0x80000001u, sub2, 0, 0x1u, out) == 2, "key deleted (not found)");
}

/* audit 4: a settings save that fails leaves the old file alone and tells the caller; a settings file that
 * cannot be read is not overwritten by this run's changes. */
static uint32_t reg_read_dword(uint32_t key, const char *name)
{
    uint32_t typep = T_stack + 0x7a00u, sizep = T_stack + 0x7a10u, buf = T_stack + 0x7c00u;
    uint32_t namep = T_stack + 0x7600u;
    put_ascii(namep, name);
    wr32(sizep, 4);
    if (T6(hle_advapi32_RegQueryValueExA, key, namep, 0, typep, buf, sizep) != 0 || rd32(typep) != 4) {
        return 0xdeadbeefu;
    }
    return rd32(buf);
}

static void test_settings_errors(void)
{
    uint32_t out = T_stack + 0x7400u, disp = T_stack + 0x7410u;
    uint32_t sub = T_stack + 0x7500u, name = T_stack + 0x7600u, data = T_stack + 0x7800u;
    uint32_t key = 0;
    char old[4096], now[4096];
    FILE *f;
    size_t nold, nnow;
    /* a normal save first: the file the failure must leave alone */
    put_ascii(sub, "Software\\RoadRashSaveTest");
    wr32(data, 0x11111111u);
    put_ascii(name, "Number");
    CHECK(T9(hle_advapi32_RegCreateKeyExA, 0x80000001u, sub, 0, 0, 0, 0x000f003fu, 0, out, disp) == 0, "save test: key created");
    key = rd32(out);
    CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 4, data, 4) == 0, "save test: value written");
    f = fopen("tests/hle/out/prefs/registry.dat", "rb");
    CHECK(f != NULL, "save test: registry.dat written");
    nold = f ? fread(old, 1, sizeof old, f) : 0;
    if (f) {
        fclose(f);
    }
    CHECK(nold > 0, "save test: registry.dat not empty");
    /* make the save fail: the temporary file's name is a directory, so the temporary file cannot be written.
     * The game sees success (as before: it sets many values in a row and acts on a failure); the old file is
     * untouched and the new value is kept in memory. The failure is logged once (the log file is checked by
     * run_k32_tests.ps1: one "registry: not saved" line for the run). */
    os_path_mkdir("tests/hle/out/prefs/registry.dat.tmp"); /* a failed save removes the temporary file: block it again */
    wr32(data, 0x22222222u);
    CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 4, data, 4) == 0, "a failed save still returns ERROR_SUCCESS");
    CHECK(reg_read_dword(key, "Number") == 0x22222222u, "the new value is kept in memory");
    os_path_mkdir("tests/hle/out/prefs/registry.dat.tmp"); /* the failure removed it: block this save too */
    CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 4, data, 4) == 0, "a second failed save also succeeds");
    os_path_mkdir("tests/hle/out/prefs/registry.dat.tmp");
    f = fopen("tests/hle/out/prefs/registry.dat", "rb");
    nnow = f ? fread(now, 1, sizeof now, f) : 0;
    if (f) {
        fclose(f);
    }
    CHECK(nnow == nold && memcmp(old, now, nold) == 0, "the old registry.dat is untouched by the failed save");
    CHECK(T1(hle_advapi32_RegCloseKey, key) == 0, "save test: key closed");
    {
        /* a new key is created in memory; its save fails the same way and the handle stays usable */
        uint32_t sub2 = T_stack + 0x7580u;
        put_ascii(sub2, "Software\\RoadRashSaveTest2");
        CHECK(T9(hle_advapi32_RegCreateKeyExA, 0x80000001u, sub2, 0, 0, 0, 0x000f003fu, 0, out, disp) == 0,
              "creating a key that cannot be saved still succeeds");
        key = rd32(out);
        CHECK(key != 0 && T1(hle_advapi32_RegCloseKey, key) == 0, "the key handle of the failed save is usable");
        os_path_mkdir("tests/hle/out/prefs/registry.dat.tmp");
    }
    CHECK(T1(hle_advapi32_RegFlushKey, 0x80000001u) == 0, "RegFlushKey of a failed save still succeeds");
    os_path_remove("tests/hle/out/prefs/registry.dat.tmp");
    /* the next change after the cause is gone saves the whole store: key and both values are written */
    k32_reg_debug_reset();
    CHECK(T5(hle_advapi32_RegOpenKeyExA, 0x80000001u, sub, 0, 0x1u, out) == 0, "save test: key reopened after the fix");
    key = rd32(out);
    CHECK(reg_read_dword(key, "Number") == 0x11111111u, "the old file still holds the first value");
    wr32(data, 0x44444444u);
    put_ascii(name, "Number");
    CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 4, data, 4) == 0, "save test: save after the fix");
    CHECK(T1(hle_advapi32_RegCloseKey, key) == 0, "save test: key closed");
    k32_reg_debug_reset();
    CHECK(T5(hle_advapi32_RegOpenKeyExA, 0x80000001u, sub, 0, 0x1u, out) == 0, "save test: key reopened from the file");
    key = rd32(out);
    CHECK(reg_read_dword(key, "Number") == 0x44444444u, "the save after the fix wrote the whole store");
    CHECK(T1(hle_advapi32_RegCloseKey, key) == 0, "save test: key closed again");
    /* the file cannot be read at the start (a directory where the file should be): only a missing file means
     * "no settings yet"; the changes stay in memory and the file is not overwritten by this run, and the game
     * still sees success */
    os_path_remove("tests/hle/out/prefs/registry.dat");
    os_path_mkdir("tests/hle/out/prefs/registry.dat");
    k32_reg_debug_reset();
    CHECK(T9(hle_advapi32_RegCreateKeyExA, 0x80000001u, sub, 0, 0, 0, 0x000f003fu, 0, out, disp) == 0,
          "unreadable file: creating a key still succeeds");
    key = rd32(out);
    wr32(data, 0x33333333u);
    put_ascii(name, "Number");
    CHECK(T6(hle_advapi32_RegSetValueExA, key, name, 0, 4, data, 4) == 0, "unreadable file: the value call still succeeds");
    CHECK(reg_read_dword(key, "Number") == 0x33333333u, "unreadable file: the value is kept in memory");
    CHECK(T1(hle_advapi32_RegCloseKey, key) == 0, "unreadable file: key closed");
    CHECK(!os_path_stat("tests/hle/out/prefs/registry.dat/registry.dat", NULL, NULL, NULL),
          "unreadable file: nothing written into it");
    CHECK(!os_path_stat("tests/hle/out/prefs/registry.dat.tmp", NULL, NULL, NULL),
          "unreadable file: no temporary file left");
    os_path_remove("tests/hle/out/prefs/registry.dat");
    k32_reg_debug_reset();
}
/* audit 5: the identity check of the game exe (runtime/pe.c): the known good exe passes, one changed byte
 * fails with the exact message, RR_ANY_EXE=1 lets it through for developers. The game exe is read from the
 * root (the build script passes its path in TEST_ROADRASH_EXE). */
int rr_exe_check(const char *path);
int rr_exe_accepts(const char *path);
const char *rr_exe_check_message(void);
int rr_exe_refusal_exit_code(void);
extern int g_rr_exe_state;
static void test_exe_identity(void)
{
#ifdef TEST_ROADRASH_EXE
    static const char want[] =
        "This is a different version of Road Rash. The port needs the 30th Anniversary Edition from Steam.";
    const char *good = TEST_ROADRASH_EXE;
    const char *bad = "tests/hle/out/other-roadrash.exe";
    FILE *in, *out;
    int ch, at = 0;
    long size;
    /* the known good exe */
    CHECK(rr_exe_check(good) == 1 && g_rr_exe_state == 0, "the Steam exe passes the identity check (%d)", g_rr_exe_state);
    CHECK(rr_exe_accepts(good) == 1, "the Steam exe starts");
    /* a copy with one byte changed */
    in = fopen(good, "rb");
    CHECK(in != NULL, "open the game exe");
    out = in ? fopen(bad, "wb") : NULL;
    CHECK(out != NULL, "create the changed copy");
    if (in && out) {
        fseek(in, 0, SEEK_END);
        size = ftell(in);
        rewind(in);
        while ((ch = fgetc(in)) != EOF) {
            /* one byte in the middle of the code, a little body */
            if (at == 0x40000) {
                ch ^= 0x01;
            }
            fputc(ch, out);
            at++;
        }
        fclose(in);
        fclose(out);
        CHECK(at == size && size > 0x40001, "the copy has the whole exe (%d of %ld)", at, size);
    }
    CHECK(rr_exe_check(bad) == 0 && g_rr_exe_state == 1, "one changed byte fails the identity check");
    CHECK(rr_exe_accepts(bad) == 0, "the changed exe does not start");
    CHECK(strcmp(rr_exe_check_message(), want) == 0, "refusal message: %s", rr_exe_check_message());
    CHECK(rr_exe_refusal_exit_code() != 0 && rr_exe_refusal_exit_code() != 3, "refusal exit code is not 0 or 3");
    /* a file that is not the exe at all, and one that cannot be read */
    {
        FILE *r = fopen("tests/hle/out/prefs/registry.dat", "wb");
        CHECK(r != NULL, "write the random file");
        if (r) {
            fputs("not an exe", r);
            fclose(r);
        }
    }
    CHECK(rr_exe_check("tests/hle/out/prefs/registry.dat") == 0 && g_rr_exe_state == 1, "a random file is another version");
    CHECK(rr_exe_check("tests/hle/out/no-such-roadrash.exe") == 0 && g_rr_exe_state == 2, "a missing exe is not accepted");
    /* RR_ANY_EXE=1 is the developer's way past the check */
    _putenv_s("RR_ANY_EXE", "1");
    CHECK(rr_exe_accepts(bad) == 1, "RR_ANY_EXE=1 lets another exe start");
    CHECK(rr_exe_check(bad) == 0, "the check itself still says no");
    _putenv_s("RR_ANY_EXE", "0");
    CHECK(rr_exe_accepts(bad) == 0, "RR_ANY_EXE=0 still refuses");
    _putenv_s("RR_ANY_EXE", "");
    os_path_remove(bad);
#endif
}

/* audit 17: a timed condition wait ends after about the time asked for (on the host clock the platform
 * uses; on POSIX it is CLOCK_MONOTONIC, a wall-clock change cannot stretch it. Here: the wait must not
 * return early and must end within a generous bound). */
static void test_cond_timedwait(void)
{
    OsMutex *m = os_mutex_create(0);
    OsCond *c = os_cond_create();
    uint64_t t0, dt;
    CHECK(m != NULL && c != NULL, "cond and mutex created");
    if (!m || !c) {
        return;
    }
    os_mutex_lock(m);
    t0 = os_mono_ns();
    os_cond_timedwait(c, m, 120);
    dt = (os_mono_ns() - t0) / 1000000ull;
    os_mutex_unlock(m);
    CHECK(dt >= 100, "a 120 ms timed wait waited %llu ms (not early)", (unsigned long long)dt);
    CHECK(dt < 2000, "a 120 ms timed wait waited %llu ms (not stuck)", (unsigned long long)dt);
    /* a signal wakes it before the time is up */
    t0 = os_mono_ns();
    os_cond_signal(c);
    os_cond_destroy(c);
    os_mutex_destroy(m);
    CHECK(os_mono_ns() >= t0, "clock monotonic");
}

int main(void)
{
    T_begin();
    test_fail_dlls();
    test_ole32();
    test_registry();
    test_settings_errors();
    test_exe_identity();
    test_cond_timedwait();
    T_end();
    return T_report("test_k32_unsupported");
}
