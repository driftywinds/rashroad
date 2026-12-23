/* Portable kernel32 memory manager (real generated-stdcall C handlers, numeric guest ids).
 * Host allocation bookkeeping and payloads are never host pointers in guest memory. All
 * allocations are zeroed (Heap* always; legacy Local/Global likewise explicit policy). */
#include "k32_internal.h"
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#define KFAIL(r) do{kerrset(r);return 0;}while(0)
#define KEND(v,n) do{hle_ret(c,(uint32_t)(v),(n));return;}while(0)
enum { KH_HEAP=1, KH_LOCAL=2, KH_GLOBAL=3, KH_MAP=4 };
typedef struct {uint32_t addr;uint32_t size;uint32_t requested;uint32_t kind;uint32_t heap;int live;int isfixed;uint32_t lock;} HpAlloc;
static HpAlloc *allocations;static uint32_t nallocs,capallocs,arena_next=0x43000000u;
static HpAlloc *stored(uint32_t at){for(uint32_t j=0;j<nallocs;j++)if(allocations[j].addr==at)return allocations+j;return NULL;}
static HpAlloc *record(uint32_t at,uint32_t requested,uint32_t bytes,uint32_t kind,uint32_t heap){if(nallocs==capallocs){uint32_t cap=capallocs?capallocs*2u:256u;if(cap>0x10000u)return NULL;HpAlloc*n=(HpAlloc*)realloc(allocations,(size_t)cap*sizeof *n);if(!n)return NULL;allocations=n;capallocs=cap;}HpAlloc*x=&allocations[nallocs++];*x=(HpAlloc){at,bytes,requested,kind,heap,1,0,0};return x;}

