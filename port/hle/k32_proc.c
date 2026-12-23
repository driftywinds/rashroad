/* Portable kernel32 process/module entry points: command line, environment,
 * module handles, GetProcAddress over the generated import table, std handles. */
#include "k32_internal.h"

#define SELF_MODULE 0x400000u
#define MODULE_BASE 0x76000000u
#define ERROR_MOD_NOT_FOUND 126u
#define ERROR_PROC_NOT_FOUND 127u
#define ERROR_INSUFFICIENT_BUFFER 122u
#define ERROR_INVALID_HANDLE 6u
#define ERROR_INVALID_PARAMETER 87u

typedef struct K32ImportEntry {
    const char *dll;
    const char *name;
    uint32_t iat;
    uint32_t stub;
    RrFn fn;
} K32ImportEntry;
extern const K32ImportEntry *rr_import_table(size_t *n);

typedef struct K32Module {
    const char *name;
    uint32_t handle;
    int refs;
} K32Module;
static K32Module g_modules[] = {
    {"ADVAPI32.dll", MODULE_BASE + 0x00000u, 0},
    {"AWEMAN32.dll", MODULE_BASE + 0x10000u, 0},
    {"COMCTL32.dll", MODULE_BASE + 0x20000u, 0},
    {"COMDLG32.dll", MODULE_BASE + 0x30000u, 0},
    {"DDRAW.dll", MODULE_BASE + 0x40000u, 0},
    {"DSOUND.dll", MODULE_BASE + 0x50000u, 0},
    {"GDI32.dll", MODULE_BASE + 0x60000u, 0},
    {"HID.DLL", MODULE_BASE + 0x70000u, 0},
    {"KERNEL32.dll", MODULE_BASE + 0x80000u, 0},
    {"MF.dll", MODULE_BASE + 0x90000u, 0},
    {"MFPlat.DLL", MODULE_BASE + 0xa0000u, 0},
    {"MSACM32.dll", MODULE_BASE + 0xb0000u, 0},
    {"MSIMG32.dll", MODULE_BASE + 0xc0000u, 0},
    {"ole32.dll", MODULE_BASE + 0xd0000u, 0},
    {"SETUPAPI.dll", MODULE_BASE + 0xe0000u, 0},
    {"TAPI32.dll", MODULE_BASE + 0xf0000u, 0},
    {"USER32.dll", MODULE_BASE + 0x100000u, 0},
    {"WINMM.dll", MODULE_BASE + 0x110000u, 0},
    {"WSOCK32.dll", MODULE_BASE + 0x120000u, 0},
    {"XINPUT9_1_0.dll", MODULE_BASE + 0x130000u, 0},
    /* API-set aliases used by the MSVC CRT's delay-loaded helpers. Their
     * exports are resolved against the KERNEL32 import rows. */
    {"api-ms-win-core-fibers-l1-1-1.dll", MODULE_BASE + 0x140000u, 0},
    {"api-ms-win-core-synch-l1-2-0.dll", MODULE_BASE + 0x150000u, 0},
    {"api-ms-win-core-fibers-l1-1-0.dll", MODULE_BASE + 0x160000u, 0},
    {"api-ms-win-core-synch-l1-1-0.dll", MODULE_BASE + 0x170000u, 0}
};

/* Game language DLLs (TEXT\ENU.DLL etc.) are mapped read-only for their
 * resources; their handle is the mapped guest base address. */
#define MAX_DYN_MODULES 8
typedef struct K32DynModule {
    uint32_t handle;
    uint32_t size;
    char *name;
    int refs;
} K32DynModule;
static K32DynModule g_dyn[MAX_DYN_MODULES];
static int g_ndyn;

static int ascii_ieq(const char *a, const char *b)
{
    for (; *a && *b; a++, b++) {
        unsigned char x = (unsigned char)*a, y = (unsigned char)*b;
        if (x >= 'A' && x <= 'Z') {
            x = (unsigned char)(x + 32);
        }
        if (y >= 'A' && y <= 'Z') {
            y = (unsigned char)(y + 32);
        }
        if (x != y) {
            return 0;
        }
    }
    return *a == *b;
}

