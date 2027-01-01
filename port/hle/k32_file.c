/* Portable kernel32 file layer: guest handles over host FILE streams, path
 * mapping (game folder read-only, per-user save folder writable), find,
 * file mappings and overlapped bookkeeping. No host pointer enters guest memory. */
#include "k32_internal.h"
#include "../platform/os.h"

#define INVALID_HANDLE_VALUE 0xffffffffu
#define GENERIC_READ 0x80000000u
#define GENERIC_WRITE 0x40000000u
#define GENERIC_ALL 0x10000000u
#define FILE_READ_DATA 0x1u
#define FILE_WRITE_DATA 0x2u
#define FILE_APPEND_DATA 0x4u
#define FILE_FLAG_OVERLAPPED 0x40000000u
#define FILE_FLAG_DELETE_ON_CLOSE 0x04000000u
#define FILE_ATTRIBUTE_DIRECTORY 0x10u
#define FILE_ATTRIBUTE_NORMAL 0x80u
#define INVALID_FILE_SIZE 0xffffffffu
#define ERROR_FILE_NOT_FOUND 2u
#define ERROR_PATH_NOT_FOUND 3u
#define ERROR_ACCESS_DENIED 5u
#define ERROR_INVALID_HANDLE 6u
#define ERROR_NOT_ENOUGH_MEMORY 8u
#define ERROR_NO_MORE_FILES 18u
#define ERROR_FILE_EXISTS 80u
#define ERROR_INVALID_PARAMETER 87u
#define ERROR_INSUFFICIENT_BUFFER 122u
#define ERROR_INVALID_NAME 123u
#define ERROR_NOT_SUPPORTED 50u
#define ERROR_INVALID_FUNCTION 1u

typedef struct KFile {
    FILE *fp;
    int writable;
    int append;
    int delete_on_close;
    uint32_t flags;
    char path[4096];
} KFile;

static int is_std_handle(uint32_t h)
{
    return h == 0xfffffff4u || h == 0xfffffff5u || h == 0xfffffff6u;
}

static KFile *file_get(uint32_t h)
{
    return (KFile *)hle_handle_get(h, HLE_KIND_FILE);
}

static int copy_file_host(const char *src, const char *dst)
{
    FILE *in, *out;
    char buf[65536];
    size_t n;
    if (strcmp(src, dst) == 0) {
        return 1;
    }
    in = fopen(src, "rb");
    if (!in) {
        return 0;
    }
    out = fopen(dst, "wb");
    if (!out) {
        fclose(in);
        return 0;
    }
    while ((n = fread(buf, 1, sizeof buf, in)) > 0) {
        if (fwrite(buf, 1, n, out) != n) {
            fclose(in);
            fclose(out);
            return 0;
        }
    }
    fclose(in);
    fclose(out);
    return 1;
}

static int file_seek_abs(FILE *fp, uint64_t offset)
{
    if (offset > (uint64_t)INT64_MAX) {
        return 0;
    }
    return os_file_seek64(fp, (int64_t)offset, SEEK_SET);
}

static int file_size64(FILE *fp, uint64_t *size)
{
    int64_t cur = os_file_tell64(fp);
    int64_t end;
    if (cur < 0) {
        return 0;
    }
    if (!os_file_seek64(fp, 0, SEEK_END)) {
        return 0;
    }
    end = os_file_tell64(fp);
    if (end < 0) {
        return 0;
    }
    os_file_seek64(fp, cur, SEEK_SET);
    *size = (uint64_t)end;
    return 1;
}

