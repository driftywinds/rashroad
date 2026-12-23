
/* Library Function - Multiple Matches With Different Base Names
    __isblank_l
    __iscntrl_l
    __isdigit_l
    __islower_l
     7 names - too many to list
   
   Library: Visual Studio 2019 Release */

int __cdecl __isupper_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  int iVar2;
  int *local_8;
  
  uVar1 = _C + 1;
  if (_Locale == (_locale_t)0x0) {
    if (DAT_005d6278 == 0) {
      if (uVar1 < 0x101) {
        return *(ushort *)(PTR_DAT_005a5b98 + _C * 2) & 1;
      }
    }
    else {
      iVar2 = thunk_FUN_004dccd3();
      local_8 = *(int **)(iVar2 + 0x4c);
      ___acrt_update_locale_info(iVar2,&local_8);
      if (uVar1 < 0x101) {
        return *(ushort *)(*local_8 + _C * 2) & 1;
      }
      if (1 < local_8[1]) {
        iVar2 = __isctype_l(_C,1,(_locale_t)0x0);
        return iVar2;
      }
    }
  }
  else {
    if (uVar1 < 0x101) {
      return *(ushort *)(_Locale->locinfo->refcount + _C * 2) & 1;
    }
    if (1 < (int)_Locale->locinfo->lc_codepage) {
      iVar2 = __isctype_l(_C,1,_Locale);
      return iVar2;
    }
  }
  return 0;
}

