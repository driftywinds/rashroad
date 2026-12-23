
undefined4 thunk_FUN_004f20c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  HANDLE hFile;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  undefined4 unaff_EDI;
  longlong lVar6;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  uint uStack_8;
  
  __crt_seek_guard::__crt_seek_guard
            ((__crt_seek_guard *)&uStack_30,param_1,CONCAT44(unaff_EDI,param_3));
  if (((uStack_30 & uStack_2c) == 0xffffffff) || ((uStack_28 & uStack_24) == 0xffffffff)) {
    if (*(char *)(param_4 + 0x1c) == '\0') {
      uVar5 = 0x16;
      goto LAB_004f223d;
    }
LAB_004f2235:
    uVar5 = *(undefined4 *)(param_4 + 0x18);
  }
  else {
    iStack_c = iStack_1c;
    uStack_8 = uStack_20;
    if (iStack_1c < 0) {
LAB_004f21e4:
      lVar6 = thunk_FUN_004d9093(param_1,param_2,param_3,0);
      if (lVar6 == -1) {
        if (*(char *)(param_4 + 0x1c) != '\0') goto LAB_004f2235;
      }
      else {
        hFile = (HANDLE)thunk_FUN_004ec641(param_1);
        BVar3 = SetEndOfFile(hFile);
        if (BVar3 == 0) {
          DVar4 = GetLastError();
          *(undefined1 *)(param_4 + 0x24) = 1;
          *(DWORD *)(param_4 + 0x20) = DVar4;
          uVar5 = 0xd;
          *(undefined1 *)(param_4 + 0x1c) = 1;
          *(undefined4 *)(param_4 + 0x18) = 0xd;
          goto LAB_004f223d;
        }
      }
    }
    else if ((iStack_1c < 1) && (uStack_20 == 0)) {
      if ((iStack_1c < 1) && (iStack_1c < 0)) goto LAB_004f21e4;
    }
    else {
      iVar1 = FUN_00404958(0x1000,1);
      if (iVar1 == 0) {
        uVar5 = 0xc;
        *(undefined1 *)(param_4 + 0x1c) = 1;
        *(undefined4 *)(param_4 + 0x18) = 0xc;
LAB_004f21d1:
        thunk_FUN_004dd020(iVar1);
        goto LAB_004f223d;
      }
      uStack_10 = thunk_FUN_004d50c0(param_1,0x8000);
      do {
        if (iStack_1c < 0) goto LAB_004f2168;
        if ((iStack_1c < 1) && (uStack_20 < 0x1000)) goto LAB_004f2168;
        do {
          uStack_20 = 0x1000;
LAB_004f2168:
          uVar2 = thunk_FUN_004e1cf1(param_1,iVar1,uStack_20,param_4);
          if (uVar2 == 0xffffffff) {
            if ((*(char *)(param_4 + 0x24) != '\0') && (*(int *)(param_4 + 0x20) == 5)) {
              *(undefined1 *)(param_4 + 0x1c) = 1;
              *(undefined4 *)(param_4 + 0x18) = 0xd;
            }
            if (*(char *)(param_4 + 0x1c) == '\0') {
              uVar5 = 0;
            }
            else {
              uVar5 = *(undefined4 *)(param_4 + 0x18);
            }
            goto LAB_004f21d1;
          }
          uStack_20 = uStack_8 - uVar2;
          iStack_1c = (iStack_c - ((int)uVar2 >> 0x1f)) - (uint)(uStack_8 < uVar2);
          iStack_c = iStack_1c;
          uStack_8 = uStack_20;
        } while (0 < iStack_1c);
      } while ((-1 < iStack_1c) && (uStack_20 != 0));
      thunk_FUN_004d50c0(param_1,uStack_10);
      thunk_FUN_004dd020(iVar1);
    }
    uVar5 = 0;
  }
LAB_004f223d:
  thunk_FUN_004d9093(uStack_18,uStack_30,uStack_2c,0);
  return uVar5;
}

