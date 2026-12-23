/* Minimal PE32 image loader for RoadRash95.exe: maps headers + sections at 0x400000.
   Does not modify the game file. Imports are not bound here (see rr_imports.c). */
#include "cpu.h"
#include "mem.h"
#include "dispatch.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#define RR_IMAGE_BASE 0x00400000u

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

/* Load headers + all sections into guest memory at 0x400000. Returns number of sections. */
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
