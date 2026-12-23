
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __cdecl __isctype_l(int _C,int _Type,_locale_t _Locale)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_24;
  int *apiStack_20 [2];
  char cStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined4 uStack_10;
  undefined2 uStack_c;
  int *piStack_8;
  
  piStack_8 = (int *)(DAT_005a58c0 ^ (uint)(apiStack_20 + 7));
  thunk_FUN_00497344(_Locale);
  if ((_C < -1) || (0xff < _C)) {
    if (*(short *)(*apiStack_20[0] + (_C >> 8 & 0xffU) * 2) < 0) {
      uStack_12 = 0;
      uVar1 = 2;
      uStack_14 = (char)((uint)_C >> 8);
      uStack_13 = (char)_C;
    }
    else {
      uStack_13 = 0;
      uVar1 = 1;
      uStack_14 = (char)_C;
    }
    uStack_10 = 0;
    uStack_c = 0;
    iVar2 = thunk_FUN_004ee1a9(apiStack_20,1,&uStack_14,uVar1,&uStack_10,apiStack_20[0][2],1);
    if (iVar2 == 0) {
      if (cStack_18 != '\0') {
        *(uint *)(iStack_24 + 0x350) = *(uint *)(iStack_24 + 0x350) & 0xfffffffd;
      }
      return 0;
    }
  }
  else {
    uStack_10._0_2_ = *(ushort *)(*apiStack_20[0] + _C * 2);
  }
  if (cStack_18 != '\0') {
    *(uint *)(iStack_24 + 0x350) = *(uint *)(iStack_24 + 0x350) & 0xfffffffd;
  }
  return (uint)(ushort)uStack_10 & _Type;
}

