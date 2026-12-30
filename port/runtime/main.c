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
void rr_dispatch_register_all(void);
void rr_dispatch_finalize(void);
void rr_dispatch_reset(void);
int main(int argc, char **argv) {
    const char *exe = "RoadRash95.exe";
    if (argc > 1) exe = argv[1];
    setvbuf(stderr, NULL, _IONBF, 0);
    rr_fault_dump();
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
