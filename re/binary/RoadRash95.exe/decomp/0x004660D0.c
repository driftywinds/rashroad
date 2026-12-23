
undefined4 FUN_004660d0(void)

{
  int iVar1;
  int iVar2;
  HANDLE hThread;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  DAT_005ce24c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,"eFido");
  if (DAT_005ce24c != (HANDLE)0x0) {
    iVar5 = -1;
    hThread = GetCurrentThread();
    SetThreadPriority(hThread,iVar5);
    DAT_005ce250 = '\x01';
    do {
      WaitForSingleObject(DAT_005ce24c,0xffffffff);
      iVar5 = DAT_005ce2dc;
      if (DAT_005ce250 == '\0') break;
      if (((&DAT_00603740)[DAT_005ce2dc] != DAT_005ce2d8) &&
         ((&DAT_00603740)[DAT_005ce2dc] != -DAT_005ce2d8)) {
        DAT_005ce1f0 = thunk_FUN_0042a5f0();
        iVar2 = DAT_005ce2dc;
        iVar1 = DAT_005ce2d8;
        if (DAT_005ce1f0 == 0) {
          if (DAT_005ce2e0 == 3) {
            (&DAT_00603740)[DAT_005ce2dc] = -DAT_005ce2d8;
            iVar3 = thunk_FUN_0042a690(&DAT_005ce204 + iVar2);
            DAT_005ce244 = 0;
            if (iVar3 != 0) {
              FUN_00465280();
              (&DAT_00603740)[iVar2] = iVar1;
            }
            bVar4 = DAT_005ce1f0 != 0;
            (&DAT_005ce1f4)[iVar2] = 0;
            if (bVar4) goto LAB_004661ce;
          }
        }
        else {
LAB_004661ce:
          (&DAT_00603740)[iVar5] = -DAT_005ce2d8;
          *(undefined1 *)(&DAT_005ce204)[iVar5] = 0;
        }
      }
    } while (DAT_005ce250 != '\0');
    CloseHandle(DAT_005ce24c);
    DAT_005ce24c = (HANDLE)0x0;
  }
  return 0;
}

