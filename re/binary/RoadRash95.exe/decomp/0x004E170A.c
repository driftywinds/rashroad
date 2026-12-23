
bool FUN_004e170a(uint param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  DWORD local_8;
  
  iVar1 = thunk_FUN_004f2374(param_1);
  if (iVar1 != 0) {
    iVar3 = (int)param_1 >> 6;
    iVar1 = (param_1 & 0x3f) * 0x38;
    if (*(char *)((&DAT_005d6308)[iVar3] + 0x28 + iVar1) < '\0') {
      if (*(char *)(param_2 + 0x14) == '\0') {
        thunk_FUN_004b63e0();
      }
      if ((*(int *)(*(int *)(param_2 + 0xc) + 0xa8) != 0) ||
         (*(char *)((&DAT_005d6308)[iVar3] + 0x29 + iVar1) != '\0')) {
        BVar2 = GetConsoleMode(*(HANDLE *)((&DAT_005d6308)[iVar3] + 0x18 + iVar1),&local_8);
        return BVar2 != 0;
      }
    }
  }
  return false;
}