static void create_file_common(Cpu *c, int wide)
{
    uint32_t namep = karg(c, 0), access = karg(c, 1), disp = karg(c, 4), flags = karg(c, 5);
    char *name = wide ? k32_wdup_u8(namep, 2048) : k32_adup_u8(namep, 2048);
    char readpath[4096], writepath[4096];
    int have_read = 0, have_write = 0;
    int want_write, want_read;
    FILE *fp = NULL;
    const char *openpath = NULL;
    KFile *kf;
    uint32_t handle;
    if (!name) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, INVALID_HANDLE_VALUE, 7);
        return;
    }
    if (disp < 1 || disp > 5) {
        free(name);
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, INVALID_HANDLE_VALUE, 7);
        return;
    }
    if (flags & ~(0x1u | 0x2u | 0x4u | 0x20u | 0x80u | 0x100u | 0x1000u | 0x2000u |
                  0x04000000u | 0x08000000u | 0x10000000u | 0x40000000u | 0x80000000u)) {
        hle_log("CreateFile%c flags %08x name %s", wide ? 'W' : 'A', (unsigned)flags, name);
        free(name);
        hle_abort("CreateFile unsupported flags");
    }
    want_write = (access & (GENERIC_WRITE | GENERIC_ALL | FILE_WRITE_DATA | FILE_APPEND_DATA)) != 0;
    want_read = (access & (GENERIC_READ | GENERIC_ALL | FILE_READ_DATA)) != 0 || access == 0;
    have_read = hle_path_resolve(name, 0, readpath, sizeof readpath);
    if (disp == 1 || disp == 2 || disp == 4 || disp == 5 || want_write) {
        have_write = hle_path_resolve(name, 1, writepath, sizeof writepath);
    }
    switch (disp) {
    case 1:                             /* CREATE_NEW */
        if (have_read) {
            kerrset(ERROR_FILE_EXISTS);
            free(name);
            hle_ret(c, INVALID_HANDLE_VALUE, 7);
            return;
        }
        if (!have_write) {
            break;
        }
        fp = fopen(writepath, "w+b");
        openpath = writepath;
        break;
    case 2:                             /* CREATE_ALWAYS */
        if (!have_write) {
            break;
        }
        fp = fopen(writepath, "w+b");
        openpath = writepath;
        break;
    case 3:                             /* OPEN_EXISTING */
        if (!have_read) {
            kerrset(ERROR_FILE_NOT_FOUND);
            free(name);
            hle_ret(c, INVALID_HANDLE_VALUE, 7);
            return;
        }
        if (want_write) {
            if (!have_write) {
                break;
            }
            if (strcmp(readpath, writepath) != 0) {
                if (!copy_file_host(readpath, writepath)) {
                    kerrset(ERROR_ACCESS_DENIED);
                    free(name);
                    hle_ret(c, INVALID_HANDLE_VALUE, 7);
                    return;
                }
            }
            fp = fopen(writepath, "r+b");
            openpath = writepath;
        } else {
            fp = fopen(readpath, "rb");
            openpath = readpath;
        }
        break;
    case 4:                             /* OPEN_ALWAYS */
        if (have_read) {
            if (want_write) {
                if (!have_write) {
                    break;
                }
                if (strcmp(readpath, writepath) != 0 &&
                    !copy_file_host(readpath, writepath)) {
                    kerrset(ERROR_ACCESS_DENIED);
                    free(name);
                    hle_ret(c, INVALID_HANDLE_VALUE, 7);
                    return;
                }
                fp = fopen(writepath, "r+b");
                openpath = writepath;
            } else {
                fp = fopen(readpath, "rb");
                openpath = readpath;
            }
        } else {
            if (!have_write) {
                break;
            }
            fp = fopen(writepath, "w+b");
            openpath = writepath;
        }
        break;
    case 5:                             /* TRUNCATE_EXISTING */
        if (!have_read) {
            kerrset(ERROR_FILE_NOT_FOUND);
            free(name);
            hle_ret(c, INVALID_HANDLE_VALUE, 7);
            return;
        }
        if (!want_write) {
            kerrset(ERROR_ACCESS_DENIED);
            free(name);
            hle_ret(c, INVALID_HANDLE_VALUE, 7);
            return;
        }
        if (!have_write) {
            break;
        }
        if (strcmp(readpath, writepath) != 0 && !copy_file_host(readpath, writepath)) {
            kerrset(ERROR_ACCESS_DENIED);
            free(name);
            hle_ret(c, INVALID_HANDLE_VALUE, 7);
            return;
        }
        fp = fopen(writepath, "w+b");
        openpath = writepath;
        break;
    default:
        break;
    }
    if (!fp) {
        if (want_write) {
            hle_save_written(name, 0);
        }
        kerrset(have_read ? ERROR_ACCESS_DENIED : ERROR_FILE_NOT_FOUND);
        free(name);
        hle_ret(c, INVALID_HANDLE_VALUE, 7);
        return;
    }
    kf = (KFile *)calloc(1, sizeof *kf);
    if (!kf) {
        fclose(fp);
        free(name);
        kerrset(ERROR_NOT_ENOUGH_MEMORY);
        hle_ret(c, INVALID_HANDLE_VALUE, 7);
        return;
    }
    kf->fp = fp;
    kf->writable = want_write;
    kf->append = (access & FILE_APPEND_DATA) != 0;
    kf->delete_on_close = (flags & FILE_FLAG_DELETE_ON_CLOSE) != 0;
    kf->flags = flags;
    snprintf(kf->path, sizeof kf->path, "%s", openpath ? openpath : "");
    handle = hle_handle_add(HLE_KIND_FILE, kf);
    if (!handle) {
        fclose(fp);
        free(kf);
        free(name);
        kerrset(ERROR_NOT_ENOUGH_MEMORY);
        hle_ret(c, INVALID_HANDLE_VALUE, 7);
        return;
    }
    (void)want_read;
    free(name);
    kerrset(0);
    hle_ret(c, handle, 7);
}

void hle_kernel32_CreateFileA(Cpu *c)
{
    create_file_common(c, 0);
}

void hle_kernel32_CreateFileW(Cpu *c)
{
    create_file_common(c, 1);
}

static void overlapped_done(uint32_t ov, uint32_t bytes, uint64_t newoff)
{
    wr32(ov, 0);
    wr32(ov + 4, bytes);
    wr32(ov + 8, (uint32_t)newoff);
    wr32(ov + 12, (uint32_t)(newoff >> 32));
}

void hle_kernel32_ReadFile(Cpu *c)
{
    uint32_t h = karg(c, 0), buf = karg(c, 1), count = karg(c, 2);
    uint32_t outn = karg(c, 3), ov = karg(c, 4);
    KFile *kf;
    uint64_t offset = 0;
    size_t got;
    if (count > 0 && !krange(buf, count)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    if (outn && !krange(outn, 4)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    if (ov && !krange(ov, 20)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    if (h == 0xfffffff6u) {
        got = count ? fread(g_mem + buf, 1, count, stdin) : 0;
        if (outn) {
            wr32(outn, (uint32_t)got);
        }
        hle_ret(c, 1, 5);
        return;
    }
    kf = file_get(h);
    if (!kf || !kf->fp) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 5);
        return;
    }
    if (ov) {
        offset = ((uint64_t)rd32(ov + 12) << 32) | rd32(ov + 8);
        if (!file_seek_abs(kf->fp, offset)) {
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, 0, 5);
            return;
        }
    }
    got = count ? fread(g_mem + buf, 1, count, kf->fp) : 0;
    if (count && got < count && ferror(kf->fp)) {
        kerrset(ERROR_ACCESS_DENIED);
        hle_ret(c, 0, 5);
        return;
    }
    if (ov) {
        overlapped_done(ov, (uint32_t)got, offset + got);
    }
    if (outn) {
        wr32(outn, (uint32_t)got);
    }
    kerrset(0);
    hle_ret(c, 1, 5);
}

