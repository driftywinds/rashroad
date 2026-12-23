
void FUN_004410c0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004426b0();
  iVar2 = thunk_FUN_00442780();
  if (iVar1 != iVar2) {
    DAT_005c52c0 = 1;
    if (DAT_005c51ae == '\0') {
      thunk_FUN_004433e0(*(undefined4 *)(DAT_005cd49c + 0x4e0),iVar1,iVar2);
    }
    return;
  }
  DAT_005c52c0 = 0;
  DAT_005c51af = 0;
  if (iVar2 == 1) {
    DAT_005c51b0 = 3;
    thunk_FUN_00442c90();
    DAT_005c51bd = 0;
    DAT_006041a5 = 0;
    thunk_FUN_0043b890();
    return;
  }
  FUN_00442350();
  return;
}