static const char *base_name(const char *path)
{
    const char *b = path;
    for (const char *p = path; *p; p++) {
        if (*p == '/' || *p == '\\') {
            b = p + 1;
        }
    }
    return b;
}

static int dll_name_matches(const char *want, const char *full)
{
    size_t n = strlen(want);
    if (ascii_ieq(want, full)) {
        return 1;
    }
    if (n + 4 == strlen(full) && ascii_ieq(full + n, ".dll")) {
        char tmp[128];
        if (n < sizeof tmp) {
            memcpy(tmp, full, n);
            tmp[n] = 0;
            if (ascii_ieq(want, tmp)) {
                return 1;
            }
        }
    }
    return 0;
}

static K32Module *module_by_name(const char *name)
{
    const char *b = base_name(name);
    for (size_t i = 0; i < sizeof g_modules / sizeof g_modules[0]; i++) {
        if (dll_name_matches(b, g_modules[i].name)) {
            return &g_modules[i];
        }
    }
    return NULL;
}

static K32Module *module_by_handle(uint32_t handle)
{
    for (size_t i = 0; i < sizeof g_modules / sizeof g_modules[0]; i++) {
        if (g_modules[i].handle == handle) {
            return &g_modules[i];
        }
    }
    return NULL;
}

static uint16_t le16(const uint8_t *p)
{
    return (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
}

static uint32_t le32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) |
           ((uint32_t)p[3] << 24);
}

static K32DynModule *dyn_by_handle(uint32_t handle)
{
    for (int i = 0; i < g_ndyn; i++) {
        if (g_dyn[i].handle == handle) {
            return &g_dyn[i];
        }
    }
    return NULL;
}

static K32DynModule *dyn_by_name(const char *name)
{
    const char *b = base_name(name);
    for (int i = 0; i < g_ndyn; i++) {
        if (dll_name_matches(b, g_dyn[i].name)) {
            return &g_dyn[i];
        }
    }
    return NULL;
}

static uint32_t module_handle_by_name(const char *name)
{
    K32Module *m = module_by_name(name);
    if (m) {
        return m->handle;
    }
    {
        K32DynModule *d = dyn_by_name(name);
        return d ? d->handle : 0;
    }
}

/* Map a PE32 image from the game directory into guest memory. Only data
 * (resources) are used by the caller; no guest code in it is executed. */