void hle_kernel32_WriteFile(Cpu *c)
{
    uint32_t h = karg(c, 0), buf = karg(c, 1), count = karg(c, 2);
    uint32_t outn = karg(c, 3), ov = karg(c, 4);
    KFile *kf;
    uint64_t offset = 0;
    size_t put;
    if (count > 0 && !krange(buf, count)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    if (outn && !krange(outn, 4)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    if (ov && !krange(ov, 20)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    if (h == 0xfffffff5u || h == 0xfffffff4u) {
        FILE *dst = h == 0xfffffff5u ? stdout : stderr;
        put = count ? fwrite(g_mem + buf, 1, count, dst) : 0;
        fflush(dst);
        if (outn) {
            wr32(outn, (uint32_t)put);
        }
        hle_ret(c, 1, 5);
        return;
    }
    kf = file_get(h);
    if (!kf || !kf->fp) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 5);
        return;
    }
    if (!kf->writable) {
        kerrset(ERROR_ACCESS_DENIED);
        hle_ret(c, 0, 5);
        return;
    }
    if (ov) {
        offset = ((uint64_t)rd32(ov + 12) << 32) | rd32(ov + 8);
        if (!file_seek_abs(kf->fp, offset)) {
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, 0, 5);
            return;
        }
    } else if (kf->append) {
        os_file_seek64(kf->fp, 0, SEEK_END);
    }
    put = count ? fwrite(g_mem + buf, 1, count, kf->fp) : 0;
    if (put != count) {
        kerrset(ERROR_ACCESS_DENIED);
        hle_ret(c, 0, 5);
        return;
    }
    if (ov) {
        overlapped_done(ov, (uint32_t)put, offset + put);
    }
    if (outn) {
        wr32(outn, (uint32_t)put);
    }
    kerrset(0);
    hle_ret(c, 1, 5);
}

/* ------------------------------------------------------------- mappings */
typedef struct KMapping {
    uint32_t size;
    uint8_t *data;
    int writable;
    int refs;
    char *file_path;
    char *name;
} KMapping;

typedef struct KView {
    uint32_t addr;
    uint32_t size;
    KMapping *map;
    uint32_t offset;
    int writeback;
} KView;
#define MAX_VIEWS 128u
static KView g_views[MAX_VIEWS];
static KMapping **g_named_maps;
static size_t g_named_count;

static void mapping_release(KMapping *m)
{
    if (!m) {
        return;
    }
    if (--m->refs > 0) {
        return;
    }
    if (m->name) {
        for (size_t i = 0; i < g_named_count; i++) {
            if (g_named_maps[i] == m) {
                memmove(&g_named_maps[i], &g_named_maps[i + 1],
                        (g_named_count - i - 1) * sizeof *g_named_maps);
                g_named_count--;
                break;
            }
        }
    }
    free(m->data);
    free(m->file_path);
    free(m->name);
    free(m);
}

static KMapping *mapping_get(uint32_t h)
{
    return (KMapping *)hle_handle_get(h, HLE_KIND_MAPPING);
}

static KMapping *mapping_find_name(const char *name)
{
    for (size_t i = 0; i < g_named_count; i++) {
        if (g_named_maps[i]->name && strcmp(g_named_maps[i]->name, name) == 0) {
            return g_named_maps[i];
        }
    }
    return NULL;
}

static void mapping_register_name(KMapping *m, const char *name)
{
    KMapping **p = (KMapping **)realloc(g_named_maps, (g_named_count + 1) * sizeof *p);
    if (!p) {
        return;
    }
    g_named_maps = p;
    g_named_maps[g_named_count++] = m;
    m->name = strdup(name);
}

