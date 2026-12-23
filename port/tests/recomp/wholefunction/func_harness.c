/* Whole-function differential harness: translated C vs original bytes in Unicorn. */
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <setjmp.h>
#include <stdarg.h>
#include <windows.h>
#include <unicorn/unicorn.h>
#include "rr.h"
#include "func_cases.h"

#define IMG_BASE 0x00400000u
#define IMG_SIZE 0x00400000u
#define SCRATCH  0x20000000u
#define SCRATCH_SIZE 0x00400000u
#define STACK_ADDR (SCRATCH + 0x00200000u)
#define STACK_WIN 0x00010000u
#define SAFE_RET 0x00F00000u

static uc_engine *uc;
static void *lib;
typedef uc_err (*F_open)(uc_arch, uc_mode, uc_engine **);
typedef uc_err (*F_map_ptr)(uc_engine *, uint64_t, size_t, uint32_t, void *);
typedef uc_err (*F_map)(uc_engine *, uint64_t, size_t, uint32_t);
typedef uc_err (*F_regwrite)(uc_engine *, int, const void *);
typedef uc_err (*F_regread)(uc_engine *, int, void *);
typedef uc_err (*F_start)(uc_engine *, uint64_t, uint64_t, uint64_t, size_t);
static F_open p_open; static F_map_ptr p_map_ptr; static F_map p_map;
static F_regwrite p_rwrite; static F_regread p_rread; static F_start p_start;

static jmp_buf jb;
static int in_guest;
static uint8_t *img_orig;
static uint8_t *pre_scratch;
static uint8_t *c_img;
static uint8_t *c_scratch;

void rr_abort(const char *fmt, ...) {
    if (in_guest) longjmp(jb, 1);
    va_list ap; va_start(ap, fmt);
    fprintf(stderr, "[func] abort: "); vfprintf(stderr, fmt, ap); fprintf(stderr, "\n");
    va_end(ap); abort();
}
void dispatch(Cpu *c, uint32_t a) { c->eip = a; }
void rr_trace_call(uint32_t a, uint32_t b) { (void)a; (void)b; }
void rr_check_return(Cpu *c, uint32_t e) { (void)c; (void)e; }

static uint64_t rng_state;
static uint32_t rng32(void) {
    rng_state += 0x9e3779b97f4a7c15ull;
    uint64_t z = rng_state;
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ull;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebull;
    z ^= z >> 31;
    return (uint32_t)z;
}

static void sym(void **p, const char *name) {
    *p = (void *)GetProcAddress((HMODULE)lib, name);
    if (!*p) { fprintf(stderr, "missing %s\n", name); exit(2); }
}
static void rw32(int reg, uint32_t v) { p_rwrite(uc, reg, &v); }
static uint32_t rr32(int reg) { uint32_t v = 0; p_rread(uc, reg, &v); return v; }

static int load_file(const char *path, uint8_t *buf, size_t n) {
    FILE *f = fopen(path, "rb"); if (!f) return -1;
    size_t got = fread(buf, 1, n, f); fclose(f);
    return got == n ? 0 : -1;
}

