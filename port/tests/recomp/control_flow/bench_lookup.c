#include "dispatch.h"
#include "guest.h"
#include <stdint.h>
#include <stdio.h>
#include <windows.h>

RR_THREAD_LOCAL Cpu *g_cpu = NULL;
void rr_dispatch_register_all(void) { }

static void dummy_fn(Cpu *c)
{
    (void)c;
}

int main(void)
{
    enum { N = 7228, ITER = 20000000 };
    LARGE_INTEGER freq, begin, end;
    uint32_t x = 0x12345678u;
    uint64_t sink = 0;
    int i;
    for (i = 0; i < N; i++) {
        rr_register(0x00401000u + (uint32_t)i * 16u, dummy_fn);
    }
    rr_dispatch_finalize();
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&begin);
    for (i = 0; i < ITER; i++) {
        x ^= x << 13;
        x ^= x >> 17;
        x ^= x << 5;
        sink += (uintptr_t)rr_lookup(0x00401000u + ((x % (uint32_t)N) * 16u));
    }
    QueryPerformanceCounter(&end);
    {
        double ns = (double)(end.QuadPart - begin.QuadPart) * 1e9 /
                    (double)freq.QuadPart;
        printf("lookup_bench iterations=%d ns_per_lookup=%.3f ns_total=%.1f sink=%llx\n",
               ITER, ns / (double)ITER, ns, (unsigned long long)sink);
    }
    return 0;
}
