
void __fastcall thunk_FUN_0043a630(HWND param_1)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  DVar2 = GetCurrentThreadId();
  if (DVar2 != DAT_005cd488) {
    PostMessageA(DAT_005cd474,0x400,1,0);
    return;
  }
  iVar4 = 0;
  DAT_005c3fc4 = 1;
  iVar3 = DAT_005c4034;
  if (0 < DAT_005c4034) {
    do {
      if ((&DAT_005c3fc8)[iVar4] != 0) {
        EnableWindow((HWND)(&DAT_005c3f50)[iVar4],(uint)*(byte *)((&DAT_005c3fc8)[iVar4] + 0x28));
        thunk_FUN_00439160();
        iVar3 = DAT_005c4034;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  if (param_1 != (HWND)0x0) {
    SetFocus(param_1);
    DAT_005c3fc4 = 0;
    return;
  }
  if (DAT_005c4030 != (undefined4 *)0x0) {
    if (*(char *)(DAT_005c4030 + 10) == '\0') {
      bVar1 = *(byte *)(DAT_005c4030 + 8);
      while( true ) {
        iVar3 = (&DAT_005c3fc8)[(uint)bVar1 + DAT_005c404c];
        if ((*(char *)(iVar3 + 0x28) != '\0') && ((*(uint *)(iVar3 + 0x24) & 0x40000) == 0)) break;
        bVar1 = *(byte *)(iVar3 + 0x20);
      }
      SetFocus((HWND)(&DAT_005c3f50)[(uint)bVar1 + DAT_005c404c]);
      DAT_005c3fc4 = 0;
      return;
    }
    SetFocus((HWND)*DAT_005c4030);
  }
  DAT_005c3fc4 = 0;
  return;
}