void hle_kernel32_CreateFileMappingA(Cpu *c)
{
    uint32_t hfile = karg(c, 0), protect = karg(c, 2), high = karg(c, 3), low = karg(c, 4);
    uint32_t namep = karg(c, 5);
    uint64_t want = ((uint64_t)high << 32) | low;
    KMapping *m;
    char *name = NULL;
    uint32_t handle;
    if (protect != 0x2u && protect != 0x4u && protect != 0x8u &&
        protect != 0x20u && protect != 0x40u && protect != 0x80u) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 6);
        return;
    }
    if (namep) {
        name = k32_adup_u8(namep, 1024);
        if (!name) {
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, 0, 6);
            return;
        }
        m = mapping_find_name(name);
        if (m) {
            m->refs++;
            handle = hle_handle_add(HLE_KIND_MAPPING, m);
            free(name);
            if (!handle) {
                mapping_release(m);
                kerrset(ERROR_NOT_ENOUGH_MEMORY);
                hle_ret(c, 0, 6);
                return;
            }
            kerrset(183);
            hle_ret(c, handle, 6);
            return;
        }
    }
    m = (KMapping *)calloc(1, sizeof *m);
    if (!m) {
        free(name);
        kerrset(ERROR_NOT_ENOUGH_MEMORY);
        hle_ret(c, 0, 6);
        return;
    }
    m->writable = protect == 0x4u || protect == 0x8u || protect == 0x40u || protect == 0x80u;
    if (hfile == INVALID_HANDLE_VALUE) {
        if (want == 0 || want > 0x7fffffffu) {
            free(name);
            free(m);
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, 0, 6);
            return;
        }
        m->size = (uint32_t)want;
        m->data = (uint8_t *)calloc(1, m->size);
    } else {
        KFile *kf = file_get(hfile);
        uint64_t fsize = 0;
        if (!kf || !kf->fp) {
            free(name);
            free(m);
            kerrset(ERROR_INVALID_HANDLE);
            hle_ret(c, 0, 6);
            return;
        }
        if (!file_size64(kf->fp, &fsize)) {
            free(name);
            free(m);
            kerrset(ERROR_INVALID_HANDLE);
            hle_ret(c, 0, 6);
            return;
        }
        if (want == 0) {
            want = fsize;
        }
        if (want == 0 || want > 0x7fffffffu) {
            free(name);
            free(m);
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, 0, 6);
            return;
        }
        m->size = (uint32_t)want;
        m->data = (uint8_t *)calloc(1, m->size);
        if (m->data) {
            int64_t cur = os_file_tell64(kf->fp);
            os_file_seek64(kf->fp, 0, SEEK_SET);
            if (fread(m->data, 1, (size_t)(fsize < want ? fsize : want), kf->fp) == 0) {
                /* empty file is fine */
            }
            os_file_seek64(kf->fp, cur, SEEK_SET);
        }
        if (m->writable) {
            m->file_path = strdup(kf->path);
        }
    }
    if (!m->data) {
        free(name);
        free(m);
        kerrset(ERROR_NOT_ENOUGH_MEMORY);
        hle_ret(c, 0, 6);
        return;
    }
    m->refs = 1;
    handle = hle_handle_add(HLE_KIND_MAPPING, m);
    if (!handle) {
        free(name);
        mapping_release(m);
        kerrset(ERROR_NOT_ENOUGH_MEMORY);
        hle_ret(c, 0, 6);
        return;
    }
    if (name) {
        mapping_register_name(m, name);
        free(name);
    }
    kerrset(0);
    hle_ret(c, handle, 6);
}

void hle_kernel32_MapViewOfFile(Cpu *c)
{
    uint32_t h = karg(c, 0), access = karg(c, 1), high = karg(c, 2), low = karg(c, 3);
    uint32_t bytes = karg(c, 4);
    KMapping *m = mapping_get(h);
    uint64_t offset = ((uint64_t)high << 32) | low;
    uint32_t addr;
    uint32_t size;
    int writeback = 0;
    if (!m) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 5);
        return;
    }
    if (access == 0 || (access & ~(0x1u | 0x2u | 0x4u | 0x8u | 0x10u | 0x20u | 0xf00000u))) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    if ((access & 0x2u) && !m->writable) {
        kerrset(ERROR_ACCESS_DENIED);
        hle_ret(c, 0, 5);
        return;
    }
    if (offset > m->size) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    size = bytes ? bytes : (uint32_t)(m->size - offset);
    if (size == 0 || offset + size > m->size) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    addr = k32_va_alloc(0, size, 0x04u);
    if (!addr) {
        hle_ret(c, 0, 5);
        return;
    }
    memcpy(g_mem + addr, m->data + offset, size);
    if (access & 0x2u) {
        writeback = 1;
    }
    {
        uint32_t slot = MAX_VIEWS;
        for (uint32_t i = 0; i < MAX_VIEWS; i++) {
            if (g_views[i].addr == 0) {
                slot = i;
                break;
            }
        }
        if (slot == MAX_VIEWS) {
            k32_va_free(addr, size, 0x8000u);
            kerrset(ERROR_NOT_ENOUGH_MEMORY);
            hle_ret(c, 0, 5);
            return;
        }
        g_views[slot] = (KView){addr, size, m, (uint32_t)offset, writeback};
        m->refs++;
    }
    hle_ret(c, addr, 5);
}

void hle_kernel32_UnmapViewOfFile(Cpu *c)
{
    uint32_t addr = karg(c, 0);
    for (uint32_t i = 0; i < MAX_VIEWS; i++) {
        KView *v = &g_views[i];
        if (v->addr != addr || addr == 0) {
            continue;
        }
        if (v->writeback) {
            memcpy(v->map->data + v->offset, g_mem + addr, v->size);
            if (v->map->file_path) {
                FILE *f = fopen(v->map->file_path, "wb");
                if (f) {
                    fwrite(v->map->data, 1, v->map->size, f);
                    fclose(f);
                }
            }
        }
        k32_va_free(addr, v->size, 0x8000u);
        mapping_release(v->map);
        memset(v, 0, sizeof *v);
        hle_ret(c, 1, 1);
        return;
    }
    kerrset(ERROR_INVALID_PARAMETER);
    hle_ret(c, 0, 1);
}

