#include "dispatch.h"
#include "guest.h"
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif
static volatile int ok;
static DWORD WINAPI peer(LPVOID p){(void)p;rr_lock();if(ok==0)ok=1;rr_unlock();return 0;}
static DWORD WINAPI outer(LPVOID p){int*depth=p;(void)depth;rr_lock();rr_enter_blocking();hle_sleep_blocking(25); /*actual release window*/rr_leave_blocking();return 0;}
static DWORD WINAPI enterer(LPVOID p){(void)p;rr_enter_blocking();Sleep(25);rr_leave_blocking();return 0;}
uint32_t hle_mono_ns(void){return 0;}uint32_t hle_mono_ms(void){return 0;}uint32_t hle_now_ms(void){return 0;}
static void raw_begin(void){rr_enter_blocking();}void hle_wait_begin(void){raw_begin();}void hle_wait_end(void){rr_leave_blocking();}void hle_sleep_blocking(uint32_t ms){rr_enter_blocking();
#ifdef _WIN32
Sleep(ms);
#endif
rr_leave_blocking();}
void hle_handle_add(void){}void hle_handle_get(void){}void hle_handle_remove(void){}void hle_handle_reset(void){}
uint32_t hle_handle_add2(void){return 0;}
int g_rr_nimports_count=0;void rr_import_stub(int n){(void)n;}
typedef struct {volatile int state;} ThreadData;static ThreadData*global_t;
int main(void){
 rr_lock();rr_lock();rr_unlock();rr_unlock();
 rr_lock();int n=1;HANDLE h=CreateThread(NULL,0,peer,&n,0,NULL);Sleep(20);printf("waiting=%d\n",ok);rr_enter_blocking();rr_leave_blocking();WaitForSingleObject(h,INFINITE);printf("entered=%d\n",ok);rr_unlock();
 uint32_t bufsize=0;rr_lock();rr_enter_blocking(); /* recursive outer release before sleep */rr_leave_blocking();
 // Test thread blocked by sleep can enter when outer guest releases; handle nesting separately.
 printf("depth test base done\n");rr_unlock();CloseHandle(h);return 0;}