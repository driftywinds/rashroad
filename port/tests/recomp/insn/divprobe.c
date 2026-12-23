#include <stdio.h>
#include <stdint.h>
#include <windows.h>
#include <unicorn/unicorn.h>
typedef uc_err (*F_open)(uc_arch, uc_mode, uc_engine **);
typedef uc_err (*F_map)(uc_engine *, uint64_t, size_t, uint32_t);
typedef uc_err (*F_write)(uc_engine *, uint64_t, const void *, size_t);
typedef uc_err (*F_start)(uc_engine *, uint64_t, uint64_t, uint64_t, size_t);
typedef uc_err (*F_regwrite)(uc_engine *, int, const void *);
typedef uc_err (*F_regread)(uc_engine *, int, void *);
int main(void){
 HMODULE h=LoadLibraryA("unicorn.dll"); if(!h){printf("dll\n");return 1;}
 F_open o=(F_open)GetProcAddress(h,"uc_open"); F_map m=(F_map)GetProcAddress(h,"uc_mem_map");
 F_write w=(F_write)GetProcAddress(h,"uc_mem_write"); F_start st=(F_start)GetProcAddress(h,"uc_emu_start");
 F_regwrite rw=(F_regwrite)GetProcAddress(h,"uc_reg_write"); F_regread rr=(F_regread)GetProcAddress(h,"uc_reg_read");
 uc_engine *uc=0; if(o(UC_ARCH_X86,UC_MODE_32,&uc)) {printf("open fail\n");return 2;}
 m(uc,0x410000,0x10000,UC_PROT_ALL); m(uc,0x5a6000,0x2000,UC_PROT_ALL);
 unsigned char code[]={0xf7,0x35,0x48,0x69,0x5a,0x00}; uint32_t z=0;
 w(uc,0x412a8a,code,sizeof code); w(uc,0x5a6948,&z,4);
 uint32_t eax=0,edx=0; rw(uc,UC_X86_REG_EAX,&eax); rw(uc,UC_X86_REG_EDX,&edx);
 uc_err e=st(uc,0x412a8a,0x412a8a+6,0,1);
 uint32_t eip=0; rr(uc,UC_X86_REG_EIP,&eip);
 printf("err=%d eip=%x\n",(int)e,(unsigned)eip);
 return 0;
}
