/* Minimal PE32 image loader for RoadRash95.exe: maps headers + sections at 0x400000.
   Does not modify the game file. Imports are not bound here (see rr_imports.c). */
#include "cpu.h"
#include "mem.h"
#include "dispatch.h"
#include "../platform/sha256.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#define RR_IMAGE_BASE 0x00400000u

/* The exe of the 30th Anniversary Edition on Steam (re/docs/binary/REPORT.md): the translated code and the
 * game's data fit only this one. Other releases, the 1996 CD for instance, would fail in unexplained ways. */
static const uint8_t RR_EXE_SHA256[32] = {
    0x9e, 0x40, 0xe2, 0x57, 0x37, 0x14, 0x9a, 0xb0, 0x95, 0x06, 0x1b, 0x71, 0x54, 0x79, 0x7a, 0x35,
    0x49, 0x5f, 0xae, 0xa9, 0x76, 0x44, 0xfa, 0xfc, 0x5a, 0x1e, 0x61, 0x6f, 0x14, 0x00, 0xc9, 0x68
};
/* Why the file is refused: the version of the game or the Steam copy it needs (rr_exe_check_message). */
static const char RR_EXE_MESSAGE[] =
    "This is a different version of Road Rash. The port needs the 30th Anniversary Edition from Steam.";
static const char RR_EXE_UNREADABLE[] = "RoadRash95.exe could not be read. The port needs the game from Steam "
    "(30th Anniversary Edition), with RoadRash95.exe in the game folder.";
static const char RR_EXE_NO_MEMORY[] = "Not enough memory to check the version of RoadRash95.exe.";

/* Result of the last rr_exe_check: 0 good, 1 another file, 2 unreadable, 3 out of memory. */
int g_rr_exe_state;

/* 1: path is the exe the port was made against. 0: not (or it cannot be read: g_rr_exe_state says why). */
int rr_exe_check(const char *path)
{
    FILE *f;
    uint8_t *buf, digest[32];
    size_t n;
    RrSha256 s;
    f = fopen(path, "rb");
    if (!f) {
        g_rr_exe_state = 2;
        return 0;
    }
    buf = (uint8_t *)malloc(65536);
    if (!buf) {
        fclose(f);
        g_rr_exe_state = 3;
        return 0;
    }
    rr_sha256_init(&s);
    while ((n = fread(buf, 1, 65536, f)) > 0) {
        rr_sha256_update(&s, buf, n);
    }
    free(buf);
    if (ferror(f)) {
        fclose(f);
        g_rr_exe_state = 2;
        return 0;
    }
    fclose(f);
    rr_sha256_final(&s, digest);
    g_rr_exe_state = rr_ct_equal(digest, RR_EXE_SHA256, sizeof digest) ? 0 : 1;
    return g_rr_exe_state == 0;
}

/* What the player is told when rr_exe_check refused the file (the version message for another exe). */
const char *rr_exe_check_message(void)
{
    if (g_rr_exe_state == 2) {
        return RR_EXE_UNREADABLE;
    }
    if (g_rr_exe_state == 3) {
        return RR_EXE_NO_MEMORY;
    }
    return RR_EXE_MESSAGE;
}

/* The start-up gate of main.c, before the image is loaded: 1 when the game may start with this file, 0
 * when it must not (rr_exe_check_message says why). RR_ANY_EXE=1 lets developers start other game files. */
int rr_exe_accepts(const char *path)
{
    const char *any = getenv("RR_ANY_EXE");
    if (rr_exe_check(path)) {
        return 1;
    }
    if (any && strcmp(any, "1") == 0) {
        fprintf(stderr, "[roadrash] RR_ANY_EXE=1: RoadRash95.exe was not recognised, starting anyway\n");
        return 1;
    }
    return 0;
}

/* Exit code of a refused start: 2. Not 3: the launcher reads 3 as a crash of the runtime (abort()), not as a refusal. */
int rr_exe_refusal_exit_code(void)
{
    return 2;
}

/* Tells the player and the log why the game did not start: the message through the platform's existing
 * message function (platform/video.h rr_video_message_box: SDL's box, and the line in the log). Weak, so a
 * test links the runtime without the HLE/platform layer. */
int rr_video_message_box(const char *title, const char *text, unsigned type) __attribute__((weak));
__attribute__((weak)) void rr_exe_refusal_tell(const char *message)
{
    fprintf(stderr, "[roadrash] the game did not start: %s\n", message);
    fflush(stderr);
    if (rr_video_message_box) {
        rr_video_message_box("Road Rash", message, 0x10u /* MB_OK | MB_ICONERROR */);
    }
}
typedef struct { char *dll; char *name; uint32_t iat; uint32_t stub; } RrImport;
RrImport *g_rr_imports; size_t g_rr_nimports;
static uint8_t *g_image_header;

static uint32_t rva2off(const uint8_t *file, uint16_t nsec, uint32_t rva) {
    const uint8_t *sec = file + *(uint32_t *)(file + 0x3c) + 0x18 + *(uint16_t *)(file + 0x3c + 0x14);
    for (uint16_t i = 0; i < nsec; i++, sec += 40) {
        uint32_t va = *(const uint32_t *)(sec + 12), vs = *(const uint32_t *)(sec + 8), raw = *(const uint32_t *)(sec + 20);
        if (rva >= va && rva < va + vs) return rva - va + raw;
    }
    return rva; /* headers */
}

