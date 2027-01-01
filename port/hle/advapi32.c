/* ADVAPI32 registry: a per-user local store persisted atomically to
 * <prefs>/registry.dat. Keys are case-insensitive; values support REG_SZ,
 * REG_EXPAND_SZ, REG_BINARY, REG_DWORD and REG_MULTI_SZ. Unknown types fail. */
#include "k32_internal.h"
#include "../platform/os.h"
#include <errno.h>

#define ERROR_SUCCESS 0u
#define ERROR_FILE_NOT_FOUND 2u
#define ERROR_INVALID_HANDLE 6u
#define ERROR_INVALID_PARAMETER 87u
#define ERROR_WRITE_FAULT 29u
#define ERROR_DISK_FULL 112u
#define ERROR_MORE_DATA 234u
#define ERROR_NO_MORE_ITEMS 259u
#define REG_SZ 1u
#define REG_EXPAND_SZ 2u
#define REG_BINARY 3u
#define REG_DWORD 4u
#define REG_MULTI_SZ 7u

typedef struct RegKeyObj {
    char *path;
} RegKeyObj;

typedef struct RegValue {
    char *key;
    char *name;
    uint32_t type;
    uint32_t size;
    uint8_t *data;
} RegValue;

static char **g_keys;
static size_t g_nkeys, g_capkeys;
static RegValue *g_vals;
static size_t g_nvals, g_capvals;
static int g_reg_loaded;
static int g_reg_no_save; /* loading failed, the file may be good: keep this run's changes in memory only */

static int reg_ieq(const char *a, const char *b)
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