static uint32_t dyn_load(const char *name)
{
    const char *b = base_name(name);
    size_t blen = strlen(b);
    uint8_t *file;
    size_t flen = 0;
    uint32_t pe, nsec, optsz, opt, size_image, size_headers, image_base;
    uint32_t reloc_rva, reloc_size, sec_table, base, i;
    K32DynModule *existing;
    if (blen < 5 || !ascii_ieq(b + blen - 4, ".dll")) {
        return 0;
    }
    existing = dyn_by_name(name);
    if (existing) {
        existing->refs++;
        return existing->handle;
    }
    if (g_ndyn >= MAX_DYN_MODULES) {
        return 0;
    }
    file = hle_file_read_all(name, &flen);
    if (!file) {
        return 0;
    }
    if (flen < 0x100u || file[0] != 'M' || file[1] != 'Z') {
        free(file);
        return 0;
    }
    pe = le32(file + 0x3c);
    if (pe > flen - 24u || memcmp(file + pe, "PE\0\0", 4) != 0) {
        free(file);
        return 0;
    }
    nsec = le16(file + pe + 6u);
    optsz = le16(file + pe + 20u);
    opt = pe + 24u;
    if (optsz < 96u || (size_t)opt + optsz > flen || le16(file + opt) != 0x10bu) {
        free(file);
        return 0;
    }
    image_base = le32(file + opt + 28u);
    size_image = le32(file + opt + 56u);
    size_headers = le32(file + opt + 60u);
    if (size_image < 0x1000u || size_image > 0x4000000u) {
        free(file);
        return 0;
    }
    if (size_headers > size_image) {
        size_headers = size_image;
    }
    reloc_rva = le32(file + opt + 96u + 5u * 8u);
    reloc_size = le32(file + opt + 96u + 5u * 8u + 4u);
    sec_table = opt + optsz;
    if ((size_t)sec_table + (size_t)nsec * 40u > flen) {
        free(file);
        return 0;
    }
    base = k32_va_alloc(0, size_image, 4);
    if (!base) {
        free(file);
        return 0;
    }
    memset(g_mem + base, 0, size_image);
    memcpy(g_mem + base, file, size_headers > flen ? flen : size_headers);
    for (i = 0; i < nsec; i++) {
        const uint8_t *sh = file + sec_table + (size_t)i * 40u;
        uint32_t vsize = le32(sh + 8), va = le32(sh + 12);
        uint32_t rsize = le32(sh + 16), roff = le32(sh + 20), cp;
        if (vsize == 0 || va >= size_image) {
            continue;
        }
        cp = rsize < vsize ? rsize : vsize;
        if (cp > size_image - va) {
            cp = size_image - va;
        }
        if (cp && roff <= flen && cp <= flen - roff) {
            memcpy(g_mem + base + va, file + roff, cp);
        }
    }
    if (reloc_rva && reloc_size && image_base != base) {
        uint32_t delta = base - image_base;
        uint32_t p = reloc_rva, end = reloc_rva + reloc_size;
        if (end > size_image) {
            end = size_image;
        }
        while (p + 8u <= end) {
            uint32_t page = rd32(base + p), bsz = rd32(base + p + 4u);
            if (bsz < 8u || bsz > end - p) {
                break;
            }
            for (uint32_t o = p + 8u; o + 2u <= p + bsz; o += 2u) {
                uint16_t e = rd16(base + o);
                if ((e >> 12) == 3u) {
                    uint32_t at = page + (uint32_t)(e & 0xfffu);
                    if (at <= size_image - 4u) {
                        wr32(base + at, rd32(base + at) + delta);
                    }
                }
            }
            p += bsz;
        }
    }
    free(file);
    g_dyn[g_ndyn].handle = base;
    g_dyn[g_ndyn].size = size_image;
    g_dyn[g_ndyn].name = strdup(b);
    g_dyn[g_ndyn].refs = 1;
    if (!g_dyn[g_ndyn].name) {
        return 0;
    }
    g_ndyn++;
    return base;
}

static uint32_t self_image_size(void)
{
    uint32_t size = 0;
    if (g_mem) {
        size = rd32(SELF_MODULE + 0x50u);
    }
    if (size < 0x1000u || size > 0x10000000u) {
        size = 0x1000000u;
    }
    return size;
}

/* ------------------------------------------------------------ command line */
static uint32_t g_cmd_a, g_cmd_w;

static int build_command_line(void)
{
    char exe[4096];
    char line[8192];
    const char *root = hle_game_dir();
    const char *extra = getenv("ROADRASH_CMDLINE");
    size_t n;
    if (g_cmd_a && g_cmd_w) {
        return 1;
    }
    if (root[strlen(root) - 1] == '/' || root[strlen(root) - 1] == '\\') {
        snprintf(exe, sizeof exe, "%sRoadRash95.exe", root);
    } else {
        snprintf(exe, sizeof exe, "%s/RoadRash95.exe", root);
    }
    if (extra && *extra) {
        snprintf(line, sizeof line, "\"%s\" %s", exe, extra);
    } else {
        snprintf(line, sizeof line, "\"%s\"", exe);
    }
    n = strlen(line);
    g_cmd_a = hle_guest_alloc(n + 1);
    g_cmd_w = hle_guest_alloc((n + 1) * 2);
    if (!g_cmd_a || !g_cmd_w) {
        return 0;
    }
    for (size_t i = 0; i <= n; i++) {
        wr8(g_cmd_a + (uint32_t)i, (uint8_t)line[i]);
        wr16(g_cmd_w + 2u * (uint32_t)i, (uint16_t)(unsigned char)line[i]);
    }
    return 1;
}

