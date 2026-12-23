
INT_PTR thunk_FUN_00423820(void)

{
  char cVar1;
  INT_PTR IVar2;
  HLOCAL hMem;
  LONG LVar3;
  int iVar4;
  char *pcVar5;
  
  cVar1 = FUN_00426870();
  if (cVar1 == '\0') {
    return 0;
  }
  IVar2 = DialogBoxParamA((HINSTANCE)0x0,&DAT_00000191,DAT_005cd474,FUN_004273c0,0x191);
  if (IVar2 == 0) {
    thunk_FUN_00425f50();
  }
  else {
    DAT_005aaa80 = FUN_004264c0();
    if (DAT_005aaa80 != 0) {
      hMem = (HLOCAL)FUN_00426380(DAT_005aaa80);
      if (DAT_00591c20 == 1) {
        do {
          LVar3 = lineOpenA(DAT_005aaa68,DAT_005aaa7c,&DAT_005aaa78,DAT_005aaa80,0,0,4,0x10,
                            (LPLINECALLPARAMS)0x0);
          if (LVar3 == -0x7fffffff) {
            thunk_FUN_00425f50();
            thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x728),
                               *(undefined4 *)(DAT_005cd49c + 0x73c));
            break;
          }
          iVar4 = FUN_00425cc0();
          if (iVar4 == 0) {
            thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x730),
                               *(undefined4 *)(DAT_005cd49c + 0x728));
            thunk_FUN_00425f50();
            break;
          }
        } while (LVar3 != 0);
      }
      else {
        pcVar5 = (char *)(*(int *)((int)hMem + 0x24) + (int)hMem);
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        DAT_00591c20 = 0;
        FUN_00426bb0();
        FUN_00426ae0();
        iVar4 = thunk_FUN_004787c0();
        if (iVar4 != 0) {
          DAT_005cd4d6 = 1;
          thunk_FUN_00458440();
        }
      }
      if (hMem != (HLOCAL)0x0) {
        LocalFree(hMem);
      }
      return IVar2;
    }
  }
  return IVar2;
}