void hle_kernel32_GetOverlappedResult(Cpu *c)
{
    uint32_t h = karg(c, 0), ov = karg(c, 1), out = karg(c, 2);
    if (!krange(ov, 20) || (out && !krange(out, 4))) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 4);
        return;
    }
    if (!is_std_handle(h) && !file_get(h)) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 4);
        return;
    }
    if (out) {
        wr32(out, rd32(ov + 4));
    }
    hle_ret(c, 1, 4);
}

void hle_kernel32_CancelIo(Cpu *c)
{
    uint32_t h = karg(c, 0);
    if (!is_std_handle(h) && !file_get(h)) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 1);
        return;
    }
    hle_ret(c, 1, 1);
}

void hle_kernel32_CancelIoEx(Cpu *c)
{
    uint32_t h = karg(c, 0), ov = karg(c, 1);
    if (!is_std_handle(h) && !file_get(h)) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 2);
        return;
    }
    if (ov && !krange(ov, 20)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 2);
        return;
    }
    hle_ret(c, 1, 2);
}

void hle_kernel32_DeviceIoControl(Cpu *c)
{
    hle_log("DeviceIoControl handle=%08x code=%08x", (unsigned)karg(c, 0), (unsigned)karg(c, 1));
    kerrset(ERROR_NOT_SUPPORTED);
    hle_ret(c, 0, 8);
}

/* ------------------------------------------------------------- close etc. */
/* The game's saved games: the path ends in .RRS (any case). */
static int path_is_save(const char *p)
{
    size_t n = strlen(p);
    return n > 4u && p[n - 4u] == '.' && (p[n - 3u] | 32) == 'r' && (p[n - 2u] | 32) == 'r' &&
           (p[n - 1u] | 32) == 's';
}

void hle_kernel32_CloseHandle(Cpu *c)
{
    uint32_t h = karg(c, 0);
    KFile *kf;
    if (is_std_handle(h)) {
        hle_ret(c, 1, 1);
        return;
    }
    kf = file_get(h);
    if (kf) {
        if (kf->delete_on_close && kf->path[0]) {
            os_path_remove(kf->path);
        }
        if (kf->fp) {
            int ok = !ferror(kf->fp);
            /* a save is pushed to the disk before it is closed, so a write that only fails on the way to the
             * disk is reported as a failed save: the game still holds the 160 bytes it wrote */
            if (kf->writable && path_is_save(kf->path)) {
                ok = os_file_flush(kf->fp) && ok;
            }
            ok = fclose(kf->fp) == 0 && ok;
            if (kf->writable) {
                hle_save_written(kf->path, ok);
            }
        }
        hle_handle_remove(h, HLE_KIND_FILE);
        free(kf);
        hle_ret(c, 1, 1);
        return;
    }
    {
        KMapping *m = mapping_get(h);
        if (m) {
            hle_handle_remove(h, HLE_KIND_MAPPING);
            mapping_release(m);
            hle_ret(c, 1, 1);
            return;
        }
    }
    if (k32_sync_close_handle(h) || k32_thread_close_handle(h)) {
        hle_ret(c, 1, 1);
        return;
    }
    kerrset(ERROR_INVALID_HANDLE);
    hle_ret(c, 0, 1);
}

void hle_kernel32_SetFilePointerEx(Cpu *c)
{
    uint32_t h = karg(c, 0), outp = karg(c, 3), method = karg(c, 4);
    KFile *kf = file_get(h);
    int64_t dist;
    int whence;
    if (!kf || !kf->fp) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 5);
        return;
    }
    if (method == 0) {
        whence = SEEK_SET;
    } else if (method == 1) {
        whence = SEEK_CUR;
    } else if (method == 2) {
        whence = SEEK_END;
    } else {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    dist = (int64_t)rd64(c->gpr[4] + 8u);
    if (!os_file_seek64(kf->fp, dist, whence)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 5);
        return;
    }
    if (outp) {
        if (!krange(outp, 8)) {
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, 0, 5);
            return;
        }
        wr64(outp, (uint64_t)os_file_tell64(kf->fp));
    }
    hle_ret(c, 1, 5);
}

void hle_kernel32_GetFileSize(Cpu *c)
{
    uint32_t h = karg(c, 0), highp = karg(c, 1);
    KFile *kf = file_get(h);
    uint64_t size = 0;
    if (!kf || !kf->fp || !file_size64(kf->fp, &size)) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, INVALID_FILE_SIZE, 2);
        return;
    }
    if (highp) {
        if (!krange(highp, 4)) {
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, INVALID_FILE_SIZE, 2);
            return;
        }
        wr32(highp, (uint32_t)(size >> 32));
    }
    hle_ret(c, (uint32_t)size, 2);
}

void hle_kernel32_GetFileSizeEx(Cpu *c)
{
    uint32_t h = karg(c, 0), outp = karg(c, 1);
    KFile *kf = file_get(h);
    uint64_t size = 0;
    if (!kf || !kf->fp || !krange(outp, 8) || !file_size64(kf->fp, &size)) {
        kerrset(kf ? ERROR_INVALID_PARAMETER : ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 2);
        return;
    }
    wr64(outp, size);
    hle_ret(c, 1, 2);
}

void hle_kernel32_SetEndOfFile(Cpu *c)
{
    uint32_t h = karg(c, 0);
    KFile *kf = file_get(h);
    int64_t pos;
    if (!kf || !kf->fp || !kf->writable) {
        kerrset(kf ? ERROR_ACCESS_DENIED : ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 1);
        return;
    }
    pos = os_file_tell64(kf->fp);
    if (pos < 0 || !os_file_truncate(kf->fp, pos)) {
        kerrset(ERROR_ACCESS_DENIED);
        hle_ret(c, 0, 1);
        return;
    }
    hle_ret(c, 1, 1);
}

