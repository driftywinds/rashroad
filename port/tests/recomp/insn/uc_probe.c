#include <stdio.h>
#include <windows.h>
#include <unicorn/unicorn.h>
typedef uc_err (*F_open)(uc_arch, uc_mode, uc_engine **);
typedef uc_err (*F_close)(uc_engine *);
typedef uc_err (*F_map)(uc_engine *, uint64_t, size_t, uint32_t);
typedef uc_err (*F_write)(uc_engine *, uint64_t, const void *, size_t);
typedef uc_err (*F_start)(uc_engine *, uint64_t, uint64_t, uint64_t, size_t);
typedef uc_err (*F_regread)(uc_engine *, int, void *);
int main(void) {
    HMODULE dll = LoadLibraryA("unicorn.dll");
    if (!dll) { printf("LoadLibrary failed %lu\n", GetLastError()); return 1; }
    F_open f_open = (F_open)GetProcAddress(dll, "uc_open");
    F_close f_close = (F_close)GetProcAddress(dll, "uc_close");
    F_map f_map = (F_map)GetProcAddress(dll, "uc_mem_map");
    F_write f_write = (F_write)GetProcAddress(dll, "uc_mem_write");
    F_start f_start = (F_start)GetProcAddress(dll, "uc_emu_start");
    F_regread f_read = (F_regread)GetProcAddress(dll, "uc_reg_read");
    if (!f_open || !f_close || !f_map || !f_write || !f_start || !f_read) { printf("missing sym\n"); return 2; }
    uc_engine *uc = NULL;
    uc_err err = f_open(UC_ARCH_X86, UC_MODE_32, &uc);
    f_map(uc, 0x1000, 0x1000, UC_PROT_ALL);
    unsigned char code[] = {0xb8, 0x78, 0x56, 0x34, 0x12};
    f_write(uc, 0x1000, code, sizeof code);
    err = f_start(uc, 0x1000, 0x1005, 0, 1);
    uint32_t eax = 0;
    f_read(uc, UC_X86_REG_EAX, &eax);
    printf("err=%d eax=%08x\n", err, eax);
    f_close(uc);
    return 0;
}
