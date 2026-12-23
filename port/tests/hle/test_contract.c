/* Tests of the shared frozen HLE helpers; host-only. No translated/original game binary. */
#include "hle.h"
#include "api.h"
#include <stdio.h>
#include <string.h>
static int pass, fail;
#define CHECK(x) do{if(x)pass++;else{fail++;printf("FAIL line %d: %s\n",__LINE__,#x);}}while(0)
static uint32_t halt_ret(Cpu*c){c->gpr[0]=c->gpr[0];return 0;}
int main(void){
    if(rr_mem_init()!=0)return 2;
    rr_mem_commit(0x101000,0x1000);
    Cpu c;memset(&c,0,sizeof c);
    c.gpr[4]=0x101800;wr32(c.gpr[4],0xdeadbeefU);wr32(c.gpr[4]+4,0x11111111U);wr32(c.gpr[4]+8,0x22222222U);
    CHECK(hle_arg(&c,0)==0x11111111U);CHECK(hle_arg(&c,1)==0x22222222U);
    hle_ret(&c,0x12345678U,2);CHECK(c.gpr[0]==0x12345678U);CHECK(c.gpr[4]==0x10180cU);
    uint32_t h1=hle_handle_add(1,(void*)(uintptr_t)0x9000),h2=hle_handle_add(1,(void*)(uintptr_t)0x9004);
    CHECK(h1&&h2&&h1!=h2);CHECK(hle_handle_get(h1,1)==(void*)0x9000);CHECK(hle_handle_get(h1,2)==NULL);
    hle_handle_remove(h1,1);CHECK(hle_handle_get(h1,1)==NULL);hle_handle_remove(h2,1);hle_handle_remove(h1,1);
    uint32_t a=hle_guest_alloc(128);CHECK(a>=0x10000u);wr32(a,0xc0decafeU);CHECK(rd32(a)==0xc0decafeU);hle_guest_free(a);
    CHECK(hle_mono_ns()>0&&hle_mono_ms()>0);uint64_t x=hle_mono_ns();CHECK(hle_mono_ns()>=x);
    const uint32_t bits[2]={0x44434241u,0x48474645u};uint32_t check[2]={0};HLE_PEEK(0x101000,check,8);CHECK(!memcmp(check,bits,8));
    CHECK(!HLE_GUEST_OK(0xffff,1));CHECK(HLE_GUEST_OK(0x101000,8));
    printf("HLE contract tests: %d pass, %d fail\n",pass,fail);fflush(stdout);
    hle_handle_reset();rr_mem_shutdown();return fail?1:0;
}
