/* Road Rash port runtime: Cpu helpers, x87 register file. C11. */
#include "guest.h"
#include "mem.h"
#include "dispatch.h"
#include <string.h>

void rr_x87_push(Cpu *c, uint16_t sig, uint16_t exp, uint64_t frac, int pop_empty) {
    struct X87 *f = &c->fpu;
    int top = (f->status >> 11) & 7;
    top = (top - 1) & 7;
    f->status = (uint16_t)((f->status & ~(7u << 11)) | (top << 11));
    f->st[top].sig = sig; f->st[top].exp = exp; f->st[top].frac = frac;
    f->tag = (uint16_t)((f->tag & ~(1u << top)) | ((exp == 0x7fff && (frac == 0 || (frac == 0x8000000000000000ull && sig)) ? 0u : 0u) << top));
}
void rr_x87_pop(Cpu *c, int tag) {
    struct X87 *f = &c->fpu;
    int top = (f->status >> 11) & 7;
    f->tag = (uint16_t)((f->tag & ~(1u << top)) | ((tag ? 1u : 0u) << top));
    top = (top + 1) & 7;
    f->status = (uint16_t)((f->status & ~(7u << 11)) | (top << 11));
}
