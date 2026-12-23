
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00433d20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iStack_28;
  
  iVar8 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x38);
  iVar1 = param_2 * 4 + 0x2c;
  iVar3 = *(int *)(*(int *)(param_1 + param_2 * 4) + 0x20);
  iVar4 = *(int *)(param_1 + 0xfc);
  if (*(int *)(iVar1 + iVar4) == 0) {
    uVar7 = thunk_FUN_00465850(2);
    *(undefined4 *)(iVar1 + iVar4) = uVar7;
  }
  thunk_FUN_004655b0(iVar2 - iVar8);
  iVar1 = iVar3 * -0x100;
  if (param_2 != 0) {
    iVar1 = iVar3 * 0x100;
  }
  iStack_28 = *(int *)(*(int *)(param_1 + param_2 * 4) + 0x60 + param_2 * 8);
  iVar8 = thunk_FUN_0044efb0();
  if (0 < iVar8) {
    do {
      iVar8 = iVar8 + -1;
      if (param_2 == 0) {
        bVar5 = 0 < iStack_28;
      }
      else {
        bVar5 = iStack_28 < DAT_00591c0c * 0x10000;
      }
      if (!bVar5) {
        return;
      }
      cVar6 = thunk_FUN_0045a720(param_2 == 0);
      if (cVar6 != '\0') {
        thunk_FUN_0046cac0();
      }
      iStack_28 = iStack_28 + iVar1;
    } while (0 < iVar8);
  }
  return;
}

