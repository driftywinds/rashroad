
/* Library Function - Single Match
    __beginthread
   
   Library: Visual Studio 2019 Release */

uintptr_t __cdecl __beginthread(_StartAddress *_StartAddress,uint _StackSize,void *_ArgList)

{
  undefined4 *puVar1;
  __acrt_thread_parameter *lpParameter;
  HANDLE hThread;
  DWORD DVar2;
  DWORD local_c;
  __acrt_thread_parameter *local_8;
  
  if (_StartAddress == (_StartAddress *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return 0xffffffff;
  }
  lpParameter = create_thread_parameter(_StartAddress,_ArgList);
  local_8 = lpParameter;
  if (lpParameter != (__acrt_thread_parameter *)0x0) {
    local_c = 0;
    hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,_StackSize,FUN_004d0d7f,lpParameter,4,&local_c
                          );
    if (hThread != (HANDLE)0x0) {
      *(HANDLE *)(lpParameter + 8) = hThread;
      DVar2 = ResumeThread(hThread);
      if (DVar2 != 0xffffffff) {
        local_8 = (__acrt_thread_parameter *)0x0;
        goto LAB_004d1134;
      }
    }
    DVar2 = GetLastError();
    ___acrt_errno_map_os_error(DVar2);
  }
  hThread = (HANDLE)0xffffffff;
LAB_004d1134:
  __crt_unique_heap_ptr<__acrt_thread_parameter,_anon_4E93FCDD::thread_parameter_free_policy>::
  ~__crt_unique_heap_ptr<__acrt_thread_parameter,_anon_4E93FCDD::thread_parameter_free_policy>
            ((__crt_unique_heap_ptr<__acrt_thread_parameter,_anon_4E93FCDD::thread_parameter_free_policy>
              *)&local_8);
  return (uintptr_t)hThread;
}

