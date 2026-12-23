
int thunk_FUN_00423cf0(void)

{
  char cVar1;
  INT_PTR IVar2;
  HLOCAL hMem;
  int iVar3;
  LONG LVar4;
  HLOCAL hMem_00;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  cVar1 = FUN_00426870();
  if (cVar1 == '\0') {
    return 0;
  }
  IVar2 = DialogBoxParamA((HINSTANCE)0x0,&DAT_00000190,DAT_005cd474,FUN_004273c0,400);
  if (IVar2 == 0) {
    thunk_FUN_00425f50();
    goto LAB_00423fa0;
  }
  DAT_005aaa80 = FUN_004264c0();
  if (DAT_005aaa80 == 0) {
    thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x728),*(undefined4 *)(DAT_005cd49c + 0x72c));
    thunk_FUN_00425f50();
    goto LAB_00423fa0;
  }
  hMem = (HLOCAL)FUN_00426380(DAT_005aaa80);
  if (hMem == (HLOCAL)0x0) {
    thunk_FUN_00425f50();
    thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x730),*(undefined4 *)(DAT_005cd49c + 0x728));
    goto LAB_00423fa0;
  }
  if ((*(byte *)((int)hMem + 0x34) & 1) == 0) {
    pcVar5 = (char *)(*(int *)((int)hMem + 0x24) + (int)hMem);
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    DAT_00591c20 = 0;
    FUN_00426bb0();
    FUN_00426ae0();
    iVar3 = thunk_FUN_004787c0();
    if (iVar3 != 0) {
      DAT_005cd4d6 = 1;
      thunk_FUN_00458440();
    }
  }
  else {
    FUN_00426830();
    if ((*(byte *)((int)hMem + 0x3c) & 0x10) == 0) {
      thunk_FUN_00425f50();
      uVar7 = *(undefined4 *)(DAT_005cd49c + 0x734);
      uVar6 = *(undefined4 *)(DAT_005cd49c + 0x730);
    }
    else if ((*(byte *)((int)hMem + 0xec) & 8) == 0) {
      thunk_FUN_00425f50();
      uVar7 = *(undefined4 *)(DAT_005cd49c + 0x738);
      uVar6 = *(undefined4 *)(DAT_005cd49c + 0x730);
    }
    else {
      do {
        LVar4 = lineOpenA(DAT_005aaa68,DAT_005aaa7c,&DAT_005aaa78,DAT_005aaa80,0,0,1,0x10,
                          (LPLINECALLPARAMS)0x0);
        if (LVar4 == -0x7fffffff) {
          thunk_FUN_00425f50();
          uVar7 = *(undefined4 *)(DAT_005cd49c + 0x73c);
          uVar6 = *(undefined4 *)(DAT_005cd49c + 0x728);
          goto LAB_00423f8f;
        }
        iVar3 = FUN_00425cc0();
        if (iVar3 == 0) {
          thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x730),
                             *(undefined4 *)(DAT_005cd49c + 0x728));
          thunk_FUN_00425f50();
          goto LAB_00423f97;
        }
      } while (LVar4 != 0);
      do {
        LVar4 = lineSetStatusMessages(DAT_005aaa78,0xbfffff,0x1ff);
        iVar3 = FUN_00425cc0();
        if (iVar3 == 0) break;
      } while (LVar4 != 0);
      hMem_00 = (HLOCAL)FUN_00426130(0);
      if (hMem_00 != (HLOCAL)0x0) {
        if ((*(byte *)((int)hMem_00 + 0x1c) & 2) == 0) {
          thunk_FUN_00425f50();
          thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x730),
                             *(undefined4 *)(DAT_005cd49c + 0x73c));
          LocalFree(hMem_00);
        }
        else {
          if (DAT_005ab68c != (LPVOID)0x0) {
            lineSetDevConfigA(DAT_005aaa7c,DAT_005ab68c,DAT_005ab690,"comm/datamodem");
          }
          iVar3 = FUN_00424070(&DAT_005aae88);
          if (iVar3 == 0) {
            thunk_FUN_00425f50();
          }
          LocalFree(hMem_00);
        }
        goto LAB_00423f97;
      }
      thunk_FUN_00425f50();
      uVar7 = *(undefined4 *)(DAT_005cd49c + 0x728);
      uVar6 = *(undefined4 *)(DAT_005cd49c + 0x730);
    }
LAB_00423f8f:
    thunk_FUN_00458a30(uVar6,uVar7);
  }
LAB_00423f97:
  LocalFree(hMem);
LAB_00423fa0:
  if (DAT_005aaa70 == 0) {
    return 0;
  }
  return 2 - (uint)(DAT_00591c20 != 0);
}