static int reg_ieq_n(const char *a, const char *b, size_t n)
{
    for (size_t i = 0; i < n; i++) {
        unsigned char x = (unsigned char)a[i], y = (unsigned char)b[i];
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
    return 1;
}

static const char *root_name(uint32_t h)
{
    switch (h) {
    case 0x80000000u: return "HKEY_CLASSES_ROOT";
    case 0x80000001u: return "HKEY_CURRENT_USER";
    case 0x80000002u: return "HKEY_LOCAL_MACHINE";
    case 0x80000003u: return "HKEY_USERS";
    case 0x80000005u: return "HKEY_CURRENT_CONFIG";
    default: break;
    }
    {
        RegKeyObj *k = (RegKeyObj *)hle_handle_get(h, HLE_KIND_REGKEY);
        return k ? k->path : NULL;
    }
}

static int is_root_path(const char *path)
{
    static const char *const roots[] = {
        "HKEY_CLASSES_ROOT", "HKEY_CURRENT_USER", "HKEY_LOCAL_MACHINE",
        "HKEY_USERS", "HKEY_CURRENT_CONFIG"
    };
    for (size_t i = 0; i < sizeof roots / sizeof roots[0]; i++) {
        if (reg_ieq(path, roots[i])) {
            return 1;
        }
    }
    return 0;
}

static char *reg_join(const char *base, const char *sub)
{
    size_t blen, slen, i, o = 0;
    char *out;
    if (!sub || !sub[0]) {
        return strdup(base);
    }
    if (is_root_path(sub) || (strlen(sub) > 5 && reg_ieq_n(sub, "HKEY_", 5))) {
        base = "";
    }
    blen = strlen(base);
    slen = strlen(sub);
    out = (char *)malloc(blen + slen + 2);
    if (!out) {
        return NULL;
    }
    for (i = 0; i < blen; i++) {
        char c = base[i] == '/' ? '\\' : base[i];
        if (c == '\\' && o > 0 && out[o - 1] == '\\') {
            continue;
        }
        out[o++] = c;
    }
    if (o > 0 && out[o - 1] != '\\') {
        out[o++] = '\\';
    }
    for (i = 0; i < slen; i++) {
        char c = sub[i] == '/' ? '\\' : sub[i];
        if (c == '\\' && o > 0 && out[o - 1] == '\\') {
            continue;
        }
        out[o++] = c;
    }
    while (o > 0 && out[o - 1] == '\\') {
        o--;
    }
    out[o] = 0;
    return out;
}

static int key_index(const char *path)
{
    for (size_t i = 0; i < g_nkeys; i++) {
        if (reg_ieq(g_keys[i], path)) {
            return (int)i;
        }
    }
    return -1;
}

static int key_add(const char *path)
{
    if (key_index(path) >= 0 || is_root_path(path)) {
        return 1;
    }
    if (g_nkeys == g_capkeys) {
        size_t cap = g_capkeys ? g_capkeys * 2 : 32;
        char **p = (char **)realloc(g_keys, cap * sizeof *p);
        if (!p) {
            return 0;
        }
        g_keys = p;
        g_capkeys = cap;
    }
    g_keys[g_nkeys] = strdup(path);
    if (!g_keys[g_nkeys]) {
        return 0;
    }
    g_nkeys++;
    return 1;
}

static int key_ensure_path(const char *path)
{
    char *tmp = strdup(path);
    char *p;
    if (!tmp) {
        return 0;
    }
    for (p = tmp; *p; p++) {
        if (*p == '\\') {
            *p = 0;
            if (!key_add(tmp)) {
                free(tmp);
                return 0;
            }
            *p = '\\';
        }
    }
    if (!key_add(tmp)) {
        free(tmp);
        return 0;
    }
    free(tmp);
    return 1;
}

static int val_index(const char *key, const char *name)
{
    for (size_t i = 0; i < g_nvals; i++) {
        if (reg_ieq(g_vals[i].key, key) && reg_ieq(g_vals[i].name, name)) {
            return (int)i;
        }
    }
    return -1;
}

static void val_remove_at(size_t i)
{
    free(g_vals[i].key);
    free(g_vals[i].name);
    free(g_vals[i].data);
    memmove(&g_vals[i], &g_vals[i + 1], (g_nvals - i - 1) * sizeof *g_vals);
    g_nvals--;
}

static int val_set(const char *key, const char *name, uint32_t type, const uint8_t *data,
                   uint32_t size)
{
    int idx = val_index(key, name);
    uint8_t *copy = NULL;
    if (size) {
        copy = (uint8_t *)malloc(size);
        if (!copy) {
            return 0;
        }
        memcpy(copy, data, size);
    }
    if (idx >= 0) {
        free(g_vals[idx].data);
        g_vals[idx].data = copy;
        g_vals[idx].size = size;
        g_vals[idx].type = type;
        return 1;
    }
    if (g_nvals == g_capvals) {
        size_t cap = g_capvals ? g_capvals * 2 : 32;
        RegValue *p = (RegValue *)realloc(g_vals, cap * sizeof *p);
        if (!p) {
            free(copy);
            return 0;
        }
        g_vals = p;
        g_capvals = cap;
    }
    g_vals[g_nvals].key = strdup(key);
    g_vals[g_nvals].name = strdup(name);
    g_vals[g_nvals].type = type;
    g_vals[g_nvals].size = size;
    g_vals[g_nvals].data = copy;
    if (!g_vals[g_nvals].key || !g_vals[g_nvals].name) {
        free(g_vals[g_nvals].key);
        free(g_vals[g_nvals].name);
        free(copy);
        return 0;
    }
    g_nvals++;
    return 1;
}

static int path_is_under(const char *path, const char *base)
{
    size_t n = strlen(base);
    return strlen(path) > n && reg_ieq_n(path, base, n) && path[n] == '\\';
}

static void key_delete_tree(const char *path)
{
    for (size_t i = 0; i < g_nkeys;) {
        if (reg_ieq(g_keys[i], path) || path_is_under(g_keys[i], path)) {
            free(g_keys[i]);
            memmove(&g_keys[i], &g_keys[i + 1], (g_nkeys - i - 1) * sizeof *g_keys);
            g_nkeys--;
        } else {
            i++;
        }
    }
    for (size_t i = 0; i < g_nvals;) {
        if (reg_ieq(g_vals[i].key, path) || path_is_under(g_vals[i].key, path)) {
            val_remove_at(i);
        } else {
            i++;
        }
    }
}

/* ------------------------------------------------------------ persistence */
static char *hex_encode(const uint8_t *data, size_t n)
{
    static const char digits[] = "0123456789abcdef";
    char *out = (char *)malloc(n * 2 + 1);
    if (!out) {
        return NULL;
    }
    for (size_t i = 0; i < n; i++) {
        out[i * 2] = digits[data[i] >> 4];
        out[i * 2 + 1] = digits[data[i] & 15];
    }
    out[n * 2] = 0;
    return out;
}

static int hex_val(int c)
{
    if (c >= '0' && c <= '9') {
        return c - '0';
    }
    if (c >= 'a' && c <= 'f') {
        return c - 'a' + 10;
    }
    if (c >= 'A' && c <= 'F') {
        return c - 'A' + 10;
    }
    return -1;
}

static uint8_t *hex_decode(const char *s, size_t *out_len)
{
    size_t n = strlen(s);
    uint8_t *out;
    if (n % 2) {
        return NULL;
    }
    out = (uint8_t *)malloc(n / 2 + 1);
    if (!out) {
        return NULL;
    }
    for (size_t i = 0; i < n / 2; i++) {
        int hi = hex_val(s[i * 2]), lo = hex_val(s[i * 2 + 1]);
        if (hi < 0 || lo < 0) {
            free(out);
            return NULL;
        }
        out[i] = (uint8_t)((hi << 4) | lo);
    }
    *out_len = n / 2;
    return out;
}

static void reg_file_path(char *out, size_t cap)
{
    snprintf(out, cap, "%s/registry.dat", hle_preferences_dir());
}

/* The original Setup program is not run by the port. Provide the install
 * state it would have written: the game directory and English language. */
static void reg_seed_install(void)
{
    static const char key[] =
        "HKEY_LOCAL_MACHINE\\SOFTWARE\\Electronic Arts\\RoadRash 95";
    const char *game = hle_game_dir();
    char path[2048];
    size_t i, n = strlen(game);
    if (key_index(key) < 0) {
        key_add(key);
    }
    if (val_index(key, "Language") < 0) {
        static const char en[] = "English";
        val_set(key, "Language", REG_SZ, (const uint8_t *)en, (uint32_t)sizeof en);
    }
    if (val_index(key, "Path") < 0) {
        if (n >= sizeof path) {
            n = sizeof path - 1u;
        }
        for (i = 0; i < n; i++) {
            path[i] = game[i] == '/' ? '\\' : game[i];
        }
        path[n] = 0;
        val_set(key, "Path", REG_SZ, (const uint8_t *)path, (uint32_t)n + 1u);
    }
}

static void reg_load(void)
{
    char path[4096], line[70000];
    FILE *f;
    if (g_reg_loaded) {
        return;
    }
    g_reg_loaded = 1;
    reg_file_path(path, sizeof path);
    errno = 0;
    f = fopen(path, "r");
    if (!f) {
        /* Only a missing file is a first start. A locked, unreadable or damaged file is left alone:
         * the next save would replace settings the player still has. */
        if (errno != ENOENT && !(errno == 0 && !os_path_stat(path, NULL, NULL, NULL))) {
            g_reg_no_save = 1;
            hle_log("registry: cannot read %s (%d), settings changed now are not saved", path, errno);
        }
        reg_seed_install();
        return;
    }
    while (fgets(line, sizeof line, f)) {
        size_t len = strlen(line);
        while (len && (line[len - 1] == '\n' || line[len - 1] == '\r')) {
            line[--len] = 0;
        }
        if (line[0] == 'K' && line[1] == '\t') {
            size_t n = 0;
            uint8_t *p = hex_decode(line + 2, &n);
            if (p) {
                char *s = (char *)malloc(n + 1);
                if (s) {
                    memcpy(s, p, n);
                    s[n] = 0;
                    key_add(s);
                    free(s);
                }
                free(p);
            }
        } else if (line[0] == 'V' && line[1] == '\t') {
            char *p1 = line + 2;
            char *p2 = strchr(p1, '\t');
            char *p3 = p2 ? strchr(p2 + 1, '\t') : NULL;
            char *p4 = p3 ? strchr(p3 + 1, '\t') : NULL;
            if (p2 && p3 && p4) {
                size_t kn = 0, vn = 0, dn = 0;
                uint8_t *kb, *vb, *db;
                *p2 = *p3 = *p4 = 0;
                kb = hex_decode(p1, &kn);
                vb = hex_decode(p2 + 1, &vn);
                db = hex_decode(p4 + 1, &dn);
                if (kb && vb && db) {
                    char *ks = (char *)malloc(kn + 1), *vs = (char *)malloc(vn + 1);
                    if (ks && vs) {
                        memcpy(ks, kb, kn);
                        ks[kn] = 0;
                        memcpy(vs, vb, vn);
                        vs[vn] = 0;
                        val_set(ks, vs, (uint32_t)strtoul(p3 + 1, NULL, 10), db, (uint32_t)dn);
                        free(ks);
                        free(vs);
                    }
                }
                free(kb);
                free(vb);
                free(db);
            }
        }
    }
    fclose(f);
    reg_seed_install();
}

/* One line of the file text, up to cap bytes; returns the length it needs (like snprintf). */
static size_t reg_key_line(char *buf, size_t cap, const char *key)
{
    char *h = hex_encode((const uint8_t *)key, strlen(key));
    size_t n;
    if (!h) {
        return (size_t)-1;
    }
    n = (size_t)snprintf(buf, cap, "K\t%s\n", h);
    free(h);
    return n;
}

static size_t reg_value_line(char *buf, size_t cap, const RegValue *v)
{
    char *hk = hex_encode((const uint8_t *)v->key, strlen(v->key));
    char *hn = hex_encode((const uint8_t *)v->name, strlen(v->name));
    char *hd = hex_encode(v->data, v->size);
    size_t n;
    if (!hk || !hn || !hd) {
        free(hk);
        free(hn);
        free(hd);
        return (size_t)-1;
    }
    n = (size_t)snprintf(buf, cap, "V\t%s\t%s\t%u\t%s\n", hk, hn, (unsigned)v->type, hd);
    free(hk);
    free(hn);
    free(hd);
    return n;
}

/* The whole store as the file text. NULL when memory runs out. */
static char *reg_text(size_t *len)
{
    size_t total = 0, at = 0, n, i;
    char *out;
    for (i = 0; i < g_nkeys; i++) {
        if ((n = reg_key_line(NULL, 0, g_keys[i])) == (size_t)-1) {
            return NULL;
        }
        total += n;
    }
    for (i = 0; i < g_nvals; i++) {
        if ((n = reg_value_line(NULL, 0, &g_vals[i])) == (size_t)-1) {
            return NULL;
        }
        total += n;
    }
    out = (char *)malloc(total + 1u);
    if (!out) {
        return NULL;
    }
    for (i = 0; i < g_nkeys; i++) {
        at += reg_key_line(out + at, total + 1u - at, g_keys[i]);
    }
    for (i = 0; i < g_nvals; i++) {
        at += reg_value_line(out + at, total + 1u - at, &g_vals[i]);
    }
    *len = at;
    return out;
}

/* The registry is saved again on every RegSetValueExA: the game sets many values in a row, so nothing is
 * pushed to the disk here (fflush + ferror + fclose only: a disk sync per value would stutter on phones).
 * The failure is written to the log once; the game's Reg* calls still report success (as before), the
 * values stay in memory and the next save writes the whole store again. The file from before survives a
 * failure: the new text goes to a temporary file that is renamed over it only when every write, the
 * flush and the close were clean. */
static void reg_save(void)
{
    char path[4096], tmp[4096];
    size_t len = 0;
    char *text;
    FILE *f;
    static int failed_logged; /* once per run */
    int bad = 0;
    if (g_reg_no_save) {
        if (!failed_logged) {
            failed_logged = 1;
            hle_log("registry: not saved, the file could not be read at the start; the old file is kept");
        }
        return;
    }
    text = reg_text(&len);
    if (!text) {
        if (!failed_logged) {
            failed_logged = 1;
            hle_log("registry: not saved, out of memory; the old file is kept");
        }
        return;
    }
    reg_file_path(path, sizeof path);
    snprintf(tmp, sizeof tmp, "%s.tmp", path);
    os_path_mkdir(hle_preferences_dir());
    f = fopen(tmp, "wb");
    if (!f) {
        bad = errno == ENOSPC ? ERROR_DISK_FULL : ERROR_WRITE_FAULT;
    } else {
        if (fwrite(text, 1, len, f) != len || fflush(f) != 0 || ferror(f)) {
            bad = errno == ENOSPC ? ERROR_DISK_FULL : ERROR_WRITE_FAULT;
        }
        if (fclose(f) != 0 && !bad) {
            bad = errno == ENOSPC ? ERROR_DISK_FULL : ERROR_WRITE_FAULT;
        }
        if (!bad && !os_path_rename(tmp, path)) {
            bad = ERROR_WRITE_FAULT;
        }
    }
    free(text);
    if (bad) {
        os_path_remove(tmp);
        if (!failed_logged) {
            failed_logged = 1;
            hle_log("registry: not saved (%d); the old file is kept", bad);
        }
        return;
    }
    failed_logged = 0; /* saved again: a later failure is logged again, once */
}

/* Test helper: forget the in-memory registry so the next call reloads the file. */
void k32_reg_debug_reset(void)
{
    for (size_t i = 0; i < g_nkeys; i++) {
        free(g_keys[i]);
    }
    free(g_keys);
    g_keys = NULL;
    g_nkeys = g_capkeys = 0;
    for (size_t i = 0; i < g_nvals; i++) {
        free(g_vals[i].key);
        free(g_vals[i].name);
        free(g_vals[i].data);
    }
    free(g_vals);
    g_vals = NULL;
    g_nvals = g_capvals = 0;
    g_reg_loaded = 0;
    g_reg_no_save = 0;
}

/* --------------------------------------------------------------- exports */
static uint32_t key_handle(const char *path)
{
    RegKeyObj *k = (RegKeyObj *)calloc(1, sizeof *k);
    uint32_t h;
    if (!k) {
        return 0;
    }
    k->path = strdup(path);
    if (!k->path) {
        free(k);
        return 0;
    }
    h = hle_handle_add(HLE_KIND_REGKEY, k);
    if (!h) {
        free(k->path);
        free(k);
    }
    return h;
}

void hle_advapi32_RegOpenKeyExA(Cpu *c)
{
    uint32_t hkey = karg(c, 0), subp = karg(c, 1), options = karg(c, 2), outp = karg(c, 4);
    const char *base = root_name(hkey);
    char *sub = NULL, *path;
    uint32_t h;
    reg_load();
    if (!base || options != 0 || !krange(outp, 4)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, ERROR_INVALID_PARAMETER, 5);
        return;
    }
    if (subp) {
        sub = k32_adup_u8(subp, 1024);
        if (!sub) {
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, ERROR_INVALID_PARAMETER, 5);
            return;
        }
    }
    path = reg_join(base, sub ? sub : "");
    hle_log("RegOpenKeyExA(%s, %s)", base, sub ? sub : "");
    free(sub);
    if (!path) {
        kerrset(8);
        hle_ret(c, 8, 5);
        return;
    }
    if (key_index(path) < 0 && !is_root_path(path)) {
        free(path);
        kerrset(ERROR_FILE_NOT_FOUND);
        hle_ret(c, ERROR_FILE_NOT_FOUND, 5);
        return;
    }
    h = key_handle(path);
    free(path);
    if (!h) {
        kerrset(8);
        hle_ret(c, 8, 5);
        return;
    }
    wr32(outp, h);
    hle_ret(c, ERROR_SUCCESS, 5);
}

