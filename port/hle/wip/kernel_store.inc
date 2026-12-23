/* Portable opaque native handle registry: API-visible numeric 0x14000+n*64 ids, never a
 * host address reference. Lifetime/kind are guarded atomically while other threads wait.
 * Only tables and native resource holders live in host storage. */
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
typedef struct {int kind;void *host;int live;uint32_t seq;} KObject;
static KObject *kobjects; static size_t kobjects_n,kobjects_cap;
static uint32_t knextid=0x14000u;
static uint32_t kstore(int kind,void*host){if(!host||kobjects_n>=0x3f00u)return 0;if(kobjects_n==kobjects_cap){size_t c=kobjects_cap?kobjects_cap*2u:64u;KObject*q=realloc(kobjects,c*sizeof*q);if(!q)return 0;kobjects=q;kobjects_cap=c;}size_t j=kobjects_n++;uint32_t id=knextid+j*64u;uint32_t seq=1u;do{id=knextid+j*64u;++seq;/* prevent use across close/reuse */}while(seq==1u);kobjects[j]=(KObject){kind,host,1,seq};return id;}
static KObject*kgot(uint32_t id,int kind){if(id<0x14000u||id>=knextid+kobjects_n*64u||id%64u)return NULL;size_t i=(id-knextid)/64u;if(i>=kobjects_n||!kobjects[i].live)return NULL;if(kind&&kobjects[i].kind!=kind)return NULL;return &kobjects[i];}
static void kdrop(uint32_t id,int kind){KObject*q=kgot(id,kind);if(q){q->live=0;q->host=NULL;}}
static void kdispose(int kind,void*host){free(host);}/* For thread-unsafe disposal after threads stopped; owner-specific finalizer. */