void hle_kernel32_FlushFileBuffers(Cpu *c)
{
    uint32_t h = karg(c, 0);
    KFile *kf = file_get(h);
    if (is_std_handle(h)) {
        fflush(h == 0xfffffff5u ? stdout : stderr);
        hle_ret(c, 1, 1);
        return;
    }
    if (!kf || !kf->fp) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 1);
        return;
    }
    fflush(kf->fp);
    hle_ret(c, 1, 1);
}

void hle_kernel32_GetFileType(Cpu *c)
{
    uint32_t h = karg(c, 0);
    if (is_std_handle(h)) {
        hle_ret(c, 2, 1);               /* FILE_TYPE_CHAR */
        return;
    }
    if (file_get(h)) {
        hle_ret(c, 1, 1);               /* FILE_TYPE_DISK */
        return;
    }
    kerrset(ERROR_INVALID_HANDLE);
    hle_ret(c, 0, 1);
}

/* ------------------------------------------------------------ find files */
typedef struct KFind {
    OsDir *dirs[2];
    char dirpaths[2][4096];
    int ndirs;
    int cur;
    char pattern[300];
} KFind;

static int wild_match(const char *pat, const char *name)
{
    while (*pat) {
        if (*pat == '*') {
            while (*pat == '*') {
                pat++;
            }
            if (!*pat) {
                return 1;
            }
            for (const char *s = name;; s++) {
                if (wild_match(pat, s)) {
                    return 1;
                }
                if (!*s) {
                    return 0;
                }
            }
        }
        if (!*name) {
            return 0;
        }
        if (*pat != '?') {
            unsigned char a = (unsigned char)*pat, b = (unsigned char)*name;
            if (a >= 'A' && a <= 'Z') {
                a = (unsigned char)(a + 32);
            }
            if (b >= 'A' && b <= 'Z') {
                b = (unsigned char)(b + 32);
            }
            if (a != b) {
                return 0;
            }
        }
        pat++;
        name++;
    }
    return *name == 0;
}

static int pattern_match(const char *pat, const char *name)
{
    if (strcmp(pat, "*.*") == 0) {
        return 1;
    }
    return wild_match(pat, name);
}

static void fill_find_data(uint32_t out, const char *dirpath, const char *name)
{
    char full[4608];
    int isdir = 0;
    uint64_t size = 0, mtime = 0;
    uint16_t wname[260];
    uint32_t len;
    memset(g_mem + out, 0, 592);
    snprintf(full, sizeof full, "%s/%s", dirpath, name);
    os_path_stat(full, &isdir, &size, &mtime);
    wr32(out, isdir ? FILE_ATTRIBUTE_DIRECTORY : FILE_ATTRIBUTE_NORMAL);
    wr32(out + 4, (uint32_t)mtime);
    wr32(out + 8, (uint32_t)(mtime >> 32));
    wr32(out + 12, (uint32_t)mtime);
    wr32(out + 16, (uint32_t)(mtime >> 32));
    wr32(out + 20, (uint32_t)mtime);
    wr32(out + 24, (uint32_t)(mtime >> 32));
    wr32(out + 28, (uint32_t)(size >> 32));
    wr32(out + 32, (uint32_t)size);
    len = hle_utf8_to_utf16(name, wname, 260);
    if (len >= 260) {
        len = 259;
    }
    for (uint32_t i = 0; i <= len; i++) {
        wr16(out + 44u + 2u * i, wname[i]);
    }
}

static int find_next(KFind *f, uint32_t out)
{
    while (f->cur < f->ndirs) {
        char name[512];
        int isdir = 0;
        int r = os_dir_next(f->dirs[f->cur], name, sizeof name, &isdir);
        if (r < 0) {
            return -1;
        }
        if (r == 0) {
            f->cur++;
            continue;
        }
        if (pattern_match(f->pattern, name)) {
            fill_find_data(out, f->dirpaths[f->cur], name);
            return 1;
        }
    }
    return 0;
}

static void find_close_state(KFind *f)
{
    for (int i = 0; i < f->ndirs; i++) {
        if (f->dirs[i]) {
            os_dir_close(f->dirs[i]);
        }
    }
    free(f);
}

