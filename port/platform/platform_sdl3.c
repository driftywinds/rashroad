/* SDL3 platform: preferred-data path, audio stream and directory-case lookup.
 * Nothing here is called with a guest address or exposes SDL handles to translated code. */
#include "platform.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifndef RR_HLE_NO_SDL
#include <SDL3/SDL.h>
#if !defined(_WIN32) || defined(RR_HLE_MINGW_SDL)
#include <sys/stat.h>
#include <dirent.h>
#include <strings.h>
#endif
static SDL_AudioStream *s; static char pref[4096];
int hle_platform_init(void){if(!SDL_InitSubSystem(SDL_INIT_AUDIO)){fprintf(stderr,"SDL3 audio: %s\n",SDL_GetError());return 0;}return 1;}
void hle_platform_pump(void){SDL_PumpEvents();}
int hle_platform_audio_open(void){
 if(s)return 1; SDL_AudioSpec q;SDL_zero(q);q.freq=44100;q.format=SDL_AUDIO_S16LE;q.channels=2;
 s=SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK,&q,NULL,NULL);if(!s){fprintf(stderr,"SDL3 stream: %s\n",SDL_GetError());return 0;}
 SDL_ResumeAudioStreamDevice(s);return 1;
}
void hle_platform_audio_write(const int16_t*p,unsigned n){if(s&&p)SDL_PutAudioStreamData(s,p,(int)(n*4));}
void hle_platform_audio_close(void){if(s){SDL_DestroyAudioStream(s);s=NULL;}}
void hle_platform_shutdown(void){hle_platform_audio_close();SDL_QuitSubSystem(SDL_INIT_AUDIO);}
const char *hle_platform_pref_dir(void){
 const char *env=getenv("ROADRASH_PREFS");
 if(env&&*env&&snprintf(pref,sizeof pref,"%s",env)<(int)sizeof pref)return pref;
 if(!pref[0]){const char *q=SDL_GetPrefPath("RoadRash","Portable");if(!q)return NULL;snprintf(pref,sizeof pref,"%s",q);SDL_free((void*)q);}
 return pref[0]?pref:NULL;
}
#ifndef _WIN32
static int ieq(const char *a,const char *b){return strcasecmp(a,b)==0;}
int hle_platform_find_ci(const char *root,const char *rel,char *out,size_t cap){
 if(!root||!rel||!cap||rel[0]=='/'||strstr(rel,"..")||strchr(rel,':'))return 0;
 char cur[4096],next[4096];snprintf(cur,sizeof cur,"%s",root);
 for(const char *p=rel;*p;){while(*p=='/'||*p=='\\')p++;if(!*p)break;const char *e=p;while(*e&&*e!='/'&&*e!='\\')e++;size_t l=(size_t)(e-p);
  if(l>255)return 0;char want[256];memcpy(want,p,l);want[l]=0;
  DIR*d=opendir(cur);if(!d)return 0;struct dirent *ent;char found[256]={0};while((ent=readdir(d)))if(ieq(ent->d_name,want)){snprintf(found,sizeof found,"%s",ent->d_name);break;}closedir(d);
  if(!found[0])return 0;if(snprintf(next,sizeof next,"%s/%s",cur,found)>=(int)sizeof next)return 0;snprintf(cur,sizeof cur,"%s",next);p=e;
 }
 FILE*f=fopen(cur,"rb");if(!f)return 0;fclose(f);return snprintf(out,cap,"%s",cur)<(int)cap;
}
#else
int hle_platform_find_ci(const char *root,const char *rel,char *out,size_t cap){  /* Windows avoids directory rename spelling changes. */ (void)root;(void)rel;(void)out;(void)cap;return 0; }
#endif
#else
int hle_platform_init(void){return 1;}void hle_platform_pump(void){}int hle_platform_audio_open(void){return 0;}
void hle_platform_audio_write(const int16_t*p,unsigned n){(void)p;(void)n;}void hle_platform_audio_close(void){}void hle_platform_shutdown(void){}
const char *hle_platform_pref_dir(void){return NULL;}int hle_platform_find_ci(const char *r,const char *q,char *o,size_t n){(void)r;(void)q;(void)o;(void)n;return 0;}
#endif
