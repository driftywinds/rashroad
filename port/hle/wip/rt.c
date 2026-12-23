/* Shared HLE runtime: host-memory records, clock, error, locale/files interfaces. It does
 * not use Win32 APIs; it is portable C11 and meant for desktop dev and Android use. */
#include "api.h"
#include <stdlib.h>
#include <wchar.h>
#include <ctype.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <time.h>
#include <unistd.h>
#include <strings.h>
#endif
static _Thread_local uint32_t last_error;
void hle_error_set(uint32_t e){last_error=e;}uint32_t hle_error_get(void){return last_error;}
uint64_t hle_now_ns(void){
#ifdef _WIN32
    LARGE_INTEGER a,f;QueryPerformanceCounter(&a);QueryPerformanceFrequency(&f);return(uint64_t)a.QuadPart*1000000000ull/(uint64_t)f.QuadPart;
#else
    struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return(uint64_t)t.tv_sec*1000000000ull+(uint64_t)t.tv_nsec;
#endif
}
uint64_t hle_now_us(void){return hle_now_ns()/1000ull;}uint32_t hle_now_ms(void){return(uint32_t)(hle_now_ns()/1000000ull);}
void hle_sleep_us(uint64_t us){
#ifdef _WIN32
    uint64_t e=hle_now_ns()+us*1000ull;for(;;){uint64_t d=e-hle_now_ns();if(!d)break;Sleep((DWORD)((d+999999)/1000000ull));}
#else
    struct timespec t;t.tv_sec=(time_t)(us/1000000u);t.tv_nsec=(long)((us%1000000u)*1000);while(nanosleep(&t,&t)){} 
#endif
}
#ifndef RR_HLE_TESTING
static int sdl_started;
void hle_host_audio_init(void){
#ifndef RR_HLE_NO_SDL
    if(!sdl_started){sdl_started=SDL_InitSubSystem(SDL_INIT_AUDIO);} (void)sdl_started;
#endif
}
void hle_host_audio_done(void){}
void hle_host_audio_mix(const int16_t*p,unsigned n){(void)p;(void)n;}
uint32_t hle_host_pref_u32(void){const char *p=hle_pref_path();return p?1:0;}
#endif
