/* Dispatch tests for k32_proc.c: command line, environment, module handles,
 * GetProcAddress over the generated import table, std handles, lstrcpyA. */
#include "k32_test.h"

extern void hle_kernel32_GetCommandLineA(Cpu *);
extern void hle_kernel32_GetCommandLineW(Cpu *);
extern void hle_kernel32_GetEnvironmentStringsW(Cpu *);
extern void hle_kernel32_FreeEnvironmentStringsW(Cpu *);
extern void hle_kernel32_SetEnvironmentVariableW(Cpu *);
extern void hle_kernel32_GetModuleHandleW(Cpu *);
extern void hle_kernel32_GetModuleHandleA(Cpu *);
extern void hle_kernel32_GetModuleHandleExW(Cpu *);
extern void hle_kernel32_GetModuleFileNameW(Cpu *);
extern void hle_kernel32_GetProcAddress(Cpu *);
extern void hle_kernel32_LoadLibraryA(Cpu *);
extern void hle_kernel32_LoadLibraryExW(Cpu *);
extern void hle_kernel32_FreeLibrary(Cpu *);
extern void hle_kernel32_GetStdHandle(Cpu *);
extern void hle_kernel32_SetStdHandle(Cpu *);
extern void hle_kernel32_GetStartupInfoW(Cpu *);
extern void hle_kernel32_lstrcpyA(Cpu *);
extern void hle_runtime_start(const char *game_dir);

static void put_wide(uint32_t at, const char *s)
{
    uint32_t i;
    for (i = 0; s[i]; i++) {
        wr16(at + 2u * i, (uint16_t)(unsigned char)s[i]);
    }
    wr16(at + 2u * i, 0);
}

static void put_ascii(uint32_t at, const char *s)
{
    uint32_t i;
    for (i = 0; s[i]; i++) {
        wr8(at + i, (uint8_t)s[i]);
    }
    wr8(at + i, 0);
}

static int wide_contains(uint32_t at, const char *needle)
{
    char buf[512];
    uint32_t n = 0;
    while (n < 511) {
        uint16_t c = rd16(at + 2u * n);
        buf[n] = (char)(c & 0xff);
        if (!c) {
            break;
        }
        n++;
    }
    buf[n] = 0;
    return strstr(buf, needle) != NULL;
}

