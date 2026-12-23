/* Portable kernel32 startup metadata and imports. All outputs are caller-provided guest
 * buffers; input pointers validated before copying. Module 0x400000 is the emulated game
 * image, not a host module. Memory remains in g_mem; API address results are stubs only. */
#include "k32_internal.h"
#ifndef HLE_K32_MODULE_IMAGE
#define HLE_K32_MODULE_IMAGE 0x400000u
#endif
#define DONE(x,n) do{hle_ret(c,(uint32_t)(x),(n));return;}while(0)
#define PTR_STRING_ERROR 122u
static const char initial_command[]="\"RoadRash95.exe\"";
static uint32_t init_a,init_w,init_env;
static size_t klen(const char*s,size_t max){size_t n=0;while(n<max&&s[n])n++;return n;}
static int mapped_command(void){
 if(init_a)return 1;
 const uint32_t arena=0x51000000u;uint32_t len=(uint32_t)sizeof initial_command;
 if(!krange(arena,0x4000u))return 0;
 rr_mem_commit(arena,0x4000u);
 uint32_t a=arena+0x200u,w=arena+0x800u,env=arena+0x1000u;
 for(uint32_t i=0;i<len;i++){wr8(a+i,(uint8_t)initial_command[i]);wr16(w+2*i,(uint16_t)(uint8_t)initial_command[i]);}
 /* Environment is a UTF-16 block. Empty environment is two terminal NULs; known fixed
  * platform-independent variables can later be added by an explicit snapshot API. */
 wr16(env,0);wr16(env+2,0);
 init_a=a;init_w=w;init_env=env;return 1;
}
void hle_kernel32_GetStartupInfoW(Cpu*c){uint32_t p=karg(c,0);if(!krange(p,68)){kerrset(87);DONE(0,1);}memset(g_mem+p,0,68);wr32(p,68);DONE(0,1);}
void hle_kernel32_GetModuleHandleW(Cpu*c){uint32_t p=karg(c,0);int z=(p==0);if(!z&&krange(p,2)){uint16_t ch=rd16(p);z=ch==0;}
 if(z)DONE(HLE_K32_MODULE_IMAGE,1);
 /* Only the executable itself is implemented; let caller probe optional module presence. */
 kerrset(126);DONE(0,1);
}
void hle_kernel32_GetModuleHandleA(Cpu*c){uint32_t p=karg(c,0);int z=(p==0);if(!z&&krange(p,1)){char ch=(char)rd8(p);z=ch==0;}
 if(z)DONE(HLE_K32_MODULE_IMAGE,1);
 kerrset(126);DONE(0,1);
}
void hle_kernel32_GetModuleFileNameW(Cpu*c){
 uint32_t hm=karg(c,0),p=karg(c,1),cap=karg(c,2);
 if(hm&&hm!=HLE_K32_MODULE_IMAGE){kerrset(126);DONE(0,1);}
 if(cap==0||p<0x10000u||!krange(p,4)||cap>0x1fffffffu){kerrset(87);DONE(0,1);}
 /* WCHAR count is bounded by available buffer and address space, return is CHAR count.
  * Do not buffer through a native pointer across the copy; use the runtime memory writes. */
 static const uint16_t nm[]={82u,111u,97u,100u,82u,97u,115u,104u,57u,53u,46u,101u,120u,101u};
 for(uint32_t i=0;i<13u;i++){
  if(i+1u>=cap)break;
  wr16(p+i*2u,nm[i]);
 }
 uint32_t ret=13u;
 if(cap<=13u){ret=cap-1u;kerrset(PTR_STRING_ERROR);}else {wr16(p+13u*2u,0);kerrset(0);}
 DONE(ret,3);
}
void hle_kernel32_GetCommandLineA(Cpu*c){if(!mapped_command()){kerrset(8);DONE(0,0);}DONE(init_a,0);}
void hle_kernel32_GetCommandLineW(Cpu*c){if(!mapped_command()){kerrset(8);DONE(0,0);}DONE(init_w,0);}
void hle_kernel32_GetEnvironmentStringsW(Cpu*c){if(!mapped_command()){kerrset(8);DONE(0,0);}DONE(init_env,0);}
void hle_kernel32_GetStdHandle(Cpu*c){uint32_t id=karg(c,0);if(id==0xfffffff6u||id==0xfffffff5u||id==0xfffffff4u)DONE(id,1);
 kerrset(6);DONE(0xffffffffu,1);
}
void hle_kernel32_SetStdHandle(Cpu*c){uint32_t id=karg(c,0);if(id!=0xfffffff6u&&id!=0xfffffff5u&&id!=0xfffffff4u){kerrset(87);DONE(0,2);}DONE(1,2);}
void hle_kernel32_GetProcAddress(Cpu*c){uint32_t hm=karg(c,0),name=karg(c,1);(void)name;if(hm!=HLE_K32_MODULE_IMAGE&&hm!=0){kerrset(127);DONE(0,2);}kerrset(127);DONE(0,2);}
void hle_kernel32_LoadLibraryA(Cpu*c){kerrset(126);DONE(0,1);}
void hle_kernel32_LoadLibraryExW(Cpu*c){kerrset(126);DONE(0,3);}
