/* Dispatch tests for the clean-failure DLLs, ole32 and the ADVAPI32 registry. */
#include "k32_test.h"
#include "../../platform/os.h"

extern void hle_wsock32_WSAStartup(Cpu *);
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
    CHECK(T2(hle_wsock32_WSAStartup, 0x0202u, out) == 10091, "WSAStartup WSASYSNOTREADY");
    CHECK(T0(hle_wsock32_WSAGetLastError) == 10091, "WSAGetLastError after WSAStartup");
    CHECK(T3(hle_wsock32_socket, 2, 1, 0) == 0xffffffffu, "socket INVALID_SOCKET");
    CHECK(T0(hle_wsock32_WSAGetLastError) == 10093, "WSAGetLastError not initialised");
    CHECK(T0(hle_wsock32_WSACleanup) == 10093, "WSACleanup not initialised");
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

int main(void)
{
    T_begin();
    test_fail_dlls();
    test_ole32();
    test_registry();
    T_end();
    return T_report("test_k32_unsupported");
}
