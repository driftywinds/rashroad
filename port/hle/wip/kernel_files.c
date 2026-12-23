/* Portable kernel32: per-call allocation, native file I/O, updates clocks and timer state.
 * Public C functions hle_k32_* accept concrete guest values and return EAX. Dispatch adapter
 * owns exact stack args; no host pointers are placed into guest memory. Resource kinds are
 * validated on every operation and stale or cross-kind handles return Win32 error values. */
#include "hle.h"
#include "api.h"
#include "kernel_port.hpp"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdint.h>
#include <stddef.h>
#include <errno.h>
#include <limits.h>
#include <time.h>
#ifdef _WIN32
#include <windows.h>
#include <io.h>
#include <fcntl.h>
#include <sys/stat.h>
#else
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#endif
static int valid_range(uint32_t p,size_t n){return p>=0x10000u&&(uint64_t)p+n<=0x100000000ull;}
static uint32_t error_now(void){return hle_errnum();}
#define ERR_RETURN(e) do{hle_errset((uint32_t)(e));return(0u);}while(0)
#define ERR_FAILED(e) do{hle_errset((uint32_t)(e));return(HP_INVALID_HANDLE_VALUE);}while(0)
#define ERR_SIGNED(e) do{hle_errset((uint32_t)(e));return(0);}while(0)
#define BAD(p,n,e) do{if(!valid_range((p),(n)))ERR_RETURN(e);}while(0)
#define DEV_OK 0
#define H_OK 1
/* The host-only table index numeric id is distinct from host memory address. Every
 * allocation is zeroed and table operations fail without incremented success count if full. */
