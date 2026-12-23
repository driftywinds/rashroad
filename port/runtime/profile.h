#ifndef RR_PROFILE_H
#define RR_PROFILE_H
#include <stdint.h>

enum {
    RR_PROF_LOOKUP = 0,
    RR_PROF_RD = 1,
    RR_PROF_WR = 2,
    RR_PROF_ALU = 3,
    RR_PROF_N = 4
};

#ifdef RR_PROFILE
extern uint64_t rr_prof_cycles[RR_PROF_N];
extern uint64_t rr_prof_counts[RR_PROF_N];
extern uint64_t rr_prof_stop_at[RR_PROF_N];

static inline uint64_t rr_prof_now(void)
{
#if defined(__x86_64__) || defined(__i386__) || defined(_M_X64) || defined(_M_IX86)
    return (uint64_t)__builtin_ia32_rdtsc();
#else
    return 0;
#endif
}

void rr_prof_stop(int slot);

static inline void rr_prof_add(int slot, uint64_t cycles)
{
    rr_prof_cycles[slot] += cycles;
    rr_prof_counts[slot]++;
    if (rr_prof_stop_at[slot] && rr_prof_counts[slot] >= rr_prof_stop_at[slot]) {
        rr_prof_stop(slot);
    }
}

static inline void rr_prof_add_cycles(int slot, uint64_t cycles)
{
    rr_prof_cycles[slot] += cycles;
}

void rr_prof_start(void);
void rr_prof_dump(void);
#endif

#endif
