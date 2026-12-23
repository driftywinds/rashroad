/* Real guest stdcall wrappers for portable memory group. */
#include "hle.h"
#include "api.h"
#include "dispatch.h"
#include "guest.h"
#include <stdio.h>
#include <string.h>
extern void hle_kernel32_GetProcessHeap(Cpu*),hle_kernel32_HeapAlloc(Cpu*),hle_kernel32_HeapSize(Cpu*),hle_kernel32_HeapFree(Cpu*),hle_kernel32_HeapReAlloc(Cpu*);
extern void hle_kernel32_LocalAlloc(Cpu*),hle_kernel32_LocalSize(Cpu*),hle_kernel32_LocalFree(Cpu*);
extern void hle_kernel32_GlobalAlloc(Cpu*),hle_kernel32_GlobalFree(Cpu*),hle_kernel32_GlobalLock(Cpu*),hle_kernel32_GlobalUnlock(Cpu*);
extern void hle_kernel32_VirtualAlloc(Cpu*),hle_kernel32_VirtualFree(Cpu*),hle_kernel32_VirtualProtect(Cpu*),hle_kernel32_VirtualQuery(Cpu*);
static int pass,fail;
#define K(k) do{if(k)pass++;else{fail++;printf("FAIL line %d %s\n",__LINE__,#k);}}while(0)
static Cpu*c;static uint32_t sp;
static uint32_t invoke(uint32_t at,uint32_t x,uint32_t y,uint32_t z,unsigned n){wr32(sp,0xdeadbeefu);wr32(sp+4,x);wr32(sp+8,y);wr32(sp+12,z);c->gpr[4]=sp;c->gpr[0]=0xcdcdcdcdu;dispatch(c,at);K(c->gpr[4]==sp+4+4*n);return c->gpr[0];}
static void reg(uint32_t at,void(*f)(Cpu*)){K(rr_register_hle(at,f,"KERNEL32.dll")==0);}
int main(void){if(rr_mem_init())return 2;sp=0x300000;rr_mem_commit(sp-0x1000,0x2000);c=rr_cpu_new();g_cpu=c;
 reg(0xf0001000u,hle_kernel32_GetProcessHeap);reg(0xf0001004u,hle_kernel32_HeapAlloc);reg(0xf0001008u,hle_kernel32_HeapSize);reg(0xf000100cu,hle_kernel32_HeapFree);reg(0xf0001010u,hle_kernel32_HeapReAlloc);
 reg(0xf0001014u,hle_kernel32_LocalAlloc);reg(0xf0001018u,hle_kernel32_LocalSize);reg(0xf000101cu,hle_kernel32_LocalFree);
 reg(0xf0001020u,hle_kernel32_GlobalAlloc);reg(0xf0001024u,hle_kernel32_GlobalFree);reg(0xf0001028u,hle_kernel32_GlobalLock);reg(0xf000102cu,hle_kernel32_GlobalUnlock);
 reg(0xf0001030u,hle_kernel32_VirtualAlloc);reg(0xf0001034u,hle_kernel32_VirtualFree);reg(0xf0001038u,hle_kernel32_VirtualProtect);reg(0xf000103cu,hle_kernel32_VirtualQuery);
 uint32_t heap=invoke(0xf0001000u,0,0,0,0);K(heap==0x74000100u);printf("test globals c=%p p=%p sp=%x gmem=%p\n",(void*)c,(void*)&pass,sp,(void*)g_mem);fflush(stdout);
 setvbuf(stdout,NULL,_IONBF,0);printf("heap handle returned=%x\n",heap);uint32_t p=invoke(0xf0001004u,heap,0,34,3);printf("alloc p=%x eax=%x err=%x sp=%x\n",p,c->gpr[0],hle_error_get(),c->gpr[4]);printf("READBACK slot0=%x heap=%x flag=%x size=%x\n",rd32(sp),rd32(sp+4),rd32(sp+8),rd32(sp+12));K(p>=0x10000u&&p!=0xffffffffu);if(p<0x10000u)return 1;K(c->gpr[0]==p);K(g_mem[p]==0);K(g_mem[p+33]==0);K(invoke(0xf0001008u,heap,0,p,3)==48);g_mem[p]=(uint8_t)0xab;
 printf("p failed=%x err=%x\n",p,hle_error_get());wr32(sp+16,96);uint32_t p2=invoke(0xf0001010u,heap,0,p,4);K(p2>=0x10000u&&p2!=p);if(p2<0x10000u)return 1;K(g_mem[p2]==0xab);K(g_mem[p2+33]==0);printf("p=%x p2=%x\n",p,p2);K(invoke(0xf0001008u,heap,0,p2,3)==96);
 K(invoke(0xf000100cu,heap,0,p,3)==1);K(invoke(0xf000100cu,heap,0,p,3)==0);K(invoke(0xf000100cu,heap,0,p2,3)==1);
 uint32_t local=invoke(0xf0001014u,0,40,0,2);K(local>=0x10000u&&g_mem[local]==0&&g_mem[local+39]==0);if(local<0x10000u)return 1;K(invoke(0xf0001018u,0,local,0,2)==48);K(invoke(0xf000101cu,local,0,0,1)==0);
 uint32_t glob=invoke(0xf0001020u,0,20,0,2);K(glob>=0x10000u&&g_mem[glob]==0);if(glob<0x10000u)return 1;K(invoke(0xf0001028u,glob,0,0,1)==glob);K(invoke(0xf000102cu,glob,0,0,1)==1);K(invoke(0xf0001024u,glob,0,0,1)==0);
 printf("heap group up to Virtual passed=%d fail=%d\n",pass,fail);fflush(stdout);uint32_t r=invoke(0xf0001030u,0,0x3000u,0x3000u,4);K(r!=0&&r!=0xffffffffu);if(r==0)return 1;rr_mem_commit(r,0x3000);wr32(r,0x12345678u);K(invoke(0xf0001038u,r,0x3000u,4u,4)==1);K(c->gpr[4]==sp+20);
 /* protect old out pointer needs 4 args; invoke helper only carries 3 numeric + return, edition below */
 c->gpr[4]=sp;wr32(sp+4,r);wr32(sp+8,0x3000u);wr32(sp+12,2);wr32(sp+16,sp+0x300);wr32(sp+0x300,0xdeadbeef);dispatch(c,0xf0001038u);K(c->gpr[4]==sp+20);K(c->gpr[0]==1);K(rd32(sp+0x300)==0x40);
 /* VirtualQuery setup below */
 memset(g_mem+sp+0x400,0,28);c->gpr[4]=sp;wr32(sp,0xdeadbeef);wr32(sp+4,r);wr32(sp+8,sp+0x400);wr32(sp+12,28);dispatch(c,0xf000103cu);K(c->gpr[4]==sp+16);K(rd32(sp+0x400)==r);K(rd32(sp+0x410)==0x1000);K(rd32(sp+0x414)==2);
 printf("Virtual addresses ptr=%x buf=%x\n",r,sp);fflush(stdout);K(invoke(0xf0001034u,r,0,0x8000u,3)==1);K(invoke(0xf0001038u,r,0x3000u,4u,4)==0);
 printf("k32_heap registered dispatch %d pass %d fail\n",pass,fail);fflush(stdout);rr_mem_shutdown();return fail!=0;}
