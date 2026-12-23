
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00463920(void)

{
  char cVar1;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  DWORD local_8;
  
  if (DAT_005a29d8 == (HANDLE)0xffffffff) {
    DVar2 = GetTickCount();
    if (DAT_005cda44 <= DVar2) {
      DAT_005cda44 = DVar2 + 2000;
      if (DAT_005cda40 == (HANDLE)0x0) {
        DAT_005cda40 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      }
      cVar1 = FUN_004634a0();
      if (cVar1 != '\0') goto LAB_00463970;
    }
    return 0;
  }
LAB_00463970:
  iVar4 = 0;
  do {
    local_8 = 0;
    if (DAT_005cd9e7 == '\0') {
      _DAT_005cda3c = 0;
      _DAT_005cda38 = 0;
      ResetEvent(DAT_005cda40);
      BVar3 = ReadFile(DAT_005a29d8,&DAT_005cda48,(uint)DAT_005cda28,&local_8,
                       (LPOVERLAPPED)&DAT_005cda30);
      if (BVar3 == 0) {
        DVar2 = GetLastError();
        if (DVar2 != 0x3e5) goto LAB_00463a3d;
        DAT_005cd9e7 = '\x01';
        goto LAB_004639f6;
      }
    }
    else {
LAB_004639f6:
      BVar3 = GetOverlappedResult(DAT_005a29d8,(LPOVERLAPPED)&DAT_005cda30,&local_8,0);
      if (BVar3 == 0) {
        DVar2 = GetLastError();
        if (DVar2 == 0x3e4) {
          return DAT_005cda2a;
        }
LAB_00463a3d:
        FUN_00463420();
        return 0;
      }
      DAT_005cd9e7 = '\0';
    }
    FUN_00463770();
    iVar4 = iVar4 + 1;
    if (0xf < iVar4) {
      return DAT_005cda2a;
    }
  } while( true );
}

