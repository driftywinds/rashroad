
/* Library Function - Single Match
    ___acrt_errno_map_os_error
   
   Library: Visual Studio 2019 Release */

void ___acrt_errno_map_os_error(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)thunk_FUN_004dc13b();
  *puVar1 = param_1;
  uVar2 = thunk_FUN_004dc06d(param_1);
  puVar1 = (undefined4 *)thunk_FUN_004dc155();
  *puVar1 = uVar2;
  return;
}

