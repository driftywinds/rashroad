/* Call tracing hooks normally in runtime/dispatch.c; these harnesses have no dispatcher. */
#include "rr.h"
#include "dispatch.h"
void rr_trace_call(uint32_t site, uint32_t target) { (void)site; (void)target; }
#undef rr_check_return
void rr_check_return(Cpu *c, uint32_t expected) { (void)c; (void)expected; }