typedef struct KpHandle {uint32_t next;uint32_t kind;uint32_t what;void *host;uint32_t disk_lo,disk_hi;} KpHandle;
static KpHandle *kp_h;static uint32_t kp_n,kp_cap,kp_id0=0x14200;
static uint32_t kind_file=1,kind_event=2,kind_crits=3,kind_map=4,kind_find=5,kind_mem=6;
static int handle_grow(void){if(kp_n==kp_cap){uint32_t n=kp_cap?kp_cap*2u:128u;if(n>16000u)return 0;KpHandle *x=realloc(kp_h,n*sizeof*x);if(!x)return 0;kp_h=x;kp_cap=n;}return 1;}
static uint32_t add_handle(uint32_t kind,void *host){if(!host||!handle_grow()||kp_n>=16000u)return 0;uint32_t i=kp_n++,id=kp_id0+64u*i;kp_h[i]=(KpHandle){id,kind,0,host,0,0};return id;}
static KpHandle *find_handle(uint32_t h,uint32_t kind){for(uint32_t i=0;i<kp_n;i++)if(kp_h[i].next==h&&(!kind||kp_h[i].kind==kind))return&kp_h[i];return NULL;}
#define no_after_bad(k) do{if(!(k))ERR_RETURN(6);}while(0)
/* Native guest memory arena separates host bookkeeping from committed guest pages. */
typedef struct KpMem {uint32_t p,n,prot;int live;uint64_t owner;} KpMem;
static KpMem *kp_m;static uint32_t kp_mn,kp_mcap,next_arena=0x42000000u;
static uint32_t find_mem(uint32_t p){for(uint32_t i=0;i<kp_mn;i++)if(kp_m[i].live&&p>=kp_m[i].p&&p<kp_m[i].p+kp_m[i].n)return i;return UINT32_MAX;}
static uint32_t map_alloc(size_t bytes,uint32_t prot){if(!bytes||bytes>0x5fffffffu)return 0;size_t need=(bytes+15u)&~(size_t)15u;if(kp_mn==kp_mcap){uint32_t n=kp_mcap?kp_mcap*2u:64u;if(n>16000u)return 0;KpMem*x=realloc(kp_m,n*sizeof*x);if(!x)return 0;kp_m=x;kp_mcap=n;}uint64_t p=next_arena;uint32_t q=(uint32_t)((p+15u)&~15u);if((uint64_t)q+need>0x60000000u)return 0;rr_mem_commit(q,(uint32_t)need);memset(g_mem+q,0,need);kp_m[kp_mn++]=(KpMem){q,(uint32_t)need,prot,1,1u};next_arena=q+(uint32_t)need;return q;}
static uint32_t map_sizeof(uint32_t q){uint32_t i=find_mem(q);return i==UINT32_MAX?0:kp_m[i].n;}
static void map_delete(uint32_t q){uint32_t i=find_mem(q);if(i!=UINT32_MAX)kp_m[i].live=0;}
typedef struct KpEvent {int manual;int set;int nwait;int refs;uint64_t signal_seq;} KpEvent;
typedef struct KpCrit {int depth;uint32_t owner;} KpCrit;
typedef struct KpView {uint32_t view,bytes;} KpView;
typedef struct KpMap {int fdh;uint32_t maxsize,prot;int live;KpView*v;uint32_t nv;} KpMap;
typedef struct KpFile {int fd;int is_std;int canread,canwrite,duplex,append;uint32_t pos_lo,pos_hi,flags;} KpFile;
static void kclose_handle(KpHandle *h){if(!h)return;if(h->kind==kind_file){KpFile*f=h->host;if(f->fd>=0&&!f->is_std)
#ifdef _WIN32
 _close(f->fd);
#else
 close(f->fd);
#endif
}free(h->host);h->host=NULL;}
uint32_t hle_k32_CreateFileA(uint32_t pathname,uint32_t access,uint32_t share,uint32_t sa,uint32_t disposition,uint32_t flags,uint32_t tmpl){(void)sa;(void)tmpl;
 char path[8192];if(!pathname||!valid_range(pathname,1))ERR_FAILED(87);size_t j=0;for(;j<sizeof(path)-1;j++){uint8_t c=rd8(pathname+(uint32_t)j);path[j]=(char)c;if(!c)break;}path[j]=0;if(j==sizeof(path)-1&&path[j])ERR_FAILED(111);
 static const uint32_t allowed=0x50000000u;if(disposition<1u||disposition>5u||(flags&~allowed))ERR_FAILED(87);
 int rd=(access&0x80000000u)!=0,wr=(access&0x40000000u)!=0;if(rd&&(flags&0x20000000u))ERR_FAILED(87);
#ifdef _WIN32
 int of=(rd&&wr)?O_RDWR:(wr?O_WRONLY:(rd?O_RDONLY:0));if(disposition==2&&(wr||rd))of=O_RDWR;if(disposition==2)of=O_RDWR;
 if(disposition==4)of|=O_CREAT|O_TRUNC;if(disposition==2||disposition==5)of|=O_CREAT;
 int fd=_open(path,of|_O_BINARY|((flags&0x08000000u)?_O_SEQUENTIAL:0),_S_IREAD|_S_IWRITE);
#else
 int of=(disposition==2)?O_RDWR:((flags&0x20000000u)?O_RDONLY:(rd&&wr?O_RDWR:(wr?O_WRONLY:O_RDONLY)));
 if(!rd&&!wr&&disposition!=2&&disposition!=3)ERR_FAILED(87);
 if(disposition==4||disposition==2||disposition==5)of|=O_CREAT;if(disposition==5){of=O_RDWR|O_CREAT|O_EXCL;}
 int fd=open(path,of,0666);if(disposition==4)ftruncate(fd,0);
#endif
 if(fd<0){int e=errno;ERR_FAILED(e==ENOENT?2:e==EEXIST?80:e==EACCES||e==EPERM?5:e==ENOSPC?112:e==EISDIR?5:87);}
 KpFile *f=calloc(1,sizeof*f);if(!f){
#ifdef _WIN32
 _close(fd);
#else
 close(fd);
#endif
 ERR_FAILED(8);}
 f->fd=fd;f->canread=rd||!wr;f->canwrite=wr;f->append=access&4u;uint32_t h=add_handle(kind_file,f);if(!h){
#ifdef _WIN32
 _close(fd);
#else
 close(fd);
#endif
 free(f);ERR_FAILED(8);}return h;}