void hle_kernel32_GetCommandLineA(Cpu *c)
{
    if (!build_command_line()) {
        kerrset(8);
        hle_ret(c, 0, 0);
        return;
    }
    hle_ret(c, g_cmd_a, 0);
}

void hle_kernel32_GetCommandLineW(Cpu *c)
{
    if (!build_command_line()) {
        kerrset(8);
        hle_ret(c, 0, 0);
        return;
    }
    hle_ret(c, g_cmd_w, 0);
}

/* ------------------------------------------------------------- environment */
static char **g_env;
static size_t g_env_count;
static size_t g_env_cap;

static void env_free_entry(char *s)
{
    free(s);
}

static int env_set(const char *name, const char *value)
{
    size_t nlen = strlen(name);
    for (size_t i = 0; i < g_env_count; i++) {
        if (strncmp(g_env[i], name, nlen) == 0 && g_env[i][nlen] == '=') {
            if (!value) {
                env_free_entry(g_env[i]);
                memmove(&g_env[i], &g_env[i + 1], (g_env_count - i - 1) * sizeof *g_env);
                g_env_count--;
                return 1;
            }
            {
                size_t vlen = strlen(value);
                char *s = (char *)malloc(nlen + 1 + vlen + 1);
                if (!s) {
                    return 0;
                }
                memcpy(s, name, nlen);
                s[nlen] = '=';
                memcpy(s + nlen + 1, value, vlen + 1);
                free(g_env[i]);
                g_env[i] = s;
            }
            return 1;
        }
    }
    if (!value) {
        return 1;
    }
    if (g_env_count == g_env_cap) {
        size_t cap = g_env_cap ? g_env_cap * 2 : 16;
        char **p = (char **)realloc(g_env, cap * sizeof *p);
        if (!p) {
            return 0;
        }
        g_env = p;
        g_env_cap = cap;
    }
    {
        size_t vlen = strlen(value);
        char *s = (char *)malloc(nlen + 1 + vlen + 1);
        if (!s) {
            return 0;
        }
        memcpy(s, name, nlen);
        s[nlen] = '=';
        memcpy(s + nlen + 1, value, vlen + 1);
        g_env[g_env_count++] = s;
    }
    return 1;
}

void hle_kernel32_GetEnvironmentStringsW(Cpu *c)
{
    size_t total = 1;
    uint32_t block;
    size_t pos = 0;
    for (size_t i = 0; i < g_env_count; i++) {
        total += strlen(g_env[i]) + 1;
    }
    block = hle_guest_alloc(total * 2);
    if (!block) {
        kerrset(8);
        hle_ret(c, 0, 0);
        return;
    }
    for (size_t i = 0; i < g_env_count; i++) {
        const char *s = g_env[i];
        for (size_t j = 0; s[j]; j++) {
            wr16(block + 2u * (uint32_t)pos, (uint16_t)(unsigned char)s[j]);
            pos++;
        }
        wr16(block + 2u * (uint32_t)pos, 0);
        pos++;
    }
    wr16(block + 2u * (uint32_t)pos, 0);
    hle_ret(c, block, 0);
}

void hle_kernel32_FreeEnvironmentStringsW(Cpu *c)
{
    uint32_t block = karg(c, 0);
    if (block) {
        hle_guest_free(block);
    }
    hle_ret(c, 1, 1);
}

