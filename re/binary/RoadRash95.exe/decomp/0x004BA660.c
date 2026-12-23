
/* Library Function - Single Match
    __isblank_l
   
   Library: Visual Studio 2019 Release */

uint __isblank_l(int param_1,_locale_t param_2)

{
  int iVar1;
  uint uVar2;
  int *local_8;
  
  uVar2 = param_1 + 1;
  if (param_2 == (_locale_t)0x0) {
    if (DAT_005d6278 == 0) {
      if (uVar2 < 0x101) {
        return *(ushort *)(PTR_DAT_005a5b98 + param_1 * 2) & 0x40;
      }
    }
    else {
      iVar1 = thunk_FUN_004dccd3();
      local_8 = *(int **)(iVar1 + 0x4c);
      ___acrt_update_locale_info(iVar1,&local_8);
      if (uVar2 < 0x101) {
        return *(ushort *)(*local_8 + param_1 * 2) & 0x40;
      }
      if (1 < local_8[1]) {
        uVar2 = __isctype_l(param_1,0x40,(_locale_t)0x0);
        return uVar2;
      }
    }
  }
  else {
    if (uVar2 < 0x101) {
      return *(ushort *)(param_2->locinfo->refcount + param_1 * 2) & 0x40;
    }
    if (1 < (int)param_2->locinfo->lc_codepage) {
      uVar2 = __isctype_l(param_1,0x40,param_2);
      return uVar2;
    }
  }
  return 0;
}