void hle_advapi32_RegCreateKeyExA(Cpu *c)
{
    uint32_t hkey = karg(c, 0), subp = karg(c, 1), options = karg(c, 4);
    uint32_t outp = karg(c, 7), dispp = karg(c, 8);
    const char *base = root_name(hkey);
    char *sub = NULL, *path;
    int existed, err;
    uint32_t h;
    reg_load();
    if (!base || !krange(outp, 4) || (dispp && !krange(dispp, 4))) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, ERROR_INVALID_PARAMETER, 9);
        return;
    }
    if (options != 0 && options != 1) {
        hle_log("RegCreateKeyExA options %08x", (unsigned)options);
        hle_abort("RegCreateKeyExA unsupported options");
    }
    if (subp) {
        sub = k32_adup_u8(subp, 1024);
        if (!sub) {
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, ERROR_INVALID_PARAMETER, 9);
            return;
        }
    }
    path = reg_join(base, sub ? sub : "");
    free(sub);
    if (!path) {
        kerrset(8);
        hle_ret(c, 8, 9);
        return;
    }
    existed = key_index(path) >= 0 || is_root_path(path);
    if (!existed && !key_ensure_path(path)) {
        free(path);
        kerrset(8);
        hle_ret(c, 8, 9);
        return;
    }
    h = key_handle(path);
    free(path);
    if (!h) {
        kerrset(8);
        hle_ret(c, 8, 9);
        return;
    }
    wr32(outp, h);
    if (dispp) {
        wr32(dispp, existed ? 2u : 1u);
    }
    if (!existed) {
        reg_save(); /* a failed save is logged only: the game is told the key was created */
    }
    hle_ret(c, ERROR_SUCCESS, 9);
}

