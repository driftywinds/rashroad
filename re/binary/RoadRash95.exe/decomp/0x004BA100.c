
/* Library Function - Single Match
    int __cdecl fast_check_current_locale(int,int)
   
   Library: Visual Studio 2019 Release */

int __cdecl fast_check_current_locale(int param_1,int param_2)

{
  int iVar1;
  int *local_8;
  
  if (DAT_005d6278 == 0) {
    if (param_1 + 1U < 0x101) {
      return (uint)*(ushort *)(PTR_DAT_005a5b98 + param_1 * 2) & param_2;
    }
  }
  else {
    iVar1 = thunk_FUN_004dccd3();
    local_8 = *(int **)(iVar1 + 0x4c);
    ___acrt_update_locale_info(iVar1,&local_8);
    if (param_1 + 1U < 0x101) {
      return (uint)*(ushort *)(*local_8 + param_1 * 2) & param_2;
    }
    if (1 < local_8[1]) {
      iVar1 = __isctype_l(param_1,param_2,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}