void hle_kernel32_FindFirstFileExW(Cpu *c)
{
    uint32_t namep = karg(c, 0), level = karg(c, 1), out = karg(c, 2);
    uint32_t op = karg(c, 3), filter = karg(c, 4), flags = karg(c, 5);
    char *full = k32_wdup_u8(namep, 2048);
    char dirpart[2048], pattern[300];
    const char *slash;
    KFind *f;
    uint32_t handle;
    int r;
    if (!full) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, INVALID_HANDLE_VALUE, 6);
        return;
    }
    if (level != 0 && level != 1) {
        free(full);
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, INVALID_HANDLE_VALUE, 6);
        return;
    }
    if (op != 0 || filter != 0) {
        hle_log("FindFirstFileExW search op %u filter %08x", (unsigned)op, (unsigned)filter);
        free(full);
        hle_abort("FindFirstFileExW unsupported search mode");
    }
    (void)flags;
    if (!krange(out, 592)) {
        free(full);
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, INVALID_HANDLE_VALUE, 6);
        return;
    }
    for (char *p = full; *p; p++) {
        if (*p == '\\') {
            *p = '/';
        }
    }
    slash = strrchr(full, '/');
    if (slash) {
        size_t dlen = (size_t)(slash - full);
        if (dlen >= sizeof dirpart) {
            free(full);
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, INVALID_HANDLE_VALUE, 6);
            return;
        }
        memcpy(dirpart, full, dlen);
        dirpart[dlen] = 0;
        snprintf(pattern, sizeof pattern, "%s", slash + 1);
    } else {
        dirpart[0] = 0;
        snprintf(pattern, sizeof pattern, "%s", full);
    }
    free(full);
    if (!pattern[0]) {
        kerrset(ERROR_INVALID_NAME);
        hle_ret(c, INVALID_HANDLE_VALUE, 6);
        return;
    }
    f = (KFind *)calloc(1, sizeof *f);
    if (!f) {
        kerrset(ERROR_NOT_ENOUGH_MEMORY);
        hle_ret(c, INVALID_HANDLE_VALUE, 6);
        return;
    }
    snprintf(f->pattern, sizeof f->pattern, "%s", pattern);
    if (dirpart[0]) {
        char p1[4096], p2[4096];
        if (hle_path_resolve(dirpart, 0, p1, sizeof p1)) {
            snprintf(f->dirpaths[f->ndirs], sizeof f->dirpaths[0], "%s", p1);
            f->ndirs++;
        }
        snprintf(p2, sizeof p2, "%s/%s", hle_preferences_dir(), dirpart);
        if (os_path_stat(p2, NULL, NULL, NULL) &&
            (f->ndirs == 0 || strcmp(f->dirpaths[0], p2) != 0)) {
            snprintf(f->dirpaths[f->ndirs], sizeof f->dirpaths[0], "%s", p2);
            f->ndirs++;
        }
    } else {
        snprintf(f->dirpaths[f->ndirs], sizeof f->dirpaths[0], "%s", hle_game_dir());
        f->ndirs++;
        snprintf(f->dirpaths[f->ndirs], sizeof f->dirpaths[0], "%s", hle_preferences_dir());
        f->ndirs++;
    }
    for (int i = 0; i < f->ndirs; i++) {
        f->dirs[i] = os_dir_open(f->dirpaths[i]);
    }
    {
        int any = 0;
        for (int i = 0; i < f->ndirs; i++) {
            if (f->dirs[i]) {
                any = 1;
            }
        }
        if (!any) {
            find_close_state(f);
            kerrset(ERROR_PATH_NOT_FOUND);
            hle_ret(c, INVALID_HANDLE_VALUE, 6);
            return;
        }
    }
    r = find_next(f, out);
    if (r != 1) {
        find_close_state(f);
        kerrset(ERROR_FILE_NOT_FOUND);
        hle_ret(c, INVALID_HANDLE_VALUE, 6);
        return;
    }
    handle = hle_handle_add(HLE_KIND_FIND, f);
    if (!handle) {
        find_close_state(f);
        kerrset(ERROR_NOT_ENOUGH_MEMORY);
        hle_ret(c, INVALID_HANDLE_VALUE, 6);
        return;
    }
    kerrset(0);
    hle_ret(c, handle, 6);
}

void hle_kernel32_FindNextFileW(Cpu *c)
{
    uint32_t h = karg(c, 0), out = karg(c, 1);
    KFind *f = (KFind *)hle_handle_get(h, HLE_KIND_FIND);
    int r;
    if (!f || !krange(out, 592)) {
        kerrset(f ? ERROR_INVALID_PARAMETER : ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 2);
        return;
    }
    r = find_next(f, out);
    if (r == 1) {
        hle_ret(c, 1, 2);
        return;
    }
    kerrset(r < 0 ? ERROR_INVALID_PARAMETER : ERROR_NO_MORE_FILES);
    hle_ret(c, 0, 2);
}

void hle_kernel32_FindClose(Cpu *c)
{
    uint32_t h = karg(c, 0);
    KFind *f = (KFind *)hle_handle_get(h, HLE_KIND_FIND);
    if (!f) {
        kerrset(ERROR_INVALID_HANDLE);
        hle_ret(c, 0, 1);
        return;
    }
    hle_handle_remove(h, HLE_KIND_FIND);
    find_close_state(f);
    hle_ret(c, 1, 1);
}

/* The game looks for a clip as .MP4 (played by Media Foundation, which the port does not have)
 * and as .AVI (hle/video_mci.c). It takes the .AVI when there is no .MP4 (0x410b9a-0x410c43). */
static int is_mp4(const char *name)
{
    size_t n = strlen(name);
    return n > 4u && name[n - 4u] == '.' && (name[n - 3u] | 32) == 'm' && (name[n - 2u] | 32) == 'p' &&
           name[n - 1u] == '4';
}