void hle_advapi32_RegCloseKey(Cpu *c)
{
    uint32_t h = karg(c, 0);
    RegKeyObj *k;
    if (h >= 0x80000000u && h <= 0x80000005u) {
        hle_ret(c, ERROR_SUCCESS, 1);
        return;
    }
    k = (RegKeyObj *)hle_handle_get(h, HLE_KIND_REGKEY);
    if (!k) {
        hle_ret(c, ERROR_INVALID_HANDLE, 1);
        return;
    }
    hle_handle_remove(h, HLE_KIND_REGKEY);
    free(k->path);
    free(k);
    hle_ret(c, ERROR_SUCCESS, 1);
}

void hle_advapi32_RegQueryValueExA(Cpu *c)
{
    uint32_t hkey = karg(c, 0), namep = karg(c, 1), typep = karg(c, 3);
    uint32_t datap = karg(c, 4), sizep = karg(c, 5);
    const char *base = root_name(hkey);
    char *name = NULL;
    int idx;
    reg_load();
    if (!base) {
        hle_ret(c, ERROR_INVALID_HANDLE, 6);
        return;
    }
    if (namep) {
        name = k32_adup_u8(namep, 1024);
        if (!name) {
            hle_ret(c, ERROR_INVALID_PARAMETER, 6);
            return;
        }
    }
    hle_log("RegQueryValueExA(%s, %s)", base, name ? name : "");
    idx = val_index(base, name ? name : "");
    free(name);
    if (idx < 0) {
        hle_ret(c, ERROR_FILE_NOT_FOUND, 6);
        return;
    }
    if (typep) {
        if (!krange(typep, 4)) {
            hle_ret(c, ERROR_INVALID_PARAMETER, 6);
            return;
        }
        wr32(typep, g_vals[idx].type);
    }
    if (!sizep) {
        hle_ret(c, datap ? ERROR_INVALID_PARAMETER : ERROR_SUCCESS, 6);
        return;
    }
    if (!krange(sizep, 4)) {
        hle_ret(c, ERROR_INVALID_PARAMETER, 6);
        return;
    }
    if (!datap) {
        wr32(sizep, g_vals[idx].size);
        hle_ret(c, ERROR_SUCCESS, 6);
        return;
    }
    {
        uint32_t cap = rd32(sizep);
        if (cap < g_vals[idx].size) {
            wr32(sizep, g_vals[idx].size);
            hle_ret(c, ERROR_MORE_DATA, 6);
            return;
        }
        if (g_vals[idx].size && !krange(datap, g_vals[idx].size)) {
            hle_ret(c, ERROR_INVALID_PARAMETER, 6);
            return;
        }
        if (g_vals[idx].size) {
            memcpy(g_mem + datap, g_vals[idx].data, g_vals[idx].size);
        }
        wr32(sizep, g_vals[idx].size);
    }
    hle_ret(c, ERROR_SUCCESS, 6);
}

