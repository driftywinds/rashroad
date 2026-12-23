
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD __fastcall FUN_004264c0(DWORD param_1)

{
  LONG LVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  DWORD local_1c;
  lineextensionid_tag local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  do {
    LVar1 = lineNegotiateAPIVersion(DAT_005aaa68,param_1,0x10004,0x10004,&local_1c,&local_18);
    if (LVar1 == -0x7ffffff4) {
      return 0;
    }
    if (0 < LVar1) {
      return 0;
    }
    if (LVar1 < -0x7fffffbc) {
      if (LVar1 == -0x7fffffbd) {
        uVar4 = *(undefined4 *)(DAT_005cd49c + 0x780);
        goto LAB_00426662;
      }
      if (((LVar1 != -0x7ffffff2) && (LVar1 != -0x7fffffe2)) && (LVar1 != -0x7fffffd3)) {
        return 0;
      }
      iVar2 = MessageBoxA(DAT_005cd474,*(LPCSTR *)(DAT_005cd49c + 0x7b4),
                          *(LPCSTR *)(DAT_005cd49c + 0x5cc),1);
      if (iVar2 == 2) {
        bVar3 = false;
      }
      else {
        lineTranslateDialogA(DAT_005aaa68,0,0x10004,DAT_005cd474,(LPCSTR)0x0);
        bVar3 = true;
      }
    }
    else {
      if (-0x7fffffae < LVar1) {
        if (LVar1 != -0x7fffffaa) {
          if (LVar1 == 0) {
            return local_1c;
          }
          return 0;
        }
        uVar4 = *(undefined4 *)(DAT_005cd49c + 0x784);
LAB_00426662:
        thunk_FUN_00458a30(0,uVar4);
        return 0;
      }
      if (LVar1 == -0x7fffffae) {
        thunk_FUN_00426a30();
        return 0;
      }
      if (LVar1 == -0x7fffffbc) {
        uVar4 = *(undefined4 *)(DAT_005cd49c + 0x788);
        goto LAB_00426662;
      }
      if (LVar1 == -0x7fffffb8) {
        uVar4 = *(undefined4 *)(DAT_005cd49c + 0x78c);
        goto LAB_00426662;
      }
      if (LVar1 != -0x7fffffb5) {
        return 0;
      }
      iVar2 = MessageBoxA(DAT_005cd474,*(LPCSTR *)(DAT_005cd49c + 0x7b8),
                          *(LPCSTR *)(DAT_005cd49c + 0x5cc),5);
      bVar3 = iVar2 == 4;
    }
    if (!bVar3) {
      return 0;
    }
    if (LVar1 == 0) {
      return local_1c;
    }
  } while( true );
}

