/* WINMM mmio* implementation for the read-only RIFF use in the game (owner audio2).
 * Files are resolved through the kernel file layer (hle_path_resolve) and read with stdio;
 * MMIOINFO's buffer is a committed guest block so the guest reads pchNext directly. All
 * positions are bounded by the real file size. No host pointer is stored in guest memory. */
#include "hle.h"
#include "api.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define RR_MMIO_MAX 32u
#define RR_MMIO_BUF_BYTES 65536u
#define RR_MMIO_OPEN_READ_ALLOCBUF 0x00010000u
#define RR_MMIO_FINDCHUNK 0x00000010u
#define RR_MMIO_ERR_CANNOTOPEN 259u
#define RR_MMIO_ERR_CANNOTREAD 261u
#define RR_MMIO_ERR_CHUNKNOTFOUND 265u
#define RR_MMIO_ERR_INVALIDFILE 272u
#define RR_FOURCC_RIFF 0x46464952u
#define RR_FOURCC_LIST 0x5453494cu
#define RR_MMIOINFO_SIZE 72u /* flags, fccIOProc, pIOProc, wErrorRet, htask, cchBuffer at +20 ... hmmio at +68 */

typedef struct RrMmio {
    int used;
    FILE *file;
    uint32_t file_size;
    uint32_t pos;
    uint32_t buf;
    uint32_t buf_cap;
    uint32_t buf_disk; /* file offset corresponding to buffer byte 0 */
    uint32_t buf_len;  /* valid buffer bytes */
    int in_info;
    unsigned depth;
} RrMmio;

static RrMmio g_mmio[RR_MMIO_MAX];

static RrMmio *mmio_get(uint32_t handle)
{
    if (handle == 0 || handle > RR_MMIO_MAX) {
        return NULL;
    }
    if (!g_mmio[handle - 1u].used) {
        return NULL;
    }
    return &g_mmio[handle - 1u];
}

static uint32_t get_le32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) |
           ((uint32_t)p[3] << 24);
}

static uint32_t mmio_read_at(RrMmio *h, uint32_t offset, void *dst, uint32_t bytes)
{
    uint32_t available;
    if (!h || offset >= h->file_size || !bytes) {
        return 0;
    }
    available = h->file_size - offset;
    if (bytes > available) {
        bytes = available;
    }
    if (fseek(h->file, (long)offset, SEEK_SET) != 0) {
        return 0;
    }
    return (uint32_t)fread(dst, 1, bytes, h->file);
}

uint32_t rr_mmio_open(const char *guest_path, uint32_t flags)
{
    char host[4096];
    FILE *f;
    long size;
    RrMmio *h;
    unsigned i;
    uint32_t buf;
    if (flags != RR_MMIO_OPEN_READ_ALLOCBUF) {
        hle_abort("mmioOpenA: unsupported open flags %08x for '%s'", (unsigned)flags,
                  guest_path ? guest_path : "(null)");
    }
    if (!guest_path || !*guest_path) {
        return 0;
    }
    if (!hle_path_resolve(guest_path, 0, host, sizeof(host))) {
        hle_log("mmioOpenA: cannot resolve '%s'", guest_path);
        return 0;
    }
    f = fopen(host, "rb");
    if (!f) {
        hle_log("mmioOpenA: cannot open '%s'", guest_path);
        return 0;
    }
    if (fseek(f, 0, SEEK_END) != 0 || (size = ftell(f)) < 0 || size > 0x7fffffffL) {
        fclose(f);
        hle_log("mmioOpenA: cannot size '%s'", guest_path);
        return 0;
    }
    for (i = 0; i < RR_MMIO_MAX; i++) {
        if (!g_mmio[i].used) {
            break;
        }
    }
    if (i == RR_MMIO_MAX) {
        fclose(f);
        hle_log("mmioOpenA: too many open files");
        return 0;
    }
    buf = hle_guest_alloc(RR_MMIO_BUF_BYTES);
    if (!buf) {
        fclose(f);
        hle_log("mmioOpenA: no guest buffer");
        return 0;
    }
    h = &g_mmio[i];
    memset(h, 0, sizeof(*h));
    h->used = 1;
    h->file = f;
    h->file_size = (uint32_t)size;
    h->buf = buf;
    h->buf_cap = RR_MMIO_BUF_BYTES;
    return (uint32_t)i + 1u;
}

