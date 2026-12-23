
undefined4 thunk_FUN_00425f50(void)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  HLINE HVar4;
  HLOCAL hMem;
  
  hMem = (HLOCAL)0x0;
  if (DAT_005aaa60 == (HLOCAL)0x0) {
    if (DAT_005aaa58 != (HWND)0x0) {
      PostMessageA(DAT_005aaa58,0x111,2,0);
    }
    if (DAT_005aaa70 != 0) {
      DAT_005aaa60 = (HLOCAL)0x1;
      thunk_FUN_00478ae0();
      DAT_005cd4d6 = 0;
      HVar4 = DAT_005aaa78;
      if (DAT_005aaa74 != 0) {
        hMem = (HLOCAL)FUN_00426260();
        if (hMem == (HLOCAL)0x0) {
          thunk_FUN_00426a30();
          DAT_005aaa60 = hMem;
          return 0;
        }
        if ((*(byte *)((int)hMem + 0xc) & 1) == 0) {
          while( true ) {
            lineDrop(DAT_005aaa74,(LPCSTR)0x0,0);
            iVar1 = FUN_004272c0();
            if (((iVar1 == 2) || (iVar1 == 1)) || (iVar1 == -0x7fffffe4)) break;
            iVar2 = FUN_00425cc0();
            if ((iVar2 == 0) || (iVar1 == 0)) break;
          }
          FUN_004271c0();
        }
        do {
          LVar3 = lineDeallocateCall(DAT_005aaa74);
          iVar1 = FUN_00425cc0();
          HVar4 = DAT_005aaa78;
          if (iVar1 == 0) break;
        } while (LVar3 != 0);
      }
      do {
        if (HVar4 == 0) break;
        HVar4 = lineClose(DAT_005aaa78);
        iVar1 = FUN_00425cc0();
      } while (iVar1 != 0);
      if (DAT_005ab68c != (HLOCAL)0x0) {
        LocalFree(DAT_005ab68c);
      }
      DAT_005ab68c = (HLOCAL)0x0;
      DAT_005aaa74 = 0;
      DAT_005aaa78 = 0;
      DAT_005ab688 = 0;
      DAT_005aaa70 = 0;
      DAT_005aaa60 = (HLOCAL)0x0;
      if (hMem != (HLOCAL)0x0) {
        LocalFree(hMem);
      }
      (&DAT_005ab698)[DAT_005aaa7c] = 1;
      return 1;
    }
  }
  return 1;
}

