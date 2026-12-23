
void thunk_FUN_00439b20(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_005c404c != 0) {
    iVar1 = DAT_005c4034;
    iVar2 = DAT_005c4048;
    if (DAT_005c4034 <= DAT_005c4048) {
      do {
        EnableWindow((HWND)(&DAT_005c3f50)[iVar2],0);
        if ((&DAT_005c3f50)[iVar2] != 0) {
          FUN_00439cd0();
        }
        DAT_005c4060 = 1;
        FUN_0043a110();
        InvalidateRect(DAT_005cd474,(RECT *)&DAT_005c4078,1);
        iVar1 = DAT_005c4034;
        (&DAT_005c3fc8)[iVar2] = 0;
        iVar2 = iVar2 + -1;
      } while (iVar1 <= iVar2);
    }
    if (-1 < iVar2) {
      do {
        EnableWindow((HWND)(&DAT_005c3f50)[iVar2],(uint)*(byte *)((&DAT_005c3fc8)[iVar2] + 0x28));
        *(uint *)((&DAT_005c3fc8)[iVar2] + 0x24) =
             *(uint *)((&DAT_005c3fc8)[iVar2] + 0x24) & 0xfff7ffff;
        thunk_FUN_00439160();
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
      iVar1 = DAT_005c4034;
    }
    DAT_005c4048 = iVar1 + -1;
    DAT_005c404c = 0;
    DAT_005c4030 = 0;
    SetFocus(DAT_005c4980);
    DAT_00618361 = 0;
  }
  if (((DAT_005cd47b != '\0') && (DAT_005cd47b = DAT_005cd47b + -1, DAT_005cd47b == '\0')) &&
     (ShowCursor(0), DAT_005cd474 != (HWND)0x0)) {
    thunk_FUN_00439950();
  }
  FUN_00439f10();
  thunk_FUN_0043b890();
  return;
}