int main(void)
{
    uint32_t out = T_stack + 0x8000u;
    T_begin();
    hle_runtime_start("C:\\Games\\RoadRash");
    {
        uint32_t a = T0(hle_kernel32_GetCommandLineA);
        uint32_t w = T0(hle_kernel32_GetCommandLineW);
        CHECK(a != 0, "GetCommandLineA non-null");
        CHECK(w != 0, "GetCommandLineW non-null");
        CHECK(rd8(a) == '"' && rd16(w) == '"', "command line quoted");
        CHECK(strstr((char *)g_mem + a, "RoadRash95.exe") != NULL, "command line has exe name");
        CHECK(T0(hle_kernel32_GetCommandLineA) == a, "command line pointer is stable");
    }
    {
        uint32_t h = T1(hle_kernel32_GetModuleHandleW, 0);
        uint32_t name = T_stack + 0x7100u;
        uint32_t h2;
        CHECK(h == 0x400000u, "GetModuleHandleW(NULL) = %08x", (unsigned)h);
        put_wide(name, "kernel32.dll");
        h2 = T1(hle_kernel32_GetModuleHandleW, name);
        CHECK(h2 != 0 && h2 != h, "GetModuleHandleW(kernel32) = %08x", (unsigned)h2);
        put_ascii(name, "KERNEL32");
        CHECK(T1(hle_kernel32_GetModuleHandleA, name) == h2, "GetModuleHandleA module");
        put_ascii(name, "nosuch.dll");
        CHECK(T1(hle_kernel32_GetModuleHandleA, name) == 0, "unknown module is NULL");
        CHECK(hle_error_get() == 126, "module not found error %u", (unsigned)hle_error_get());
        {
            uint32_t pa = T_stack + 0x7200u;
            put_ascii(pa, "HeapAlloc");
            CHECK(T2(hle_kernel32_GetProcAddress, h2, pa) == 0xf0000000u, "GetProcAddress HeapAlloc");
            put_ascii(pa, "NoSuchFunction");
            CHECK(T2(hle_kernel32_GetProcAddress, h2, pa) == 0, "GetProcAddress unknown");
            CHECK(hle_error_get() == 127, "proc not found error %u", (unsigned)hle_error_get());
            put_ascii(pa, "user32.dll");
            CHECK(T1(hle_kernel32_LoadLibraryA, pa) != 0, "LoadLibraryA user32");
            CHECK(T1(hle_kernel32_FreeLibrary, h2) == 1, "FreeLibrary kernel32");
            put_ascii(pa, "bogus.dll");
            CHECK(T1(hle_kernel32_LoadLibraryA, pa) == 0, "LoadLibraryA unknown");
            CHECK(hle_error_get() == 126, "load unknown error %u", (unsigned)hle_error_get());
            put_wide(pa, "user32");
            CHECK(T3(hle_kernel32_LoadLibraryExW, pa, 0, 0) != 0, "LoadLibraryExW user32");
        }
    }
    {
        uint32_t buf = T_stack + 0x7300u;
        uint32_t n = T3(hle_kernel32_GetModuleFileNameW, 0x400000u, buf, 260);
        CHECK(n > 0 && n < 260, "GetModuleFileNameW len %u", (unsigned)n);
        CHECK(wide_contains(buf, "RoadRash95.exe"), "module file name has exe");
        CHECK(T3(hle_kernel32_GetModuleFileNameW, 0x400000u, buf, 4) == 4, "GetModuleFileNameW truncation");
        CHECK(hle_error_get() == 122, "truncation error %u", (unsigned)hle_error_get());
    }
    {
        uint32_t outmod = T_stack + 0x7400u;
        /* The new runtime has no lazy commit; map a page for the PE header and set
         * SizeOfImage so GetModuleHandleExW(FROM_ADDRESS) can bound-check it. */
        rr_mem_commit(0x400000u, 0x1000u);
        wr32(0x400050u, 0x1000000u);
        CHECK(T3(hle_kernel32_GetModuleHandleExW, 4, 0x400000u, outmod) == 1 &&
              rd32(outmod) == 0x400000u, "GetModuleHandleExW FROM_ADDRESS");
        CHECK(T3(hle_kernel32_GetModuleHandleExW, 0, 0, outmod) == 1 &&
              rd32(outmod) == 0x400000u, "GetModuleHandleExW NULL name");
    }
    {
        uint32_t si = T_stack + 0x7500u;
        memset(g_mem + si, 0xaa, 68);
        T1(hle_kernel32_GetStartupInfoW, si);
        CHECK(rd32(si) == 68, "GetStartupInfoW cb=%u", (unsigned)rd32(si));
        CHECK(rd32(si + 4) == 0 && rd32(si + 64) == 0, "GetStartupInfoW zeroed");
    }
    {
        uint32_t name = T_stack + 0x7600u, value = T_stack + 0x7700u;
        uint32_t env, freeenv;
        put_wide(name, "K32_TEST_VAR");
        put_wide(value, "some value");
        CHECK(T2(hle_kernel32_SetEnvironmentVariableW, name, value) == 1, "SetEnvironmentVariableW set");
        env = T0(hle_kernel32_GetEnvironmentStringsW);
        CHECK(env != 0, "GetEnvironmentStringsW");
        {
            int found = 0;
            uint32_t p = env;
            while (rd16(p) != 0) {
                char buf[512];
                uint32_t i = 0;
                while (i < 511 && rd16(p + 2u * i) != 0) {
                    buf[i] = (char)rd16(p + 2u * i);
                    i++;
                }
                buf[i] = 0;
                if (strcmp(buf, "K32_TEST_VAR=some value") == 0) {
                    found = 1;
                }
                p += 2u * (i + 1u);
            }
            CHECK(found, "environment contains set variable");
        }
        CHECK(T1(hle_kernel32_FreeEnvironmentStringsW, env) == 1, "FreeEnvironmentStringsW");
        CHECK(T2(hle_kernel32_SetEnvironmentVariableW, name, 0) == 1, "SetEnvironmentVariableW delete");
        freeenv = T0(hle_kernel32_GetEnvironmentStringsW);
        CHECK(freeenv != 0 && rd16(freeenv) == 0, "environment empty after delete");
        T1(hle_kernel32_FreeEnvironmentStringsW, freeenv);
    }
    {
        uint32_t src = T_stack + 0x7800u, dst = T_stack + 0x7900u;
        put_ascii(src, "hello world");
        CHECK(T2(hle_kernel32_lstrcpyA, dst, src) == dst, "lstrcpyA return");
        CHECK(strcmp((char *)g_mem + dst, "hello world") == 0, "lstrcpyA content");
    }
    {
        uint32_t h = T1(hle_kernel32_GetStdHandle, (uint32_t)-11);
        CHECK(h == 0xfffffff5u, "GetStdHandle stdout %08x", (unsigned)h);
        CHECK(T1(hle_kernel32_GetStdHandle, 12345) == 0xffffffffu, "GetStdHandle invalid");
        CHECK(hle_error_get() == 6, "GetStdHandle invalid error %u", (unsigned)hle_error_get());
        CHECK(T2(hle_kernel32_SetStdHandle, (uint32_t)-11, 0x1234u) == 1, "SetStdHandle");
        CHECK(T1(hle_kernel32_GetStdHandle, (uint32_t)-11) == 0x1234u, "GetStdHandle after set");
        T2(hle_kernel32_SetStdHandle, (uint32_t)-11, 0xfffffff5u);
    }
    T_end();
    return T_report("test_k32_proc");
}