void hle_advapi32_RegSetValueExA(Cpu *c)
{
    uint32_t hkey = karg(c, 0), namep = karg(c, 1), reserved = karg(c, 2);
    uint32_t type = karg(c, 3), datap = karg(c, 4), size = karg(c, 5);
    const char *base = root_name(hkey);
    char *name = NULL;
    uint8_t *tmp = NULL;
    int ok, err;
    reg_load();
    if (!base || reserved != 0) {
        hle_ret(c, ERROR_INVALID_PARAMETER, 6);
        return;
    }
    if (type != REG_SZ && type != REG_EXPAND_SZ && type != REG_BINARY &&
        type != REG_DWORD && type != REG_MULTI_SZ) {
        hle_log("RegSetValueExA unsupported type %u", (unsigned)type);
        hle_ret(c, ERROR_INVALID_PARAMETER, 6);
        return;
    }
    if (type == REG_DWORD && size != 4) {
        hle_ret(c, ERROR_INVALID_PARAMETER, 6);
        return;
    }
    if (size && !datap) {
        hle_ret(c, ERROR_INVALID_PARAMETER, 6);
        return;
    }
    if (size) {
        if (!krange(datap, size)) {
            hle_ret(c, ERROR_INVALID_PARAMETER, 6);
            return;
        }
        tmp = (uint8_t *)malloc(size);
        if (!tmp) {
            hle_ret(c, 8, 6);
            return;
        }
        memcpy(tmp, g_mem + datap, size);
    }
    if (namep) {
        name = k32_adup_u8(namep, 1024);
        if (!name) {
            free(tmp);
            hle_ret(c, ERROR_INVALID_PARAMETER, 6);
            return;
        }
    }
    ok = val_set(base, name ? name : "", type, tmp, size);
    free(name);
    free(tmp);
    if (!ok) {
        hle_ret(c, 8, 6);
        return;
    }
    /* The value is kept in memory. A failed save is logged once (reg_save) and the call still succeeds,
     * as before; the next change of a setting writes the whole store again. */
    reg_save();
    hle_ret(c, ERROR_SUCCESS, 6);
}