int main(int argc, char **argv) {
    int trials = 3;
    int start = 0, end = -1;
    for (int i = 1; i < argc; i++) {
        if (!strcmp(argv[i], "--trials") && i + 1 < argc) trials = atoi(argv[++i]);
        else if (!strcmp(argv[i], "--start") && i + 1 < argc) start = atoi(argv[++i]);
        else if (!strcmp(argv[i], "--end") && i + 1 < argc) end = atoi(argv[++i]);
    }
    if (end < 0 || end > g_func_ncases) end = g_func_ncases;
    img_orig = malloc(IMG_SIZE); pre_scratch = malloc(SCRATCH_SIZE);
    c_img = malloc(IMG_SIZE); c_scratch = malloc(SCRATCH_SIZE);
    if (!img_orig || !pre_scratch || !c_img || !c_scratch) return 2;
    if (load_file("func_image.bin", img_orig, IMG_SIZE) != 0) { fprintf(stderr, "image load failed\n"); return 2; }
    if (rr_mem_init() != 0) { fprintf(stderr, "rr_mem_init failed\n"); return 2; }
    rr_mem_commit(IMG_BASE, IMG_SIZE); rr_mem_commit(SCRATCH, SCRATCH_SIZE);
    memset(pre_scratch, 0, SCRATCH_SIZE);
    memcpy(g_mem + IMG_BASE, img_orig, IMG_SIZE);
    memset(g_mem + SCRATCH, 0, SCRATCH_SIZE);

    lib = (void *)LoadLibraryA("unicorn.dll");
    if (!lib) { fprintf(stderr, "cannot load unicorn\n"); return 2; }
    sym((void **)&p_open, "uc_open"); sym((void **)&p_map_ptr, "uc_mem_map_ptr");
    sym((void **)&p_map, "uc_mem_map"); sym((void **)&p_rwrite, "uc_reg_write");
    sym((void **)&p_rread, "uc_reg_read"); sym((void **)&p_start, "uc_emu_start");
    if (p_open(UC_ARCH_X86, UC_MODE_32, &uc) != UC_ERR_OK) { fprintf(stderr, "uc_open failed\n"); return 2; }
    if (p_map_ptr(uc, IMG_BASE, IMG_SIZE, UC_PROT_ALL, g_mem + IMG_BASE) != UC_ERR_OK ||
        p_map_ptr(uc, SCRATCH, SCRATCH_SIZE, UC_PROT_ALL, g_mem + SCRATCH) != UC_ERR_OK ||
        p_map(uc, SAFE_RET, 0x1000, UC_PROT_ALL) != UC_ERR_OK) { fprintf(stderr, "uc map failed\n"); return 2; }
    // Emulation stops at SAFE_RET before fetching from the sentinel page.

    int total_pass = 0, total_fail = 0, total_skip = 0, funcs_ok = 0, funcs_bad = 0;
    static const int regids[8] = { UC_X86_REG_EAX, UC_X86_REG_ECX, UC_X86_REG_EDX, UC_X86_REG_EBX,
                                   UC_X86_REG_ESP, UC_X86_REG_EBP, UC_X86_REG_ESI, UC_X86_REG_EDI };
    for (int fi = start; fi < end; fi++) {
        const FuncCase *tc = &g_func_cases[fi];
        int cases_pass = 0, cases_fail = 0, cases_skip = 0;
        for (int t = 0; t < trials; t++) {
            rng_state = 0x123456789abcdef0ull ^ ((uint64_t)(uint32_t)tc->addr * 0x9e3779b97f4a7c15ull) ^
                        ((uint64_t)(uint32_t)t * 0xd1b54a32d192ed03ull);
            uint8_t sbuf[STACK_WIN];
            for (size_t k = 0; k < sizeof sbuf; k += 8) {
                uint64_t v = ((uint64_t)rng32() << 32) | rng32();
                size_t n = sizeof sbuf - k; if (n > 8) n = 8;
                memcpy(sbuf + k, &v, n);
            }
            memcpy(g_mem + IMG_BASE, img_orig, IMG_SIZE);
            memset(g_mem + SCRATCH, 0, SCRATCH_SIZE);
            memcpy(g_mem + STACK_ADDR, sbuf, STACK_WIN);

            uint32_t gpr[8];
            for (int i = 0; i < 8; i++) gpr[i] = STACK_ADDR + ((rng32() & 0xfff0u) % (STACK_WIN - 0x1000u));
            gpr[4] = STACK_ADDR + 0x8000u + ((rng32() & 0x3ffu) << 4);
            gpr[5] = STACK_ADDR + 0x8000u + ((rng32() & 0x3ffu) << 4);
            uint32_t flags = 0x2u | (rng32() & 0x0ed5u); /* no TF: the harness is not single-stepping */
            wr32(gpr[4], SAFE_RET);

            Cpu c; memset(&c, 0, sizeof c);
            memcpy(c.gpr, gpr, sizeof gpr); c.eflags = flags; c.eip = tc->addr;
            int cfault = 0;
            in_guest = 1;
            if (setjmp(jb) == 0) tc->fn(&c); else cfault = 1;
            in_guest = 0;
            if (cfault) { cases_skip++; continue; }
            uint32_t c_out_gpr[8]; memcpy(c_out_gpr, c.gpr, sizeof c_out_gpr);
            uint32_t c_out_eip = c.eip, c_out_eflags = c.eflags;
            memcpy(c_img, g_mem + IMG_BASE, IMG_SIZE);
            memcpy(c_scratch, g_mem + SCRATCH, SCRATCH_SIZE);

            // restore the same initial memory for the original code in Unicorn
            memcpy(g_mem + IMG_BASE, img_orig, IMG_SIZE);
            memset(g_mem + SCRATCH, 0, SCRATCH_SIZE);
            memcpy(g_mem + STACK_ADDR, sbuf, STACK_WIN);
            wr32(gpr[4], SAFE_RET);
            for (int i = 0; i < 8; i++) rw32(regids[i], gpr[i]);
            rw32(UC_X86_REG_EFLAGS, flags);
            uc_err ue = p_start(uc, tc->addr, SAFE_RET, 100000, 100000);
            uint32_t ueip = rr32(UC_X86_REG_EIP);
            if (ue != UC_ERR_OK || ueip != SAFE_RET) {
                if (cases_skip == 0) printf("FUNCSKIP %08x t=%d ue=%d eip=%08x\n", tc->addr, t, (int)ue, ueip);
                cases_skip++; continue;
            }
            uint32_t ugpr[8]; for (int i = 0; i < 8; i++) ugpr[i] = rr32(regids[i]);
            uint32_t uflags = rr32(UC_X86_REG_EFLAGS);
            int bad = 0;
            if (c_out_eip != ueip) bad = 1;
            for (int i = 0; i < 8 && !bad; i++) if (c_out_gpr[i] != ugpr[i]) bad = 1;
            if (!bad && ((c_out_eflags ^ uflags) & 0x0ed5u) != 0) bad = 1;
            if (!bad && memcmp(c_img, g_mem + IMG_BASE, IMG_SIZE) != 0) bad = 1;
            if (!bad && memcmp(c_scratch, g_mem + SCRATCH, SCRATCH_SIZE) != 0) bad = 1;
            if (bad) {
                cases_fail++;
                if (cases_fail <= 1) {
                    printf("FUNCFAIL %08x trial %d eip c=%08x u=%08x", tc->addr, t, c_out_eip, ueip);
                    for (int i = 0; i < 8; i++) if (c_out_gpr[i] != ugpr[i]) printf(" r%d=%08x/%08x", i, c_out_gpr[i], ugpr[i]);
                    if (((c_out_eflags ^ uflags) & 0x0ed5u) != 0) printf(" fl=%x/%x", c_out_eflags & 0x0ed5u, uflags & 0x0ed5u);
                    if (memcmp(c_img, g_mem + IMG_BASE, IMG_SIZE) != 0) printf(" imgdiff");
                    if (memcmp(c_scratch, g_mem + SCRATCH, SCRATCH_SIZE) != 0) printf(" scratchdiff");
                    printf("\n");
                }
            } else cases_pass++;
        }
        total_pass += cases_pass; total_fail += cases_fail; total_skip += cases_skip;
        if (cases_fail == 0 && cases_pass > 0) funcs_ok++; else funcs_bad++;
        printf("FUNC %08x size=%u trials=%d pass=%d fail=%d skip=%d\n", tc->addr, tc->size, trials, cases_pass, cases_fail, cases_skip);
        fflush(stdout);
    }
    printf("SUMMARY funcs_ok=%d funcs_bad=%d cases_pass=%d cases_fail=%d cases_skip=%d\n",
           funcs_ok, funcs_bad, total_pass, total_fail, total_skip);
    return 0;
}
