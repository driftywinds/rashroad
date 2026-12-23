#include "rr.h"
#include "mem.h"
#include "guest.h"
#include "dispatch.h"
#include <stdio.h>
typedef struct {const char*dll,*name;uint32_t iat,stub;RrFn fn;} RrImportEntry;
const RrImportEntry *rr_import_table(size_t*);
int rr_load_pe(const char*);
int main(int argc,char**argv){
 if(argc<2){fprintf(stderr,"usage: runner generated.exe\n");return 100;}
 if(!rr_load_pe(argv[1])){fprintf(stderr,"load failed\n");return 101;}
 size_t n=0;const RrImportEntry*t=rr_import_table(&n);
 for(size_t i=0;i<n;i++){rr_register_hle(t[i].stub,t[i].fn,t[i].dll);wr32(t[i].iat,t[i].stub);}
 rr_run(0x4010eb);return 0;
}