void hle_kernel32_GetFileAttributesExW(Cpu *c)
{
    uint32_t namep = karg(c, 0), level = karg(c, 1), out = karg(c, 2);
    char *name = k32_wdup_u8(namep, 2048);
    char path[4096];
    int isdir = 0;
    uint64_t size = 0, mtime = 0;
    if (!name) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 3);
        return;
    }
    if (level != 0 || !krange(out, 36)) {
        free(name);
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 3);
        return;
    }
    if (is_mp4(name) || !hle_path_resolve(name, 0, path, sizeof path) ||
        !os_path_stat(path, &isdir, &size, &mtime)) {
        free(name);
        kerrset(ERROR_FILE_NOT_FOUND);
        hle_ret(c, 0, 3);
        return;
    }
    free(name);
    memset(g_mem + out, 0, 36);
    wr32(out, isdir ? FILE_ATTRIBUTE_DIRECTORY : FILE_ATTRIBUTE_NORMAL);
    wr32(out + 4, (uint32_t)mtime);
    wr32(out + 8, (uint32_t)(mtime >> 32));
    wr32(out + 12, (uint32_t)mtime);
    wr32(out + 16, (uint32_t)(mtime >> 32));
    wr32(out + 20, (uint32_t)mtime);
    wr32(out + 24, (uint32_t)(mtime >> 32));
    wr32(out + 28, (uint32_t)(size >> 32));
    wr32(out + 32, (uint32_t)size);
    hle_ret(c, 1, 3);
}

/* ------------------------------------------------------------ path helpers */
void hle_kernel32_GetFullPathNameA(Cpu *c)
{
    uint32_t namep = karg(c, 0), cap = karg(c, 1), outp = karg(c, 2), partp = karg(c, 3);
    char *in = k32_adup_u8(namep, 2048);
    char norm[4096], out[4096];
    char *segs[256];
    int nseg = 0;
    size_t olen = 0;
    uint32_t need;
    if (!in || !in[0]) {
        free(in);
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 4);
        return;
    }
    for (char *p = in; *p; p++) {
        if (*p == '\\') {
            *p = '/';
        }
    }
    if (in[0] == '/' || (in[1] == ':' && (in[2] == '/' || in[2] == 0))) {
        snprintf(norm, sizeof norm, "%s", in);
    } else {
        snprintf(norm, sizeof norm, "C:/RoadRash/%s", in);
    }
    {
        char *p = norm;
        while (*p) {
            char *e = strchr(p, '/');
            size_t len = e ? (size_t)(e - p) : strlen(p);
            if (len == 0 || (len == 1 && p[0] == '.')) {
                /* skip */
            } else if (len == 2 && p[0] == '.' && p[1] == '.') {
                if (nseg > 0) {
                    nseg--;
                }
            } else if (nseg < 256) {
                segs[nseg++] = p;
                if (e) {
                    *e = 0;
                }
            }
            if (!e) {
                break;
            }
            p = e + 1;
        }
    }
    for (int i = 0; i < nseg; i++) {
        size_t len = strlen(segs[i]);
        if (olen + 1 + len + 1 >= sizeof out) {
            free(in);
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, 0, 4);
            return;
        }
        if (i) {
            out[olen++] = '\\';
        }
        memcpy(out + olen, segs[i], len);
        olen += len;
    }
    out[olen] = 0;
    need = (uint32_t)olen + 1u;
    if (cap == 0) {
        free(in);
        hle_ret(c, need, 4);
        return;
    }
    if (cap < need || !krange(outp, cap)) {
        free(in);
        hle_ret(c, need, 4);
        return;
    }
    for (uint32_t i = 0; i < need; i++) {
        wr8(outp + i, (uint8_t)out[i]);
    }
    if (partp) {
        if (!krange(partp, 4)) {
            free(in);
            kerrset(ERROR_INVALID_PARAMETER);
            hle_ret(c, 0, 4);
            return;
        }
        {
            char *last = strrchr(out, '\\');
            wr32(partp, last ? outp + (uint32_t)(last - out) + 1u : 0u);
        }
    }
    free(in);
    hle_ret(c, (uint32_t)olen, 4);
}

void hle_kernel32_GetDriveTypeA(Cpu *c)
{
    uint32_t p = karg(c, 0);
    char *s = k32_adup_u8(p, 1024);
    uint32_t type = 1;                  /* DRIVE_NO_ROOT_DIR */
    if (s) {
        size_t n = strlen(s);
        if (n >= 2 && s[1] == ':' && (n == 2 || s[2] == '\\' || s[2] == '/')) {
            type = 3;                   /* DRIVE_FIXED */
        } else if (n >= 2 && s[0] == '\\' && s[1] == '\\') {
            type = 4;                   /* DRIVE_REMOTE */
        }
        free(s);
    }
    hle_ret(c, type, 1);
}

void hle_kernel32_GetTempPathW(Cpu *c)
{
    uint32_t cap = karg(c, 0), out = karg(c, 1);
    char path[4096];
    uint16_t wpath[4096];
    uint32_t len;
    snprintf(path, sizeof path, "%s/tmp/", hle_preferences_dir());
    os_path_mkdir(hle_preferences_dir());
    {
        char tmp[4096];
        snprintf(tmp, sizeof tmp, "%s/tmp", hle_preferences_dir());
        os_path_mkdir(tmp);
    }
    len = hle_utf8_to_utf16(path, wpath, 4096);
    if (cap < len + 1) {
        hle_ret(c, len + 1, 2);
        return;
    }
    if (!krange(out, (size_t)cap * 2u)) {
        kerrset(ERROR_INVALID_PARAMETER);
        hle_ret(c, 0, 2);
        return;
    }
    for (uint32_t i = 0; i <= len; i++) {
        wr16(out + 2u * i, wpath[i]);
    }
    hle_ret(c, len, 2);
}