void hle_kernel32_SetEnvironmentVariableW(Cpu *c)
{
    uint32_t namep = karg(c, 0), valuep = karg(c, 1);
    char *name = k32_wdup_u8(namep, 1024);
    char *value = NULL;
    if (!name || !name[0] || strchr(name, '=')) {
        free(name);
        kerrset(87);
        hle_ret(c, 0, 2);
        return;
    }
    if (valuep) {
        value = k32_wdup_u8(valuep, 1u << 20);
        if (!value) {
            free(name);
            kerrset(87);
            hle_ret(c, 0, 2);
            return;
        }
    }
    if (!env_set(name, value)) {
        free(name);
        free(value);
        kerrset(8);
        hle_ret(c, 0, 2);
        return;
    }
    free(name);
    free(value);
    hle_ret(c, 1, 2);
}

/* ---------------------------------------------------------------- modules */
void hle_kernel32_GetModuleHandleW(Cpu *c)
{
    uint32_t namep = karg(c, 0);
    if (!namep) {
        hle_ret(c, SELF_MODULE, 1);
        return;
    }
    {
        char *name = k32_wdup_u8(namep, 1024);
        uint32_t handle;
        if (!name) {
            kerrset(87);
            hle_ret(c, 0, 1);
            return;
        }
        if (!name[0]) {
            free(name);
            hle_ret(c, SELF_MODULE, 1);
            return;
        }
        handle = module_handle_by_name(name);
        free(name);
        if (!handle) {
            kerrset(ERROR_MOD_NOT_FOUND);
            hle_ret(c, 0, 1);
            return;
        }
        hle_ret(c, handle, 1);
    }
}

void hle_kernel32_GetModuleHandleA(Cpu *c)
{
    uint32_t namep = karg(c, 0);
    if (!namep) {
        hle_ret(c, SELF_MODULE, 1);
        return;
    }
    {
        char *name = k32_adup_u8(namep, 1024);
        uint32_t handle;
        if (!name) {
            kerrset(87);
            hle_ret(c, 0, 1);
            return;
        }
        if (!name[0]) {
            free(name);
            hle_ret(c, SELF_MODULE, 1);
            return;
        }
        handle = module_handle_by_name(name);
        free(name);
        if (!handle) {
            kerrset(ERROR_MOD_NOT_FOUND);
            hle_ret(c, 0, 1);
            return;
        }
        hle_ret(c, handle, 1);
    }
}

void hle_kernel32_GetModuleHandleExW(Cpu *c)
{
    uint32_t flags = karg(c, 0), namep = karg(c, 1), outp = karg(c, 2);
    uint32_t handle = 0;
    if (!krange(outp, 4)) {
        kerrset(87);
        hle_ret(c, 0, 3);
        return;
    }
    if (flags & ~(0x1u | 0x2u | 0x4u)) {
        hle_log("GetModuleHandleExW flags %08x", (unsigned)flags);
        hle_abort("GetModuleHandleExW unsupported flags");
    }
    if (flags & 0x4u) {
        if (namep >= SELF_MODULE && namep < SELF_MODULE + self_image_size()) {
            handle = SELF_MODULE;
        } else {
            kerrset(ERROR_MOD_NOT_FOUND);
            hle_ret(c, 0, 3);
            return;
        }
    } else if (!namep) {
        handle = SELF_MODULE;
    } else {
        char *name = k32_wdup_u8(namep, 1024);
        if (!name) {
            kerrset(87);
            hle_ret(c, 0, 3);
            return;
        }
        if (!name[0]) {
            handle = SELF_MODULE;
        } else {
            handle = module_handle_by_name(name);
        }
        free(name);
        if (!handle) {
            kerrset(ERROR_MOD_NOT_FOUND);
            hle_ret(c, 0, 3);
            return;
        }
    }
    wr32(outp, handle);
    hle_ret(c, 1, 3);
}

