
/* Library Function - Single Match
    _isalpha
   
   Library: Visual Studio 2019 Release */

int __cdecl _isalpha(int _C)

{
  int iVar1;
  int *local_8;
  
  if (DAT_005d6278 == 0) {
    if (_C + 1U < 0x101) {
      return *(ushort *)(PTR_DAT_005a5b98 + _C * 2) & 0x103;
    }
  }
  else {
    iVar1 = thunk_FUN_004dccd3();
    local_8 = *(int **)(iVar1 + 0x4c);
    ___acrt_update_locale_info(iVar1,&local_8);
    if (_C + 1U < 0x101) {
      return *(ushort *)(*local_8 + _C * 2) & 0x103;
    }
    if (1 < local_8[1]) {
      iVar1 = __isctype_l(_C,0x103,(_locale_t)0x0);
      return iVar1;
    }
  }
  return 0;
}