uint32_t hle_k32_CloseHandle(uint32_t h){if(h==0xfffffffeu)return 1;if(h==0xffffffffu)ERR_RETURN(6);KpHandle *x=find_handle(h,0);if(!x||h==3)ERR_RETURN(6);if(x->kind==kind_map){KpMap*m=x->host;if(m->nv)ERR_RETURN(16);for(uint32_t j=0;j<kp_n;j++)if(kp_h[j].kind==kind_file&&kp_h[j].what==h)kp_h[j].what=0;}kclose_handle(x);x->kind=0;
 if(h%64u>=kp_cap)ERR_RETURN(6);/* table remains immutable ids */return 1;}
static KpFile *spfile(uint32_t h){KpHandle*k=find_handle(h,kind_file);return k?(KpFile*)k->host:NULL;}
uint32_t hle_k32_ReadFile(uint32_t h,uint32_t buf,uint32_t bytes,uint32_t nread,uint32_t ov){(void)ov;if(!valid_range(buf,bytes))ERR_RETURN(87);KpFile*f=spfile(h);if(!f)ERR_RETURN(6);if(bytes==0){if(nread&&!valid_range(nread,4))ERR_RETURN(87);if(nread)wr32(nread,0);return 1;}
 if(f->is_std){KpHandle *x=find_handle(h,kind_file);if(!x)ERR_RETURN(6);uint32_t i=0;while(i<bytes){uint8_t c;int r=(int)read(f->fd,&c,1);if(r<=0){if(r<0&&errno==EINTR)continue;if(r<0)ERR_RETURN(87);break;}wr8(buf+i,c);i++;}if(nread){if(!valid_range(nread,4))ERR_RETURN(87);wr32(nread,i);}return 1;}
 if(!f->canread)ERR_RETURN(5);int fd=((KpFile*)f)->fd;
#ifdef _WIN32
 if(f->append)_lseeki64(fd,0,SEEK_END);if(!_lseeki64(fd,(__int64)(((uint64_t)f->pos_hi<<32)|f->pos_lo),SEEK_SET)){ERR_RETURN(87);}
#endif
 uint32_t used=0;char tmp[1024];uint64_t total=((uint64_t)f->pos_hi<<32)|(uint64_t)f->pos_lo;
#ifdef _WIN32
#define read_at(ofs,p,k) _lseeki64(fd,(__int64)(ofs),SEEK_SET),_read(fd,p,k)
#else
#define read_at(ofs,p,k) pread(fd,p,k,(off_t)(ofs))
#endif
 while(used<bytes){size_t want=bytes-used>sizeof tmp?sizeof tmp:bytes-used;int r=read_at(total,tmp,want);
#ifdef _WIN32
 if(r==0&&total>0){_lseeki64(fd,0,SEEK_END);__int64 q=_lseeki64(fd,0,SEEK_CUR);if(q<0||q>0x7fffffffu||(uint64_t)q>=total)break;r=read_at(total,tmp,want);}
#endif
 if(r<0){if(errno==EINTR)continue;ERR_RETURN(87);}if(!r)break;memcpy(g_mem+buf+used,tmp,(size_t)r);used+=(uint32_t)r;total+=(uint32_t)r;}
 f->pos_lo=(uint32_t)total;f->pos_hi=(uint32_t)(total>>32);if(!valid_range(nread,4))ERR_RETURN(87);if(nread)wr32(nread,used);return 1;}
