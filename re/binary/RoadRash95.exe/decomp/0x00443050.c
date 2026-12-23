
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00443050(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0061805a == '\0') {
    return;
  }
  iVar1 = thunk_FUN_00442780();
  FUN_00440cd0();
  if (iVar1 == 1) {
    uVar2 = *(undefined4 *)(DAT_005cd49c + 0x61c);
    iVar1 = 7;
  }
  else {
    if (8 - iVar1 != 0) {
      thunk_FUN_004433e0(*(undefined4 *)(DAT_005cd49c + 0x37c),iVar1,8 - iVar1);
      goto LAB_004430c4;
    }
    uVar2 = *(undefined4 *)(DAT_005cd49c + 0x620);
  }
  thunk_FUN_004433e0(uVar2,iVar1);
LAB_004430c4:
  iVar1 = thunk_FUN_00457630();
  while (iVar1 != 0) {
    FUN_00441240();
    iVar1 = thunk_FUN_00457630();
  }
  return;
}

