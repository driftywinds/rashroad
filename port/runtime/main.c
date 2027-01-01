/* Road Rash port entry: load PE at 0x400000, register translated functions + weak imports, run entry. */
#include "rr.h"
#include "dispatch.h"
#include "mem.h"
#include "guest.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void rr_fault_dump(void);
void rr_audio_thread_start(void);
void hle_continue_last_save(void);
void rr_wide_install(void);
typedef struct { const char *dll; const char *name; uint32_t iat; uint32_t stub; RrFn fn; } RrImportEntry;
const RrImportEntry *rr_import_table(size_t *n);
int rr_load_pe(const char *path);
int rr_exe_accepts(const char *path);           /* pe.c: the sha256 check of the exe, RR_ANY_EXE=1 skips it */
const char *rr_exe_check_message(void);
int rr_exe_refusal_exit_code(void);
void rr_exe_refusal_tell(const char *message);
void rr_dispatch_register_all(void);
void rr_dispatch_finalize(void);
void rr_dispatch_reset(void);
int main(int argc, char **argv) {
    const char *exe = "RoadRash95.exe";
    if (argc > 1) exe = argv[1];
    setvbuf(stderr, NULL, _IONBF, 0);
    rr_fault_dump();
    if (!rr_exe_accepts(exe)) {
        /* another release of the game, or an exe that cannot be read: tell the player and leave */
        rr_exe_refusal_tell(rr_exe_check_message());
        return rr_exe_refusal_exit_code();
    }
    uint32_t entry = (uint32_t)rr_load_pe(exe);
    size_t nimp = 0; const RrImportEntry *it = rr_import_table(&nimp);
    for (size_t i = 0; i < nimp; i++) {
        rr_register_hle(it[i].stub, it[i].fn, it[i].dll);
        wr32(it[i].iat, it[i].stub);
    }
    rr_audio_thread_start();
    hle_continue_last_save();
    rr_wide_install(); /* its call hook also watches the menus */
    rr_run(entry);
    return 0;
}
