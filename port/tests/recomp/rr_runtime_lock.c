#include "dispatch.h"
#include "guest.h"
#include "hle.h"
#include <stdio.h>
#include "windows.h"
extern unsigned rr_test_blocked(void),rr_test_depth(void),rr_test_owner(void);
static volatile int entered=0;
static DWORD WINAPI wait_guest(LPVOID p){(void)p;rr_lock();entered=1;rr_unlock();return 0;}
static volatile int nested_entered;
static DWORD WINAPI nested_peer(LPVOID p){(void)p;rr_lock();nested_entered=1;rr_unlock();return 0;}
int main(void){
 /* release/acquire should bracket the OS wait, then preserve outer guest count */
 rr_lock();rr_enter_blocking();HANDLE h=CreateThread(NULL,0,wait_guest,NULL,0,NULL);if(h==NULL)return 9;
 DWORD r=WaitForSingleObject(h,450);printf("wait=%lu hand=%d\n",(unsigned long)r,entered);
 rr_leave_blocking();if(r==WAIT_TIMEOUT){TerminateThread(h,9);CloseHandle(h);return 8;}
 CloseHandle(h);
 /* still-owning outer guest cannot yield to peer until its own blocking entry */
 HANDLE hn=CreateThread(NULL,0,nested_peer,NULL,0,NULL);if(!hn){rr_unlock();return 11;}printf("nested-before=%d\n",nested_entered);
 rr_lock();printf("reentered\n");printf("bl=%u de=%u ow=%u\n",rr_test_blocked(),rr_test_depth(),rr_test_owner());rr_enter_blocking();printf("vv %d bl=%u de=%u ow=%u\n",nested_entered,rr_test_blocked(),rr_test_depth(),rr_test_owner());fflush(stdout);rr_leave_blocking();
 WaitForSingleObject(hn,450);printf("nested-after=%d\n",nested_entered);rr_unlock();CloseHandle(hn);
 return entered&&nested_entered?0:10;}