void hle_kernel32_GetModuleFileNameW(Cpu *c)
{
    uint32_t hmod = karg(c, 0), buf = karg(c, 1), cap = karg(c, 2);
    char path[4096];
    uint16_t wpath[4096];
    uint32_t len;
    if (cap == 0 || !krange(buf, (size_t)cap * 2u)) {
        kerrset(87);
        hle_ret(c, 0, 3);
        return;
    }
    if (hmod == 0 || hmod == SELF_MODULE) {
        const char *root = hle_game_dir();
        if (root[strlen(root) - 1] == '/' || root[strlen(root) - 1] == '\\') {
            snprintf(path, sizeof path, "%sRoadRash95.exe", root);
        } else {
            snprintf(path, sizeof path, "%s/RoadRash95.exe", root);
        }
    } else {
        K32Module *m = module_by_handle(hmod);
        K32DynModule *d = dyn_by_handle(hmod);
        if (d) {
            snprintf(path, sizeof path, "%s", d->name);
        } else if (!m) {
            kerrset(ERROR_MOD_NOT_FOUND);
            hle_ret(c, 0, 3);
            return;
        } else {
            snprintf(path, sizeof path, "%s", m->name);
        }
    }
    len = hle_utf8_to_utf16(path, wpath, 4096);
    if (len >= cap) {
        for (uint32_t i = 0; i + 1 < cap; i++) {
            wr16(buf + 2u * i, wpath[i]);
        }
        wr16(buf + 2u * (cap - 1), 0);
        kerrset(ERROR_INSUFFICIENT_BUFFER);
        hle_ret(c, cap, 3);
        return;
    }
    for (uint32_t i = 0; i <= len; i++) {
        wr16(buf + 2u * i, wpath[i]);
    }
    hle_ret(c, len, 3);
}

void hle_kernel32_LoadLibraryA(Cpu *c)
{
    uint32_t namep = karg(c, 0);
    char *name = k32_adup_u8(namep, 1024);
    K32Module *m;
    if (!name) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    m = module_by_name(name);
    if (m) {
        m->refs++;
        free(name);
        kerrset(0);
        hle_ret(c, m->handle, 1);
        return;
    }
    {
        uint32_t handle = dyn_load(name);
        free(name);
        if (!handle) {
            kerrset(ERROR_MOD_NOT_FOUND);
            hle_ret(c, 0, 1);
            return;
        }
        kerrset(0);
        hle_ret(c, handle, 1);
    }
}

void hle_kernel32_LoadLibraryExW(Cpu *c)
{
    uint32_t namep = karg(c, 0), flags = karg(c, 2);
    char *name;
    K32Module *m;
    if (flags & ~(0x2u | 0x20u | 0x40u | 0x100u | 0x200u | 0x400u | 0x800u | 0x1000u)) {
        hle_log("LoadLibraryExW flags %08x name %08x", (unsigned)flags, (unsigned)namep);
        hle_abort("LoadLibraryExW unsupported flags");
    }
    name = k32_wdup_u8(namep, 1024);
    if (!name) {
        kerrset(87);
        hle_ret(c, 0, 3);
        return;
    }
    m = module_by_name(name);
    if (m) {
        m->refs++;
        free(name);
        kerrset(0);
        hle_ret(c, m->handle, 3);
        return;
    }
    {
        uint32_t handle = dyn_load(name);
        if (!handle) {
            hle_log("LoadLibraryExW(%s): module not available", name);
        }
        free(name);
        if (!handle) {
            kerrset(ERROR_MOD_NOT_FOUND);
            hle_ret(c, 0, 3);
            return;
        }
        kerrset(0);
        hle_ret(c, handle, 3);
    }
}

void hle_kernel32_FreeLibrary(Cpu *c)
{
    uint32_t hmod = karg(c, 0);
    K32Module *m = module_by_handle(hmod);
    if (hmod == SELF_MODULE) {
        hle_ret(c, 1, 1);
        return;
    }
    {
        K32DynModule *d = dyn_by_handle(hmod);
        if (d) {
            if (d->refs > 0) {
                d->refs--;
            }
            hle_ret(c, 1, 1);
            return;
        }
    }
    if (!m) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 1);
        return;
    }
    if (m->refs > 0) {
        m->refs--;
    }
    hle_ret(c, 1, 1);
}