static int child_name_cmp(const void *a, const void *b)
{
    return strcmp(*(const char *const *)a, *(const char *const *)b);
}

static int collect_children(const char *base, char ***out_names, size_t *out_count)
{
    size_t n = strlen(base);
    char **names = NULL;
    size_t count = 0, cap = 0;
    for (size_t i = 0; i < g_nkeys; i++) {
        const char *k = g_keys[i];
        if (strlen(k) > n && reg_ieq_n(k, base, n) && k[n] == '\\' &&
            strchr(k + n + 1, '\\') == NULL) {
            if (count == cap) {
                size_t nc = cap ? cap * 2 : 16;
                char **p = (char **)realloc(names, nc * sizeof *p);
                if (!p) {
                    free(names);
                    return 0;
                }
                names = p;
                cap = nc;
            }
            names[count++] = (char *)(k + n + 1);
        }
    }
    if (count > 1) {
        qsort(names, count, sizeof *names, child_name_cmp);
    }
    *out_names = names;
    *out_count = count;
    return 1;
}

void hle_advapi32_RegEnumKeyExA(Cpu *c)
{
    uint32_t hkey = karg(c, 0), index = karg(c, 1), namep = karg(c, 2);
    uint32_t sizep = karg(c, 3), classp = karg(c, 5), classsizep = karg(c, 6);
    uint32_t timep = karg(c, 7);
    const char *base = root_name(hkey);
    char **names = NULL;
    size_t count = 0;
    reg_load();
    if (!base || !krange(sizep, 4)) {
        hle_ret(c, ERROR_INVALID_PARAMETER, 8);
        return;
    }
    if (!collect_children(base, &names, &count)) {
        hle_ret(c, 8, 8);
        return;
    }
    if (index >= count) {
        free(names);
        hle_ret(c, ERROR_NO_MORE_ITEMS, 8);
        return;
    }
    {
        const char *name = names[index];
        uint32_t len = (uint32_t)strlen(name);
        uint32_t cap = rd32(sizep);
        if (cap < len + 1) {
            wr32(sizep, len + 1);
            free(names);
            hle_ret(c, ERROR_MORE_DATA, 8);
            return;
        }
        if (!krange(namep, cap)) {
            free(names);
            hle_ret(c, ERROR_INVALID_PARAMETER, 8);
            return;
        }
        for (uint32_t i = 0; i <= len; i++) {
            wr8(namep + i, (uint8_t)name[i]);
        }
        wr32(sizep, len);
    }
    if (classp && classsizep && krange(classsizep, 4)) {
        uint32_t ccap = rd32(classsizep);
        if (ccap > 0 && krange(classp, ccap)) {
            wr8(classp, 0);
        }
        wr32(classsizep, 0);
    }
    if (timep && krange(timep, 8)) {
        wr64(timep, 0);
    }
    free(names);
    hle_ret(c, ERROR_SUCCESS, 8);
}