/* Load headers + all sections into guest memory at 0x400000. Returns number of sections.
   No identity check here (tests load other images through this): main.c calls rr_exe_accepts first. */
int rr_load_pe(const char *path) {
    if (rr_mem_init() != 0) rr_abort("rr_load_pe: cannot reserve memory");
    FILE *f = fopen(path, "rb"); if (!f) rr_abort("rr_load_pe: cannot open %s", path);
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    uint8_t *file = (uint8_t *)malloc((size_t)n + 16); if (!file) rr_abort("out of memory");
    if (fread(file, 1, (size_t)n, f) != (size_t)n) rr_abort("read error %s", path);
    fclose(f);
    if (*(uint16_t *)file != 0x5a4d) rr_abort("not MZ");
    uint32_t pe = *(uint32_t *)(file + 0x3c);
    if (*(uint32_t *)(file + pe) != 0x4550 || *(uint16_t *)(file + pe + 4) != 0x14c) rr_abort("not PE32 i386");
    uint16_t nsec = *(uint16_t *)(file + pe + 6), optsz = *(uint16_t *)(file + pe + 20);
    uint8_t *opt = file + pe + 24;
    uint32_t imagebase = *(uint32_t *)(opt + 28), entry = *(uint32_t *)(opt + 16), sizeimg = *(uint32_t *)(opt + 56);
    uint32_t hdr = *(uint32_t *)(opt + 60);
    if (imagebase != RR_IMAGE_BASE) rr_abort("unexpected image base %08x", imagebase);
    rr_mem_commit(RR_IMAGE_BASE, sizeimg < 0x1000 ? 0x1000 : sizeimg);
    memcpy(g_mem + RR_IMAGE_BASE, file, hdr);
    uint8_t *sec = opt + optsz;
    for (uint16_t i = 0; i < nsec; i++, sec += 40) {
        uint32_t vs = *(uint32_t *)(sec + 8), va = *(uint32_t *)(sec + 12), rawsize = *(uint32_t *)(sec + 16), raw = *(uint32_t *)(sec + 20);
        uint32_t len = rawsize < vs ? rawsize : vs;
        if (rawsize) {
            rr_mem_commit(RR_IMAGE_BASE + va, rawsize);
            if (raw + rawsize > (uint32_t)n) rr_abort("section beyond file");
            memcpy(g_mem + RR_IMAGE_BASE + va, file + raw, len);
            if (rawsize > len) memset(g_mem + RR_IMAGE_BASE + va + len, 0, rawsize - len);
        }
        if (vs > rawsize) memset(g_mem + RR_IMAGE_BASE + va + rawsize, 0, vs - rawsize);
    }
    free(file);
    g_image_header = g_mem + RR_IMAGE_BASE;
    return RR_IMAGE_BASE + entry;
}

/* Import directory parsing: returns count, fills arrays (stub addresses assigned by caller). */
void rr_parse_imports(const char *path, int *out_count, RrImport **out, uint32_t stub_base) {
    FILE *f = fopen(path, "rb"); if (!f) rr_abort("cannot open exe");
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    uint8_t *file = (uint8_t *)malloc((size_t)n + 16); fread(file, 1, (size_t)n, f); fclose(f);
    uint32_t pe = *(uint32_t *)(file + 0x3c);
    uint16_t nsec = *(uint16_t *)(file + pe + 6);
    uint8_t *opt = file + pe + 24;
    uint32_t imp_rva = *(uint32_t *)(opt + 96 + 8), imp_size = *(uint32_t *)(opt + 96 + 12);
    (void)imp_size;
    uint32_t off = rva2off(file, nsec, imp_rva);
    RrImport *arr = NULL; int cnt = 0, cap = 0;
    while (1) {
        uint32_t oft = *(uint32_t *)(file + off), nt = *(uint32_t *)(file + off + 8), ft = *(uint32_t *)(file + off + 12), name_rva = *(uint32_t *)(file + off + 16);
        if (!nt && !ft && !name_rva) break;
        const char *dll = (const char *)(file + rva2off(file, nsec, name_rva));
        /* originalFirstThunk gives the names; firstThunk gives IAT slot addresses */
        uint32_t thunk_rva = oft ? oft : ft; uint32_t toff = rva2off(file, nsec, thunk_rva);
        uint32_t iat_rva = ft;
        int k = 0;
        for (;; k++) {
            uint32_t tv = *(uint32_t *)(file + toff + 4 * k); if (!tv) break;
            if (cnt == cap) { cap = cap ? cap * 2 : 512; arr = (RrImport *)realloc(arr, sizeof(RrImport) * (size_t)cap); }
            arr[cnt].dll = strdup(dll);
            if (tv & 0x80000000u) { char b[32]; sprintf(b, "ord%d", tv & 0xffff); arr[cnt].name = strdup(b); }
            else arr[cnt].name = strdup((const char *)(file + rva2off(file, nsec, tv) + 2));
            arr[cnt].iat = RR_IMAGE_BASE + iat_rva + 4 * (uint32_t)k;
            arr[cnt].stub = stub_base + 4u * (uint32_t)cnt;
            cnt++;
        }
        off += 20;
    }
    free(file); *out_count = cnt; *out = arr; g_rr_nimports = (size_t)cnt; g_rr_imports = arr;
}