void hle_kernel32_GetProcAddress(Cpu *c)
{
    uint32_t hmod = karg(c, 0), namep = karg(c, 1);
    const char *dll;
    char name[512];
    size_t nimp = 0;
    const K32ImportEntry *table;
    K32Module *m;
    if (hmod == SELF_MODULE) {
        kerrset(ERROR_PROC_NOT_FOUND);
        hle_ret(c, 0, 2);
        return;
    }
    m = module_by_handle(hmod);
    if (m) {
        dll = m->name;
    } else {
        K32DynModule *d = dyn_by_handle(hmod);
        if (!d) {
            kerrset(ERROR_MOD_NOT_FOUND);
            hle_ret(c, 0, 2);
            return;
        }
        dll = d->name;
    }
    if ((namep & 0xffff0000u) == 0) {
        snprintf(name, sizeof name, "ord%u", (unsigned)(namep & 0xffffu));
    } else {
        uint32_t i;
        for (i = 0; i + 1 < sizeof name; i++) {
            uint8_t ch;
            if (!krange(namep + i, 1)) {
                kerrset(87);
                hle_ret(c, 0, 2);
                return;
            }
            ch = rd8(namep + i);
            name[i] = (char)ch;
            if (!ch) {
                break;
            }
        }
        name[sizeof name - 1] = 0;
    }
    table = rr_import_table(&nimp);
    for (size_t i = 0; i < nimp; i++) {
        int dll_match = ascii_ieq(table[i].dll, dll);
        if (!dll_match && strncmp(dll, "api-ms-win-", 11) == 0) {
            dll_match = ascii_ieq(table[i].dll, "KERNEL32.dll");
        }
        if (dll_match && strcmp(table[i].name, name) == 0) {
            kerrset(0);
            hle_ret(c, table[i].stub, 2);
            return;
        }
    }
    hle_log("GetProcAddress(%s, %s): not provided", dll, name);
    kerrset(ERROR_PROC_NOT_FOUND);
    hle_ret(c, 0, 2);
}

/* ------------------------------------------------------------ std handles */
static uint32_t g_std_handles[3] = {0xfffffff6u, 0xfffffff5u, 0xfffffff4u};

static int std_index(uint32_t id)
{
    if (id == 0xfffffff6u) {
        return 0;
    }
    if (id == 0xfffffff5u) {
        return 1;
    }
    if (id == 0xfffffff4u) {
        return 2;
    }
    return -1;
}

void hle_kernel32_GetStdHandle(Cpu *c)
{
    int i = std_index(karg(c, 0));
    if (i < 0) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0xffffffffu, 1);
        return;
    }
    hle_ret(c, g_std_handles[i], 1);
}

void hle_kernel32_SetStdHandle(Cpu *c)
{
    int i = std_index(karg(c, 0));
    if (i < 0) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 2);
        return;
    }
    g_std_handles[i] = karg(c, 1);
    hle_ret(c, 1, 2);
}

void hle_kernel32_GetStartupInfoW(Cpu *c)
{
    uint32_t p = karg(c, 0);
    if (!krange(p, 68)) {
        kerrset(87);
        hle_ret(c, 0, 1);
        return;
    }
    memset(g_mem + p, 0, 68);
    wr32(p, 68);
    hle_ret(c, 0, 1);
}

void hle_kernel32_lstrcpyA(Cpu *c)
{
    uint32_t dst = karg(c, 0), src = karg(c, 1);
    uint32_t n = k32_alen(src, 1u << 24);
    if (n == UINT32_MAX || !krange(dst, (size_t)n + 1u)) {
        hle_abort("lstrcpyA invalid guest string dst=%08x src=%08x", (unsigned)dst, (unsigned)src);
    }
    memmove(g_mem + dst, g_mem + src, (size_t)n + 1u);
    hle_ret(c, dst, 2);
}
