
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    __register_thread_local_exe_atexit_callback
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __register_thread_local_exe_atexit_callback(_func_void_void_ptr_ulong_void_ptr *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (DAT_005d571c == (_func_void_void_ptr_ulong_void_ptr *)DAT_005a58c0) {
    DAT_005d571c = __crt_fast_encode_pointer<void_(__stdcall*)(void*,unsigned_long,void*)>(param_1);
    return;
  }
  iVar2 = thunk_FUN_004dccd3();
  pcVar1 = *(code **)(iVar2 + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*(code *)PTR_guard_check_icall_00620000)();
    (*pcVar1)();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00404804();
}

