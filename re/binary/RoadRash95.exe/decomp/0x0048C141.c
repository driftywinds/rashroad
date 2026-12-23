
/* Library Function - Single Match
    ___GetPlatformExceptionInfo
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___GetPlatformExceptionInfo(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c [2];
  
  *param_1 = 0;
  iVar1 = ___vcrt_getptd();
  local_c[0] = *(int *)(iVar1 + 0x10);
  if ((local_c[0] != 0) && (*(byte **)(local_c[0] + 0x1c) != (byte *)0x0)) {
    if ((**(byte **)(local_c[0] + 0x1c) & 0x10) != 0) {
      return *(undefined4 *)(**(int **)(local_c[0] + 0x18) + -4);
    }
    local_c[1] = 0;
    uVar2 = thunk_FUN_0048c1c6(&std::bad_alloc::RTTI_Type_Descriptor,local_c);
    *param_1 = uVar2;
  }
  return 0;
}

