
int __cdecl _isxdigit(int _C)

{
  int iVar1;
  int *piStack_8;
  
  if (DAT_005d6278 == 0) {
    if (_C + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_005a5b98 + _C * 2) & 0x80;
    }
  }
  else {
    iVar1 = thunk_FUN_004dccd3();
    piStack_8 = *(int **)(iVar1 + 0x4c);
    ___acrt_update_locale_info(iVar1,&piStack_8);
    if (_C + 1U < 0x101) {
      return *(ushort *)(*piStack_8 + _C * 2) & 0x80;
    }
    if (1 < piStack_8[1]) {
      iVar1 = __isctype_l(_C,0x80,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}

