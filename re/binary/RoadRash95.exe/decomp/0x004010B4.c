
void __fastcall thunk_FUN_0046d8a0(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iStack_10;
  int iStack_8;
  
  if (param_1 != 0) {
    thunk_FUN_0046bdf0(&iStack_8);
    uVar1 = *(uint *)(param_1 + 0x3c);
    if ((int)uVar1 < 0) {
      uVar1 = 1 << ((byte)uVar1 & 0x1f);
    }
    else {
      uVar1 = uVar1 & 0x1ff;
    }
    uVar10 = *(uint *)(param_1 + 0x40);
    if ((int)uVar10 < 0) {
      uVar10 = 1 << ((byte)uVar10 & 0x1f);
    }
    else {
      uVar10 = uVar10 & 0x1ff;
    }
    iVar5 = param_2[3];
    iVar7 = param_2[1];
    iVar8 = iVar5 - iVar7;
    iVar2 = (int)((longlong)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 8) & 0xffffffffffffff00) /
                 (longlong)(int)uVar1);
    iVar3 = (int)((longlong)
                  (CONCAT44(param_2[2] - *param_2 >> 0x1f,param_2[2] - *param_2 >> 8) &
                  0xffffffffffffff00) / (longlong)(int)uVar10);
    iVar4 = param_3[1];
    iVar6 = *param_3 * iVar2 >> 8;
    iVar8 = iVar8 - iVar6;
    if (iVar7 <= iVar5) {
      iVar8 = iVar6;
    }
    *(bool *)(param_1 + 100) = iVar5 < iVar7;
    iVar9 = iVar4 * iVar3 >> 0x18;
    iVar6 = (iVar9 * iStack_10 - (iVar8 >> 0x10) * iStack_8) + param_2[1] + iVar8;
    iVar4 = ((*param_2 - (iVar8 >> 0x10) * iStack_10) - iVar9 * iStack_8) + (iVar4 * iVar3 >> 8);
    if (iVar5 < iVar7) {
      iStack_10 = -iStack_10;
    }
    iVar8 = (iVar2 * iStack_8 >> 8) * uVar1;
    iVar7 = iVar6 - (iVar2 * iStack_10 >> 8) * uVar10;
    iVar2 = (iVar3 * iStack_10 >> 8) * uVar1;
    *(int *)(param_1 + 0x5c) = iVar7;
    iVar5 = iVar4 + (iVar3 * iStack_8 >> 8) * uVar10;
    *(int *)(param_1 + 0x44) = iVar6;
    *(int *)(param_1 + 0x48) = iVar4;
    *(int *)(param_1 + 0x60) = iVar5;
    *(int *)(param_1 + 0x4c) = iVar6 + iVar8;
    *(int *)(param_1 + 0x50) = iVar4 + iVar2;
    *(int *)(param_1 + 0x54) = iVar7 + iVar8;
    *(int *)(param_1 + 0x58) = iVar5 + iVar2;
  }
  return;
}