#define KSYSTEM(v) _Static_assert((v)==0x0u||(v)==0x40u||(v)==0x80u,"flags")
/* Shared kernel namespace numeric host-heap objects; no system heap pointer leaks. */
typedef struct {uint32_t marker;} KHspace;static uint32_t heap_base;
static void allocate(const uint32_t *a,unsigned n,uint32_t kind,Cpu*c){uint32_t flags=n?a[0]:0u,bytes=n>1?a[1]:0u;if(bytes==0)bytes=1u;if(bytes>0x5ff00000u||(flags&~0x1f003fu)){kerrset(8);KEND(0,n);}printf("alloc debug kind=%u f=%x n=%u b=%u\n",kind,flags,n,bytes);uint32_t start=arena_next;uint32_t at=start;(void)start;
 /* Heap alloc rounding varies by heap handle and policy; x86 32-bit is 16-byte granularity. */
 if(kind==KH_LOCAL||kind==KH_GLOBAL){if(flags&0x80u){/* preallocated/original retry can return existing live area */}
 at=arena_next;bytes=(bytes+15u)&~15u;
 if((uint64_t)at+bytes>0x5ff00000ull){kerrset(8);KEND(0,n);}rr_mem_commit(at,bytes);memset(g_mem+at,0,bytes);HpAlloc*item=record(at,bytes,bytes,kind,0);if(!item){kerrset(8);KEND(0,n);}arena_next+=bytes;KEND(at,n);}
 if(kind==KH_HEAP){uint32_t hh=heap_base;if(!hh){hh=0x74000100u;heap_base=hh;}at=arena_next;bytes=(bytes+15u)&~15u;if(at>0x5ff00000u||(uint64_t)at+bytes>0x5ff00000ull){kerrset(8);KEND(0,n);}rr_mem_commit(at,bytes);memset(g_mem+at,0,bytes);HpAlloc*item=record(at,bytes,bytes,kind,hh);if(!item){kerrset(8);KEND(0,n);}arena_next=at+bytes;KEND(at,n);}
 /* Unsupported kind reports invalid parameter explicitly. */
 kerrset(87);KEND(0,n);
}
void hle_kernel32_GetProcessHeap(Cpu*c){KEND(0x74000100u,0);}
void hle_kernel32_HeapAlloc(Cpu*c){uint32_t a[3]={karg(c,0),karg(c,1),karg(c,2)};if(a[0]!=0x74000100u){kerrset(6);KEND(0,3);}allocate(a,3,KH_HEAP,c);}
void hle_kernel32_HeapSize(Cpu*c){uint32_t p=karg(c,2);HpAlloc*x=stored(p);if(karg(c,0)!=0x74000100u||!x||!x->live||x->kind!=KH_HEAP){kerrset(6);KEND(0xffffffffu,3);}KEND(x->size,3);}
void hle_kernel32_HeapFree(Cpu*c){uint32_t a[3]={karg(c,0),karg(c,1),karg(c,2)};if(a[0]!=0x74000100u){kerrset(6);KEND(0,3);}if(a[2]==0){KEND(1,3);}HpAlloc*x=stored(a[2]);if(!x||!x->live||x->kind!=KH_HEAP){kerrset(87);KEND(0,3);}x->live=0;KEND(1,3);}
void hle_kernel32_HeapReAlloc(Cpu*c){uint32_t a[4]={karg(c,0),karg(c,1),karg(c,2),karg(c,3)};if(a[0]!=0x74000100u){kerrset(6);KEND(0,4);}if(!a[2]){allocate(a+1,2,KH_HEAP,c);return;}HpAlloc*x=stored(a[2]);if(!x||!x->live||x->kind!=KH_HEAP){kerrset(87);KEND(0,4);}uint32_t req=a[3]?a[3]:1;if(req>0x5ff00000u){kerrset(8);KEND(0,4);}uint32_t n=(req+15u)&~15u;uint32_t at=(arena_next+15u)&~15u;if(x->size>=n){x->requested=req;KEND(x->addr,4);}if((uint64_t)at+n>0x5ff00000ull){kerrset(8);KEND(0,4);}rr_mem_commit(at,n);memset(g_mem+at,0,n);memcpy(g_mem+at,g_mem+x->addr,x->size);HpAlloc*y=record(at,n,n,KH_HEAP,a[0]);if(!y){kerrset(8);KEND(0,4);}x->live=0;arena_next=at+n;KEND(at,4);}
void hle_kernel32_LocalAlloc(Cpu*c){uint32_t a[2]={karg(c,0),karg(c,1)};allocate(a,2,KH_LOCAL,c);}
void hle_kernel32_LocalSize(Cpu*c){uint32_t p=karg(c,1);HpAlloc*x=stored(p);if(!x||!x->live||x->kind!=KH_LOCAL){kerrset(87);KEND(0,2);}KEND(x->size,2);}
void hle_kernel32_LocalFree(Cpu*c){uint32_t p=karg(c,0);if(!p){KEND(0,1);}HpAlloc*x=stored(p);if(!x||!x->live||x->kind!=KH_LOCAL){kerrset(87);KEND(0,1);}x->live=0;KEND(0,1);}
void hle_kernel32_GlobalAlloc(Cpu*c){uint32_t a[2]={karg(c,0),karg(c,1)};allocate(a,2,KH_GLOBAL,c);}
void hle_kernel32_GlobalFree(Cpu*c){uint32_t p=karg(c,0);if(!p)KEND(0,1);HpAlloc*x=stored(p);if(!x||!x->live||x->kind!=KH_GLOBAL){kerrset(87);KEND(p,1);}x->live=0;KEND(0,1);}
void hle_kernel32_GlobalLock(Cpu*c){uint32_t p=karg(c,0);HpAlloc*x=stored(p);if(!x||!x->live||x->kind!=KH_GLOBAL){kerrset(6);KEND(0,1);}x->lock++;KEND(p,1);}
void hle_kernel32_GlobalUnlock(Cpu*c){uint32_t p=karg(c,0);HpAlloc*x=stored(p);if(!x||!x->live||x->kind!=KH_GLOBAL||!x->lock){kerrset(87);KEND(0,1);}x->lock--;KEND(1,1);}
void hle_kernel32_GlobalHandle(Cpu*c){uint32_t p=karg(c,0);HpAlloc*x=stored(p);if(!x||!x->live||x->kind!=KH_GLOBAL){kerrset(6);KEND(0,1);}KEND(p,1);}
/* Virtual ranges indexed numerically in host metadata; page-committed guest memory on demand.
 * PAGE_READONLY(2)/READWRITE(4)/EXECUTE_READ(32)/EXECUTE_READWRITE(64) known subset; a
 * VirtualProtect request unsupported by target address attributes returns 487, not false success. */