/* Reads a chunk header and fills the guest MMCKINFO; h->pos moves to the chunk data. */
static uint32_t mmio_take_chunk(RrMmio *h, uint32_t ck_addr, uint32_t chunk_pos,
                                uint32_t parent_end)
{
    uint8_t hdr[12];
    uint32_t ckid;
    uint32_t size;
    uint32_t data_offset;
    uint32_t form_type = 0;
    int is_form;
    if ((uint64_t)chunk_pos + 8u > parent_end) {
        return RR_MMIO_ERR_CHUNKNOTFOUND;
    }
    if (mmio_read_at(h, chunk_pos, hdr, 8) != 8) {
        return RR_MMIO_ERR_INVALIDFILE;
    }
    ckid = get_le32(hdr);
    size = get_le32(hdr + 4);
    is_form = (ckid == RR_FOURCC_RIFF || ckid == RR_FOURCC_LIST);
    if ((uint64_t)chunk_pos + 8u + size > parent_end) {
        return RR_MMIO_ERR_CHUNKNOTFOUND;
    }
    if (is_form) {
        if (size < 4u || mmio_read_at(h, chunk_pos + 8u, hdr + 8, 4) != 4) {
            return RR_MMIO_ERR_INVALIDFILE;
        }
        form_type = get_le32(hdr + 8);
    }
    data_offset = chunk_pos + 8u;
    wr32(ck_addr, ckid);
    wr32(ck_addr + 4u, size);
    wr32(ck_addr + 8u, form_type);
    wr32(ck_addr + 12u, data_offset);
    wr32(ck_addr + 16u, 0u);
    h->pos = data_offset + (is_form ? 4u : 0u);
    h->depth++;
    return 0;
}

uint32_t rr_mmio_descend(uint32_t handle, uint32_t ck_addr, uint32_t parent_addr,
                         uint32_t flags)
{
    RrMmio *h = mmio_get(handle);
    uint32_t parent_end;
    uint32_t p;
    uint32_t target;
    uint8_t hdr[8];
    if (!h || !ck_addr) {
        return RR_MMIO_ERR_INVALIDFILE;
    }
    if (flags & ~RR_MMIO_FINDCHUNK) {
        hle_abort("mmioDescend: unsupported flags %08x", (unsigned)flags);
    }
    if (!parent_addr) {
        if (flags != 0) {
            hle_abort("mmioDescend: flags %08x without a parent chunk", (unsigned)flags);
        }
        return mmio_take_chunk(h, ck_addr, h->pos, h->file_size);
    }
    {
        uint32_t ptype = rd32(parent_addr + 8u);
        uint32_t pdo = rd32(parent_addr + 12u);
        uint32_t psize = rd32(parent_addr + 4u);
        parent_end = pdo + psize;
        if (ptype == 0 && (psize & 1u)) {
            parent_end++;
        }
        if (parent_end > h->file_size) {
            parent_end = h->file_size;
        }
    }
    if (!(flags & RR_MMIO_FINDCHUNK)) {
        return mmio_take_chunk(h, ck_addr, h->pos, parent_end);
    }
    target = rd32(ck_addr);
    p = h->pos;
    for (;;) {
        uint32_t ckid;
        uint32_t size;
        if ((uint64_t)p + 8u > parent_end) {
            return RR_MMIO_ERR_CHUNKNOTFOUND;
        }
        if (mmio_read_at(h, p, hdr, 8) != 8) {
            return RR_MMIO_ERR_CHUNKNOTFOUND;
        }
        ckid = get_le32(hdr);
        size = get_le32(hdr + 4);
        if ((uint64_t)p + 8u + size > parent_end) {
            return RR_MMIO_ERR_CHUNKNOTFOUND;
        }
        if (ckid == target) {
            return mmio_take_chunk(h, ck_addr, p, parent_end);
        }
        p += 8u + size + (size & 1u);
    }
}

uint32_t rr_mmio_ascend(uint32_t handle, uint32_t ck_addr, uint32_t flags)
{
    RrMmio *h = mmio_get(handle);
    uint32_t ckid;
    uint32_t size;
    uint32_t data_offset;
    uint32_t end;
    if (!h || !ck_addr) {
        return RR_MMIO_ERR_INVALIDFILE;
    }
    if (flags != 0) {
        hle_abort("mmioAscend: unsupported flags %08x", (unsigned)flags);
    }
    ckid = rd32(ck_addr);
    size = rd32(ck_addr + 4u);
    data_offset = rd32(ck_addr + 12u);
    end = data_offset + size;
    if (size & 1u) {
        end++;
    }
    (void)ckid;
    if (end > h->file_size) {
        end = h->file_size;
    }
    h->pos = end;
    if (h->depth) {
        h->depth--;
    }
    return 0;
}

