
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0041d3b0(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iStack_70;
  int iStack_6c;
  int iStack_60;
  int iStack_5c;
  int iStack_28;
  int iStack_20;
  
  iVar5 = *(int *)(param_1 + param_2 * 4);
  uVar4 = *(uint *)(*(int *)(param_1 + 0xc) + 0x138 + param_2 * 4);
  uVar8 = (int)uVar4 >> 0x1f;
  if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x37) & 8) == 0) {
    iVar3 = (int)(*(int *)(param_1 + 0x18) + ((uVar4 ^ uVar8) - uVar8)) >> 1;
    iVar5 = 0x1bff;
    if (iVar3 < 0x1c00) {
      iVar5 = iVar3;
    }
    iVar5 = (&DAT_00597c90)[iVar5];
    iStack_60 = iVar5 * 0x100;
    iStack_28 = *(int *)(param_1 + 0xa0 + param_2 * 8);
    iVar3 = *(int *)(param_1 + 0x54 + param_2 * 8);
    iVar7 = *(int *)(param_1 + 0xa4 + param_2 * 8);
    if (param_2 == 0) {
      iStack_60 = iVar5 * -0x100;
      iStack_20 = iStack_28;
      iStack_28 = iStack_28 + iVar5 * -0x100;
    }
    else {
      iStack_20 = iStack_60 + iStack_28;
    }
    iStack_5c = 0;
    do {
      if (param_2 == 0) {
        bVar1 = iStack_20 < 1;
      }
      else {
        bVar1 = DAT_00591c0c * 0x10000 <= iStack_28;
      }
      if (bVar1) {
        return;
      }
      piVar2 = (int *)(*(int *)(param_1 + 0xfc) + param_2 * 4 + 0x34);
      if (*piVar2 == 0) {
        iVar5 = thunk_FUN_00465850(3);
        *piVar2 = iVar5;
        if (iVar5 != 0) goto LAB_0041d71d;
      }
      else {
LAB_0041d71d:
        uVar4 = iVar3 - iVar7;
        uVar8 = (int)uVar4 >> 0x1f;
        thunk_FUN_004655b0((uVar4 ^ uVar8) - uVar8);
      }
      thunk_FUN_0046c800();
      thunk_FUN_0046d790();
      iVar5 = *(int *)(param_1 + 0xfc);
      if (*(int *)(iVar5 + 0x2c + param_2 * 4) == 0) {
        iVar6 = thunk_FUN_00465850(2);
        *(int *)(iVar5 + param_2 * 4 + 0x2c) = iVar6;
        if (iVar6 != 0) goto LAB_0041d77e;
      }
      else {
LAB_0041d77e:
        uVar4 = iVar3 - iVar7;
        uVar8 = (int)uVar4 >> 0x1f;
        thunk_FUN_004655b0((uVar4 ^ uVar8) - uVar8);
      }
      thunk_FUN_0046cac0();
      iStack_5c = iStack_5c + 1;
      iStack_28 = iStack_28 + iStack_60;
      iStack_20 = iStack_20 + iStack_60;
    } while (iStack_5c < 0x10);
  }
  else {
    iVar7 = *(int *)(iVar5 + 0x18) >> 1;
    iVar3 = 0x1bff;
    if (iVar7 < 0x1c00) {
      iVar3 = iVar7;
    }
    iVar3 = (&DAT_00597c90)[iVar3];
    iStack_70 = iVar3 * 0x100;
    iStack_28 = *(int *)(iVar5 + 0x60 + param_2 * 8);
    if (param_2 == 0) {
      iStack_28 = iStack_28 + iVar3 * -0x100;
    }
    iVar5 = *(int *)(iVar5 + 0x54 + param_2 * 8);
    iStack_20 = iStack_70 + iStack_28;
    iVar7 = *(int *)(param_1 + 0xa4 + param_2 * 8);
    if ((iVar7 < DAT_00591c08 * 0x10000) && (*(int *)(*(int *)(param_1 + 8) + -0x210) != 0)) {
      thunk_FUN_0046d450();
    }
    if (param_2 == 0) {
      iStack_70 = iVar3 * -0x100;
    }
    iStack_6c = 0;
    do {
      if (param_2 == 0) {
        bVar1 = iStack_20 < 1;
      }
      else {
        bVar1 = DAT_00591c0c * 0x10000 <= iStack_28;
      }
      if (bVar1) {
        return;
      }
      piVar2 = (int *)(*(int *)(param_1 + 0xfc) + param_2 * 4 + 0x2c);
      if (*piVar2 == 0) {
        iVar3 = thunk_FUN_00465850(2);
        *piVar2 = iVar3;
        if (iVar3 != 0) goto LAB_0041d590;
      }
      else {
LAB_0041d590:
        uVar4 = iVar7 - iVar5;
        uVar8 = (int)uVar4 >> 0x1f;
        thunk_FUN_004655b0((uVar4 ^ uVar8) - uVar8);
      }
      thunk_FUN_0046cac0();
      iStack_6c = iStack_6c + 1;
      iStack_28 = iStack_28 + iStack_70;
      iStack_20 = iStack_20 + iStack_70;
    } while (iStack_6c < 0x10);
  }
  return;
}