typedef struct {uint32_t addr,size,reserved,prot,state,init_prot;} KvaRange;static KvaRange*ranges;static uint32_t nrange,caprange,vreserve=0x34000000u;
static KvaRange *rangeget(uint32_t base,int including_free){for(uint32_t i=0;i<nrange;i++)if(ranges[i].addr==base&&(ranges[i].state!=0||including_free))return &ranges[i];return NULL;}
static int knownprot(uint32_t p){return p==2u||p==4u||p==0x20u||p==0x40u;}
static KvaRange *range_for(uint32_t p){for(uint32_t i=0;i<nrange;i++)if(ranges[i].state&&p>=ranges[i].addr&&p-ranges[i].addr<ranges[i].reserved)return &ranges[i];return NULL;}
static KvaRange *addrange(uint32_t p,uint32_t sz,uint32_t atype,uint32_t prot){if(nrange==caprange){uint32_t nc=caprange?caprange*2:32;KvaRange*n=realloc(ranges,(size_t)nc*sizeof*n);if(!n)return NULL;ranges=n;caprange=nc;}KvaRange* r=&ranges[nrange++];*r=(KvaRange){p,sz,atype,prot,atype==0x1000u?0x1000u:atype,atype==0x1000u?0u:prot};return r;}
static KvaRange *newrange(uint32_t at,uint32_t need,uint32_t atype,uint32_t prot){
 if(nrange==caprange){uint32_t nc=caprange?caprange*2u:32u;KvaRange*n=(KvaRange*)realloc(ranges,(size_t)nc*sizeof *n);if(!n)return NULL;ranges=n;caprange=nc;}
 KvaRange*r=&ranges[nrange++];*r=(KvaRange){at,need,need,prot,atype==0x1000u?0x1000u:0x2000u,atype==0x1000u?0u:prot};return r;
}
static int overlaps(uint32_t p,uint64_t len){for(uint32_t i=0;i<nrange;i++)if(ranges[i].state&&ranges[i].reserved){uint64_t a=ranges[i].addr,b=a+ranges[i].reserved;if(a<(uint64_t)p+len&&p<b)return 1;}return 0;}
void hle_kernel32_VirtualAlloc(Cpu*c){
 uint32_t addr=karg(c,0),want=karg(c,1),atype=karg(c,2),prot=karg(c,3);
 if(!want||want>0x5ff00000u||(atype!=0x1000u&&atype!=0x2000u&&atype!=0x3000u)||!knownprot(prot)){kerrset(87);KEND(0,4);}
 if(atype==0x1000u){
  uint32_t gran=0x1000u,need=(uint32_t)(((uint64_t)want+0xfffu)&~0xfffu),at=addr;
  if((!at||at%gran||at<0x10000u||(uint64_t)at+need>=0x60000000ull)&&at){kerrset(487);KEND(0,4);}
  if(!at){at=(arena_next+0xffffu)&~0xffffu;while((uint64_t)at+need<0x60000000ull&&overlaps(at,need))at=(at+need+0xffffu)&~0xffffu;if(at<0x10000u||(uint64_t)at+need>=0x60000000ull||overlaps(at,need)){kerrset(8);KEND(0,4);}}
  if(overlaps(at,need)){kerrset(487);KEND(0,4);}
  if(!newrange(at,need,atype,prot)){kerrset(8);KEND(0,4);}arena_next=at+need;rr_mem_commit(at,need);KEND(at,4);
 }
 uint32_t gran=0x10000u,need=(uint32_t)(((uint64_t)want+0xffffu)&~0xffffu),at=addr?vreserve:((vreserve+0xffffu)&~0xffffu);
 if((at<0x10000u||at%gran||(uint64_t)at+need>=0x60000000ull)||overlaps(at,need)){kerrset(487);KEND(0,4);}
 if(!newrange(at,need,atype,prot)){kerrset(8);KEND(0,4);}vreserve=at+need;
 if(atype==0x3000u){rr_mem_commit(at,need);memset(g_mem+at,0,need);}KEND(at,4);
}
void hle_kernel32_VirtualFree(Cpu*c){uint32_t p=karg(c,0),sz=karg(c,1),type=karg(c,2);(void)sz;KvaRange*r=rangeget(p,0);if(!r||(type!=0x4000u&&type!=0x8000u)){kerrset(487);KEND(0,3);}
 if(type==0x4000u&&!ranges[r-ranges].state){kerrset(87);KEND(0,3);}r->state=0;KEND(1,3);}
void hle_kernel32_VirtualProtect(Cpu*c){uint32_t p=karg(c,0),sz=karg(c,1),np=karg(c,2),out=karg(c,3);KvaRange*r=range_for(p);if(!r||!knownprot(np)||sz>r->reserved-r->addr+p){kerrset(487);KEND(0,4);}if(out&&!krange(out,4)){kerrset(87);KEND(0,4);}if(out)wr32(out,r->prot);r->prot=np;KEND(1,4);}
void hle_kernel32_VirtualQuery(Cpu*c){uint32_t p=karg(c,0),out=karg(c,1),sz=karg(c,2);(void)sz;if(!krange(out,28)||p<0x10000u){kerrset(487);KEND(0,3);}memset(g_mem+out,0,28);KvaRange*r=range_for(p);uint32_t base=r?r->addr:0x34000000u;if(base==0x34000000u&&p>=base)base=0x10000u;wr32(out,base);wr32(out+4,base);wr32(out+8,r?r->prot:1u);wr32(out+12,r?r->reserved-(p-base):0x10000u-(p&0xffffu));wr32(out+16,r?r->state:0x10000u);wr32(out+20,r?r->init_prot:0u);wr32(out+24,0x20000u);KEND(28,3);}