static void mmio_fill_info(RrMmio *h, uint32_t info_addr, uint32_t handle)
{
    uint32_t i;
    for (i = 0; i < RR_MMIOINFO_SIZE; i += 4u) {
        wr32(info_addr + i, 0u);
    }
    wr32(info_addr + 20u, h->buf_cap);                 /* cchBuffer */
    wr32(info_addr + 24u, h->buf);                     /* pchBuffer */
    wr32(info_addr + 28u, h->buf);                     /* pchNext */
    wr32(info_addr + 32u, h->buf + h->buf_len);        /* pchEndRead */
    wr32(info_addr + 36u, h->buf + h->buf_cap);        /* pchEndWrite */
    wr32(info_addr + 44u, h->buf_disk + h->buf_len);   /* lDiskOffset */
    wr32(info_addr + 68u, handle);                     /* hmmio */
}

uint32_t rr_mmio_get_info(uint32_t handle, uint32_t info_addr, uint32_t flags)
{
    RrMmio *h = mmio_get(handle);
    uint32_t n;
    if (!h || !info_addr) {
        return RR_MMIO_ERR_INVALIDFILE;
    }
    if (flags != 0) {
        hle_abort("mmioGetInfo: unsupported flags %08x", (unsigned)flags);
    }
    h->buf_disk = h->pos;
    n = mmio_read_at(h, h->pos, g_mem + h->buf, h->buf_cap);
    h->buf_len = n;
    h->in_info = 1;
    mmio_fill_info(h, info_addr, handle);
    return 0;
}

uint32_t rr_mmio_set_info(uint32_t handle, uint32_t info_addr, uint32_t flags)
{
    RrMmio *h = mmio_get(handle);
    uint32_t buf;
    uint32_t next;
    uint32_t consumed;
    if (!h || !info_addr) {
        return RR_MMIO_ERR_INVALIDFILE;
    }
    if (flags != 0) {
        hle_abort("mmioSetInfo: unsupported flags %08x", (unsigned)flags);
    }
    buf = rd32(info_addr + 24u);
    next = rd32(info_addr + 28u);
    if (buf != h->buf || next < buf) {
        hle_abort("mmioSetInfo: modified MMIOINFO buffer pointers (%08x, %08x)",
                  (unsigned)buf, (unsigned)next);
    }
    consumed = next - buf;
    if (consumed > h->buf_len) {
        consumed = h->buf_len;
    }
    h->pos = h->buf_disk + consumed;
    h->in_info = 0;
    return 0;
}

uint32_t rr_mmio_advance(uint32_t handle, uint32_t info_addr, uint32_t flags)
{
    RrMmio *h = mmio_get(handle);
    uint32_t buf;
    uint32_t next;
    uint32_t endread;
    uint32_t consumed;
    uint32_t remaining;
    uint32_t got;
    if (!h || !info_addr) {
        return RR_MMIO_ERR_INVALIDFILE;
    }
    if (flags != 0) {
        hle_abort("mmioAdvance: unsupported flags %08x", (unsigned)flags);
    }
    buf = rd32(info_addr + 24u);
    next = rd32(info_addr + 28u);
    endread = rd32(info_addr + 32u);
    if (buf != h->buf || next < buf || endread < next || endread > h->buf + h->buf_cap) {
        hle_abort("mmioAdvance: inconsistent MMIOINFO buffer pointers (%08x, %08x, %08x)",
                  (unsigned)buf, (unsigned)next, (unsigned)endread);
    }
    consumed = next - buf;
    if (consumed > h->buf_len) {
        consumed = h->buf_len;
    }
    remaining = h->buf_len - consumed;
    if (remaining) {
        memmove(g_mem + buf, g_mem + buf + consumed, remaining);
    }
    h->buf_disk += consumed;
    h->buf_len = remaining;
    got = mmio_read_at(h, h->buf_disk + remaining, g_mem + buf + remaining,
                       h->buf_cap - remaining);
    h->buf_len += got;
    h->pos = h->buf_disk;
    wr32(info_addr + 28u, buf);
    wr32(info_addr + 32u, buf + h->buf_len);
    wr32(info_addr + 36u, buf + h->buf_cap);
    wr32(info_addr + 44u, h->buf_disk + h->buf_len);
    return 0;
}

int32_t rr_mmio_read(uint32_t handle, uint32_t guest_buf, uint32_t bytes)
{
    RrMmio *h = mmio_get(handle);
    uint32_t available;
    uint32_t n;
    if (!h || !guest_buf) {
        return -1;
    }
    if (h->pos >= h->file_size || !bytes) {
        return 0;
    }
    if (!HLE_GUEST_OK(guest_buf, bytes)) {
        hle_abort("mmioRead: bad guest buffer %08x + %u", (unsigned)guest_buf, (unsigned)bytes);
    }
    available = h->file_size - h->pos;
    n = bytes < available ? bytes : available;
    if (mmio_read_at(h, h->pos, g_mem + guest_buf, n) != n) {
        return -1;
    }
    h->pos += n;
    return (int32_t)n;
}

