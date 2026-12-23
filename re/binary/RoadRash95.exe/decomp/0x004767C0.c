
void __fastcall FUN_004767c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 4;
  if (((&DAT_005ce8d8)[param_1] == 0) &&
     (iVar2 = *(int *)(&DAT_005cfe98 + iVar1), iVar2 != *(int *)(&DAT_005cfe78 + iVar1))) {
    FUN_004766a0();
    iVar2 = *(int *)(&DAT_005cf484 + (param_1 * 0x10 + iVar2) * 0x14);
    if (iVar2 < 0x40) {
      (&DAT_005ce8d8)[param_1] = 1;
      *(undefined4 *)(&DAT_005cef98 + iVar1) = 0;
      return;
    }
    (&DAT_005ce8d8)[param_1] = 1;
    *(int *)(&DAT_005cef98 + iVar1) = (iVar2 + -0x3f) / 0x47 + 1;
  }
  return;
}

