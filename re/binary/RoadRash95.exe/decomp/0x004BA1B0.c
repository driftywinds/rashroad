
/* Library Function - Single Match
    int __cdecl fast_check_given_locale(int,int,struct __crt_locale_pointers * const)
   
   Library: Visual Studio 2019 Release */

int __cdecl fast_check_given_locale(int param_1,int param_2,__crt_locale_pointers *param_3)

{
  uint uVar1;
  int iVar2;
  int *local_8;
  
  uVar1 = param_1 + 1;
  if (param_3 == (__crt_locale_pointers *)0x0) {
    if (DAT_005d6278 == 0) {
      if (uVar1 < 0x101) {
        return (uint)*(ushort *)(PTR_DAT_005a5b98 + param_1 * 2) & param_2;
      }
    }
    else {
      iVar2 = thunk_FUN_004dccd3();
      local_8 = *(int **)(iVar2 + 0x4c);
      ___acrt_update_locale_info(iVar2,&local_8);
      if (uVar1 < 0x101) {
        return (uint)*(ushort *)(*local_8 + param_1 * 2) & param_2;
      }
      if (1 < local_8[1]) {
        iVar2 = __isctype_l(param_1,param_2,(_locale_t)0x0);
        return iVar2;
      }
    }
  }
  else {
    if (uVar1 < 0x101) {
      return (uint)*(ushort *)(**(int **)param_3 + param_1 * 2) & param_2;
    }
    if (1 < (*(int **)param_3)[1]) {
      iVar2 = __isctype_l(param_1,param_2,(_locale_t)param_3);
      return iVar2;
    }
  }
  return 0;
}

