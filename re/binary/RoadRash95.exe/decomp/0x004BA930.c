
/* Library Function - Single Match
    __iscsymf_l
   
   Library: Visual Studio 2019 Release */

undefined4 __thiscall __iscsymf_l(int *param_1,int param_2,_locale_t param_3)

{
  uint uVar1;
  int iVar2;
  int *local_8;
  
  uVar1 = param_2 + 1;
  local_8 = param_1;
  if (param_3 == (_locale_t)0x0) {
    if (DAT_005d6278 == 0) {
      if (0x100 < uVar1) goto LAB_004ba99f;
      uVar1 = *(ushort *)(PTR_DAT_005a5b98 + param_2 * 2) & 0x103;
    }
    else {
      iVar2 = thunk_FUN_004dccd3();
      local_8 = *(int **)(iVar2 + 0x4c);
      ___acrt_update_locale_info(iVar2,&local_8);
      if (uVar1 < 0x101) {
        uVar1 = *(ushort *)(*local_8 + param_2 * 2) & 0x103;
      }
      else {
        if (1 < local_8[1]) {
          param_3 = (_locale_t)0x0;
          goto LAB_004ba9c1;
        }
LAB_004ba99f:
        uVar1 = 0;
      }
    }
  }
  else if (uVar1 < 0x101) {
    uVar1 = *(ushort *)(param_3->locinfo->refcount + param_2 * 2) & 0x103;
  }
  else {
    if ((int)param_3->locinfo->lc_codepage < 2) goto LAB_004ba9d3;
LAB_004ba9c1:
    uVar1 = __isctype_l(param_2,0x103,param_3);
  }
  if (uVar1 != 0) {
    return 1;
  }
LAB_004ba9d3:
  if (param_2 == 0x5f) {
    return 1;
  }
  return 0;
}