void hle_advapi32_RegEnumValueA(Cpu *c)
{
    uint32_t hkey = karg(c, 0), index = karg(c, 1), namep = karg(c, 2);
    uint32_t namesizep = karg(c, 3), typep = karg(c, 5), datap = karg(c, 6), sizep = karg(c, 7);
    const char *base = root_name(hkey);
    size_t count = 0, pos = 0;
    int *idx = NULL;
    reg_load();
    if (!base || !krange(namesizep, 4)) {
        hle_ret(c, ERROR_INVALID_PARAMETER, 8);
        return;
    }
    for (size_t i = 0; i < g_nvals; i++) {
        if (reg_ieq(g_vals[i].key, base)) {
            count++;
        }
    }
    if (index >= count) {
        hle_ret(c, ERROR_NO_MORE_ITEMS, 8);
        return;
    }
    idx = (int *)malloc(count * sizeof *idx);
    if (!idx) {
        hle_ret(c, 8, 8);
        return;
    }
    for (size_t i = 0; i < g_nvals; i++) {
        if (reg_ieq(g_vals[i].key, base)) {
            idx[pos++] = (int)i;
        }
    }
    /* Simple insertion sort by value name (case-insensitive). */
    for (size_t i = 1; i < count; i++) {
        int v = idx[i];
        size_t j = i;
        while (j > 0 && reg_ieq(g_vals[idx[j - 1]].name, g_vals[v].name) == 0 &&
               strcmp(g_vals[idx[j - 1]].name, g_vals[v].name) > 0) {
            idx[j] = idx[j - 1];
            j--;
        }
        idx[j] = v;
    }
    {
        RegValue *v = &g_vals[idx[index]];
        uint32_t len = (uint32_t)strlen(v->name);
        uint32_t cap = rd32(namesizep);
        if (cap < len + 1) {
            wr32(namesizep, len + 1);
            free(idx);
            hle_ret(c, ERROR_MORE_DATA, 8);
            return;
        }
        if (!krange(namep, cap)) {
            free(idx);
            hle_ret(c, ERROR_INVALID_PARAMETER, 8);
            return;
        }
        for (uint32_t i = 0; i <= len; i++) {
            wr8(namep + i, (uint8_t)v->name[i]);
        }
        wr32(namesizep, len);
        if (typep && krange(typep, 4)) {
            wr32(typep, v->type);
        }
        if (!sizep) {
            free(idx);
            hle_ret(c, ERROR_SUCCESS, 8);
            return;
        }
        if (!krange(sizep, 4)) {
            free(idx);
            hle_ret(c, ERROR_INVALID_PARAMETER, 8);
            return;
        }
        if (!datap) {
            wr32(sizep, v->size);
            free(idx);
            hle_ret(c, ERROR_SUCCESS, 8);
            return;
        }
        {
            uint32_t dcap = rd32(sizep);
            if (dcap < v->size) {
                wr32(sizep, v->size);
                free(idx);
                hle_ret(c, ERROR_MORE_DATA, 8);
                return;
            }
            if (v->size && !krange(datap, v->size)) {
                free(idx);
                hle_ret(c, ERROR_INVALID_PARAMETER, 8);
                return;
            }
            if (v->size) {
                memcpy(g_mem + datap, v->data, v->size);
            }
            wr32(sizep, v->size);
        }
    }
    free(idx);
    hle_ret(c, ERROR_SUCCESS, 8);
}

