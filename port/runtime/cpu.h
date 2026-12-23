#ifndef RR_CPU_H
#define RR_CPU_H
#include <stdint.h>
#include <stddef.h>
#include <setjmp.h>
#if defined(_MSC_VER)
#  define RR_THREAD_LOCAL __declspec(thread)
#elif defined(__GNUC__) || defined(__clang__)
#  define RR_THREAD_LOCAL _Thread_local
#else
#  define RR_THREAD_LOCAL
#endif
#ifdef __cplusplus
extern "C" {
#endif
typedef struct Cpu Cpu;
enum { RR_PFX_LOCK = 1, RR_PFX_66 = 2, RR_PFX_67 = 4, RR_PFX_F2 = 8, RR_PFX_F3 = 16, RR_PFX_SEG = 32 };
#define RR_CF 0x0001u
#define RR_PF 0x0004u
#define RR_AF 0x0010u
#define RR_ZF 0x0040u
#define RR_SF 0x0080u
#define RR_TF 0x0100u
#define RR_IF 0x0200u
#define RR_DF 0x0400u
#define RR_OF 0x0800u
#define RR_FLAGS_MASK 0x00000dd5u
#define RR_FLAGS_ALL 0x00024dd5u
struct X87 { struct { uint16_t sig; uint16_t exp; uint64_t frac; } st[8]; uint16_t ctrl, status, tag, last_ip, last_dp; uint32_t fip, fdp, last_opcode; };
#define RR_STACK_SIZE (512*1024)
#define RR_TEB_BASE 0x1e000000u
struct Cpu {
    uint32_t gpr[8];
    uint32_t eip;
    uint32_t eflags;
    struct X87 fpu;
    uint32_t mxcsr;
    uint32_t fsw;
    uint32_t fs_base;
    uint8_t *stack_mem;
    uint32_t stack_low, stack_high;
    Cpu *next;
    void *hle;
    uint32_t extra[8];
    uint32_t start_esp, stack_commit;
    struct Cpu *jmp_prev;
    struct Cpu *jmp_cpu;
    jmp_buf jmp;
    int jmp_active;
    uint64_t insn_count;
    uint32_t saved_eip;
    uint32_t xmm[8][4];
    int effective_64;   /* 0x67 address-size override: string EDI/ESI use 16-bit */
    uint32_t rep_uses_ne; /* 1 when the current REP prefix is REPNE */
    int rep_mode;     /* string runtime: 0 none, 1 REPE, 2 REPNE */
};
#ifdef __cplusplus
}
#endif
#endif
