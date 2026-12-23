/* Private bridge: portable kernel32 helpers returned as C numbers, guest APIs remain bounded.
 * No runtime pointer values in guest structures. Host handles must outlive guest references;
 * CloseHandle is a single reference, CRT MS-style console handles are outside allocator. */
enum { KP_NONE=0,KP_FILE=1,KP_EVENT=2,KP_SECTION=3,KP_LOGICAL=4,KP_DUP=5 };
typedef struct {int kind;void*object;uint32_t meta;int valid;} KpEntry;
static KpEntry *kp_entries; static size_t kp_nn,kp_cap;
static uint64_t kp_gen=0x10200u;
static uint32_t kp_add(int k,void*o,uint32_t m){if(!o)return 0;if(kp_nn==kp_cap){size_t c=kp_cap?kp_cap*2:128;KpEntry*n=realloc(kp_entries,c*sizeof *n);if(!n)return 0;kp_entries=n;kp_cap=c;}uint32_t h=(uint32_t)kp_gen++;while(!h||h==0xffffffffu||h==0xfffffffeu||h<0x10000u)h=(uint32_t)kp_gen++;while(h%64u==7u)h=(uint32_t)kp_gen++;kp_entries[kp_nn++]=(KpEntry){k,o,m,1};return h;}
static KpEntry *kp_get(uint32_t h,int kind){if(!h||h>=0xffffffffu)return NULL;for(size_t j=0;j<kp_nn;j++)if(kp_entries[j].valid&&kp_entries[j].kind==kind&&(uint32_t)kp_entries[j].meta==h){if(kind==KP_DUP)return &kp_entries[j];return &kp_entries[j];}return NULL;}
/* Handles allocate monotonically but only one per slot; repeated API lookup must return same
 * reference. Use address of table slot index as numeric identity, table realloc shifts it! */
static uint32_t kp_id(size_t i){return(uint32_t)(0x00400000u+64u*i+7u);}
static KpEntry *kp_lookup(uint32_t id,int kind){if(id<0x40000107u||((id-7u)&63u))return NULL;size_t i=(id-0x40000107u)/64u;if(i>=kp_nn||!kp_entries[i].valid||!kp_entries[i].object)return NULL;if(kind&&kp_entries[i].kind!=kind)return NULL;return &kp_entries[i];}
static uint32_t kp_store(int k,void*o,uint32_t m){if(kp_nn==kp_cap){size_t c=kp_cap?kp_cap*2:128;KpEntry*n=realloc(kp_entries,c*sizeof *n);if(!n)return 0;kp_entries=n;kp_cap=c;}if(kp_nn>=0xffffu)return 0;size_t i=kp_nn++;kp_entries[i]=(KpEntry){k,o,m,1};return kp_id(i);}
