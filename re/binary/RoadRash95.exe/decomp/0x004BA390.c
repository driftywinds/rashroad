
/* Library Function - Single Match
    ___iscsymf
   
   Library: Visual Studio 2019 Release */

int __cdecl ___iscsymf(int _C)

{
  uint uVar1;
  int iVar2;
  int *local_8;
  
  if (DAT_005d6278 == 0) {
    if (_C + 1U < 0x101) {
      uVar1 = *(ushort *)(PTR_DAT_005a5b98 + _C * 2) & 0x103;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    iVar2 = thunk_FUN_004dccd3();
    local_8 = *(int **)(iVar2 + 0x4c);
    ___acrt_update_locale_info(iVar2,&local_8);
    if (_C + 1U < 0x101) {
      uVar1 = *(ushort *)(*local_8 + _C * 2) & 0x103;
    }
    else {
      if (local_8[1] < 2) goto LAB_004ba40f;
      uVar1 = __isctype_l(_C,0x103,(_locale_t)0x0);
    }
  }
  if (uVar1 != 0) {
    return 1;
  }
LAB_004ba40f:
  if (_C == 0x5f) {
    return 1;
  }
  return 0;
}

