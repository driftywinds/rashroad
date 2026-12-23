#ifndef RR_INSN_HARNESS_H
#define RR_INSN_HARNESS_H
#include "rr.h"

typedef struct {
    int8_t base;      /* GPR index 0..7 or -1 */
    int8_t index;     /* GPR index 0..7 or -1 */
    uint8_t scale;
    uint8_t seg;      /* 0 none, 4 fs, 5 gs */
    uint8_t size;     /* operand size in bytes */
    int32_t disp;
} TestMem;

enum {
    K_MEM = 1u << 0,
    K_STRING = 1u << 1,
    K_STACK = 1u << 2,
    K_X87 = 1u << 3,
    K_XMM = 1u << 4,
    K_MMX = 1u << 5,
    K_CTL = 1u << 6,
    K_DIV = 1u << 7,
    K_ALIGN16 = 1u << 8,
    K_LDMXCSR = 1u << 9,
    K_LOAD_F80 = 1u << 10,
    K_LOAD_ENV = 1u << 11,
    K_STORE_ENV = 1u << 12,
    K_LEAVE = 1u << 13,
    K_BSF = 1u << 14,
    K_CPUID = 1u << 15,
    K_XGETBV = 1u << 16,
    K_INDIR_REG = 1u << 17,
    K_INDIR_MEM = 1u << 18,
    K_RET = 1u << 19,
    K_CALL = 1u << 20
};

enum { FM_STATIC = 0, FM_SHIFT = 1, FM_ROL = 2, FM_RCL = 3, FM_SHLD = 4 };

typedef struct {
    uint32_t addr;
    uint32_t nxt;
    const uint8_t *bytes;
    uint8_t len;
    uint32_t kind;
    uint16_t string_size;
    uint8_t string_fam; /* 0 movs, 1 stos, 2 lods, 3 scas, 4 cmps */
    uint8_t string_rep;
    uint8_t fmode;
    uint8_t width;
    uint32_t fmask;
    int16_t shift_imm;  /* -1 if count comes from CL */
    uint8_t mem_count;
    TestMem mem[2];
    int8_t div_reg;
    uint8_t div_mem;
    uint8_t div_signed;
    int8_t undef_reg;
    int8_t indir_reg;
    uint8_t target_mem;
    int8_t bit_reg;
    uint16_t fpsw_mask;
    uint32_t (*fn)(Cpu *);
    const char *form;
} TestCase;

extern const TestCase g_cases[];
extern const size_t g_ncases;
#endif
