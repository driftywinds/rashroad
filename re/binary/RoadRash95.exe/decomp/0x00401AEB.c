
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0044f7a0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_28;
  int iStack_20;
  
  iVar8 = *(int *)(param_1 + param_2 * 4);
  iVar2 = *(int *)(iVar8 + 0x20);
  iVar4 = iVar2 * -0x200;
  if (param_2 != 0) {
    iVar4 = iVar2 * 0x200;
  }
  iStack_28 = *(int *)(iVar8 + 0x50 + param_2 * 8);
  if (((DAT_006041a5 == '\x04') &&
      (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 8) == 0x2d700)) &&
     (cVar5 = thunk_FUN_0045a720(param_2 == 0), cVar5 != '\0')) {
    thunk_FUN_0046cac0();
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 0x37);
  uVar6 = bVar1 & 7;
  if ((bVar1 & 7) != 0) {
    uVar6 = uVar6 - 1;
  }
  uVar7 = CONCAT31((int3)(uVar6 >> 8),param_2 == 0);
  cVar5 = thunk_FUN_0045a720(uVar7);
  if (cVar5 != '\0') {
    thunk_FUN_0046cac0();
  }
  iVar8 = 0x10;
  if ((*(char *)(*(int *)(param_1 + 0xc) + 0x3c) == '\0') &&
     (DAT_00612848 < *(int *)(*(int *)(param_1 + 8) + 8))) {
    iVar8 = 8;
  }
  iVar8 = iVar8 + -1;
  iStack_20 = iStack_28;
  while( true ) {
    iStack_20 = iVar4 + iStack_20;
    iVar8 = iVar8 + -1;
    if (param_2 == 0) {
      bVar3 = 0 < iStack_20;
    }
    else {
      bVar3 = iStack_28 < DAT_00591c0c * 0x10000;
    }
    if (!bVar3) break;
    iStack_28 = iStack_28 + iVar4;
    cVar5 = thunk_FUN_0045a720(uVar7);
    if (cVar5 != '\0') {
      thunk_FUN_0046cac0();
    }
    if (iVar8 < 1) {
      return;
    }
  }
  return;
}

