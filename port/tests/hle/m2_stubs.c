/* Linker fixtures ONLY for small hosted HLE tests: runtime locking/symbols without generated
 * translation. No real thread scheduling fidelity is claimed when these link even if lock
 * functions no-op; order and arguments in each test are still actual C API implementations. */
#include "rr.h"
#include <stdlib.h>
#include <stdio.h>
void rr_enter_blocking(void){}
void rr_leave_blocking(void){}
void hle_handle_reset(void){}
void rr_dispatch_register_all(void){}
RR_THREAD_LOCAL Cpu *g_cpu;