uint32_t hle_k32_WriteFile(uint32_t h,uint32_t in,uint32_t bytes,uint32_t nwritten,uint32_t ov){if(!valid_range(in,bytes))ERR_RETURN(87);KpFile*f=spfile(h);if(!f)ERR_RETURN(6);if(!f->canwrite)ERR_RETURN(5);uint32_t q=nwritten?4u:0u;if(q&&!valid_range(nwritten,q))ERR_RETURN(87);
 uint32_t done=0;while(done<bytes){size_t len=bytes-done>1024u?1024u:bytes-done;char tmp[1024];memcpy(tmp,g_mem+in+done,len);ssize_t w=write(f->fd,tmp,len);if(w<0){if(errno==EINTR)continue;ERR_RETURN(87);}if(w==0){ERR_RETURN(87);}done+=(uint32_t)w;}
 uint64_t p=((uint64_t)f->pos_hi<<32)|f->pos_lo;p+=done;f->pos_lo=(uint32_t)p;f->pos_hi=(uint32_t)(p>>32);if(nwritten)wr32(nwritten,done);(void)ov;return 1;}
uint32_t hle_k32_GetFileSize(uint32_t h,uint32_t high){KpFile*f=spfile(h);if(!f)ERR_RETURN(6);if(high&&!valid_range(high,4))ERR_RETURN(81);
#ifdef _WIN32
 __int64 s=_lseeki64(f->fd,0,SEEK_END);if(s<0)ERR_RETURN(87);_lseeki64(f->fd,(__int64)(((uint64_t)f->pos_hi<<32)|f->pos_lo),SEEK_SET);
#else
 struct stat st;if(fstat(f->fd,&st)!=0)ERR_RETURN(87);uint64_t sz=(uint64_t)st.st_size;
#endif
#ifdef _WIN32
 uint64_t sz=(uint64_t)s;
#endif
 if(high)wr32(high,(uint32_t)(sz>>32));return(uint32_t)sz;(void)high;}
uint32_t hle_k32_SetFilePointer(uint32_t h,int32_t lo,uint32_t hi,uint32_t out,uint32_t method){KpFile*f=spfile(h);if(!f)ERR_RETURN(6);if(method>2u)ERR_RETURN(87);if(method==0&&hi!=0&&(int32_t)hi<0)ERR_RETURN(87);uint64_t pos=((uint64_t)f->pos_hi<<32)|f->pos_lo;int64_t d=(int64_t)(((uint64_t)hi<<32)|(uint64_t)lo);int64_t q=method==0?d:method==1?(int64_t)(pos+d):(int64_t)(((uint64_t)f->pos_hi<<32|f->pos_lo)+d);if(q<0)ERR_RETURN(87);if(out&&!valid_range(out,4))ERR_RETURN(87);f->pos_lo=(uint32_t)q;f->pos_hi=(uint32_t)((uint64_t)q>>32);if(out)wr32(out,(uint32_t)q);hle_errset(0);return(uint32_t)q;}
uint32_t hle_k32_FlushFileBuffers(uint32_t h){KpFile*f=spfile(h);if(!f)ERR_RETURN(6);
#ifdef _WIN32
 if(f->is_std)return 1;if(!_commit(f->fd))ERR_RETURN(87);
#else
 if(fsync(f->fd)!=0&&!f->is_std)ERR_RETURN(87);
#endif
 return 1;}
uint32_t hle_k32_GetFileType(uint32_t h){KpFile*f=spfile(h);if(!f)ERR_RETURN(6);
#ifdef _WIN32
 if(f->is_std)return 2;/* Win32 console character device, not pipe */
#endif
 return 1;}
uint32_t hle_k32_SetEndOfFile(uint32_t h){KpFile*f=spfile(h);if(!f)ERR_RETURN(6);
#ifdef _WIN32
 __int64 sz=_lseeki64(f->fd,0,SEEK_CUR);if(sz<0||_chsize_s(f->fd,sz))ERR_RETURN(87);
#else
 off_t sz=lseek(f->fd,0,SEEK_CUR);if(sz<0||ftruncate(f->fd,sz))ERR_RETURN(87);
#endif
 return 1;}