void hle_advapi32_RegDeleteKeyA(Cpu *c)
{
    uint32_t hkey = karg(c, 0), subp = karg(c, 1);
    const char *base = root_name(hkey);
    char *sub = NULL, *path;
    reg_load();
    if (!base) {
        hle_ret(c, ERROR_INVALID_HANDLE, 2);
        return;
    }
    if (subp) {
        sub = k32_adup_u8(subp, 1024);
        if (!sub) {
            hle_ret(c, ERROR_INVALID_PARAMETER, 2);
            return;
        }
    }
    path = reg_join(base, sub ? sub : "");
    free(sub);
    if (!path) {
        hle_ret(c, 8, 2);
        return;
    }
    if (is_root_path(path) || (key_index(path) < 0)) {
        free(path);
        hle_ret(c, ERROR_FILE_NOT_FOUND, 2);
        return;
    }
    key_delete_tree(path);
    free(path);
    reg_save(); /* a failed save is logged in reg_save: the call still reports success */
    hle_ret(c, ERROR_SUCCESS, 2);
}

void hle_advapi32_RegFlushKey(Cpu *c)
{
    uint32_t hkey = karg(c, 0);
    if (!root_name(hkey)) {
        hle_ret(c, ERROR_INVALID_HANDLE, 1);
        return;
    }
    reg_load();
    reg_save();
    hle_ret(c, ERROR_SUCCESS, 1);
}
