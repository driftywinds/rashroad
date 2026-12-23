
void thunk_FUN_00478ae0(void)

{
  int iVar1;
  
  if (DAT_005d5184 != 0) {
    thunk_FUN_004772d0();
    iVar1 = DAT_005d5184;
    if (DAT_005d5184 != 0) {
      if (*(int *)(DAT_005d5184 + 0x130) != 0) {
        CloseHandle(*(HANDLE *)(DAT_005d5184 + 0x138));
      }
      if (*(int *)(iVar1 + 0x16c) != 0) {
        thunk_FUN_004dd020(*(int *)(iVar1 + 0x16c));
      }
      if (*(int *)(iVar1 + 0x160) != 0) {
        thunk_FUN_004dd020(*(int *)(iVar1 + 0x160));
      }
      thunk_FUN_00489042(iVar1,0x178);
    }
    DAT_005d5184 = 0;
  }
  return;
}