int32_t rr_mmio_seek(uint32_t handle, int32_t offset, uint32_t origin)
{
    RrMmio *h = mmio_get(handle);
    int64_t base;
    int64_t target;
    if (!h) {
        return -1;
    }
    if (origin == 0) {
        base = 0;
    } else if (origin == 1) {
        base = (int64_t)h->pos;
    } else if (origin == 2) {
        base = (int64_t)h->file_size;
    } else {
        return -1;
    }
    target = base + (int64_t)offset;
    if (target < 0 || target > (int64_t)h->file_size) {
        return -1;
    }
    h->pos = (uint32_t)target;
    return (int32_t)h->pos;
}

uint32_t rr_mmio_close(uint32_t handle, uint32_t flags)
{
    RrMmio *h = mmio_get(handle);
    if (!h) {
        return RR_MMIO_ERR_INVALIDFILE;
    }
    if (flags != 0) {
        hle_abort("mmioClose: unsupported flags %08x", (unsigned)flags);
    }
    if (h->file) {
        fclose(h->file);
    }
    if (h->buf) {
        hle_guest_free(h->buf);
    }
    memset(h, 0, sizeof(*h));
    return 0;
}

void rr_mmio_reset(void)
{
    unsigned i;
    for (i = 0; i < RR_MMIO_MAX; i++) {
        if (g_mmio[i].used) {
            rr_mmio_close(i + 1u, 0);
        }
    }
}

/* ---- WINMM entry wrappers (stdcall pops) ---- */

static void mmio_guest_path(Cpu *c, uint32_t addr, char *out, size_t cap)
{
    size_t i;
    (void)c;
    if (!addr || !cap) {
        out[0] = 0;
        return;
    }
    for (i = 0; i + 1u < cap; i++) {
        char ch = (char)rd8(addr + (uint32_t)i);
        out[i] = ch;
        if (!ch) {
            return;
        }
    }
    out[cap - 1u] = 0;
}

void hle_winmm_mmioOpenA(Cpu *c)
{
    char path[1024];
    uint32_t info = hle_arg(c, 1);
    uint32_t flags = hle_arg(c, 2);
    uint32_t handle = 0;
    mmio_guest_path(c, hle_arg(c, 0), path, sizeof(path));
    if (info != 0) {
        hle_abort("mmioOpenA: caller MMIOINFO %08x is not supported (path '%s', flags %08x)",
                  (unsigned)info, path, (unsigned)flags);
    }
    handle = rr_mmio_open(path, flags);
    hle_ret(c, handle, 3);
}

void hle_winmm_mmioClose(Cpu *c)
{
    uint32_t r = rr_mmio_close(hle_arg(c, 0), hle_arg(c, 1));
    hle_ret(c, r, 2);
}

void hle_winmm_mmioRead(Cpu *c)
{
    int32_t r = rr_mmio_read(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2));
    hle_ret(c, (uint32_t)r, 3);
}

void hle_winmm_mmioSeek(Cpu *c)
{
    int32_t r = rr_mmio_seek(hle_arg(c, 0), (int32_t)hle_arg(c, 1), hle_arg(c, 2));
    hle_ret(c, (uint32_t)r, 3);
}

void hle_winmm_mmioGetInfo(Cpu *c)
{
    uint32_t r = rr_mmio_get_info(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2));
    hle_ret(c, r, 3);
}

void hle_winmm_mmioSetInfo(Cpu *c)
{
    uint32_t r = rr_mmio_set_info(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2));
    hle_ret(c, r, 3);
}

void hle_winmm_mmioAdvance(Cpu *c)
{
    uint32_t r = rr_mmio_advance(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2));
    hle_ret(c, r, 3);
}

void hle_winmm_mmioDescend(Cpu *c)
{
    uint32_t r = rr_mmio_descend(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2), hle_arg(c, 3));
    hle_ret(c, r, 4);
}

void hle_winmm_mmioAscend(Cpu *c)
{
    uint32_t r = rr_mmio_ascend(hle_arg(c, 0), hle_arg(c, 1), hle_arg(c, 2));
    hle_ret(c, r, 3);
}

/* MCI is used only around avivideo playback. No MCI implementation exists; log the exact
 * arguments and stop instead of fabricating an MCI status. */
void hle_winmm_mciSendCommandA(Cpu *c)
{
    uint32_t args[4];
    unsigned i;
    for (i = 0; i < 4u; i++) {
        args[i] = hle_arg(c, i);
    }
    hle_missing("WINMM.dll", "mciSendCommandA", args, 4u);
}
