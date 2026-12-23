#include "dispatch.h"
#include "guest.h"
#include <stdio.h>
#include "hle.h"
#ifdef _WIN32
#include <windows.h>
#endif
static volatile int ok;
#ifdef _WIN32
static DWORD WINAPI peer(LPVOID p){(void)p;rr_lock();ok=1;rr_unlock();return 0;}
#endif
int main(void){rr_lock();rr_lock();rr_unlock();rr_unlock();
#ifdef _WIN32
 rr_lock();HANDLE h=CreateThread(NULL,0,peer,NULL,0,NULL);Sleep(30);printf("waiting=%d\n",ok);rr_enter_blocking();rr_leave_blocking();WaitForSingleObject(h,INFINITE);printf("entered=%d\n",ok);rr_unlock();CloseHandle(h);
#endif
return 0;}