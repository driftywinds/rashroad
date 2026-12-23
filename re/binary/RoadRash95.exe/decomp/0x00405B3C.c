
void __fastcall thunk_FUN_0046daa0(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piStack_c;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x3c);
    uVar2 = *(uint *)(param_1 + 0x40);
    *(int *)(param_1 + 0x10) = param_2[1];
    *(int *)(param_1 + 0x14) = *param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if ((int)(uVar2 & uVar1) < 0) {
      *(int *)(param_1 + 0x18) = (param_2[3] - param_2[1]) * 0x10 >> ((byte)uVar1 & 0x1f);
      *(int *)(param_1 + 0x24) = param_2[2] - *param_2 >> ((byte)uVar2 & 0x1f);
      iVar7 = param_2[2];
      iVar3 = *param_2;
      *(bool *)(param_1 + 0x65) = iVar7 < iVar3;
      if (iVar7 < iVar3) {
        iVar4 = *param_2;
        *param_2 = param_2[2];
        param_2[2] = iVar4;
      }
      iVar4 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x44) = iVar4;
      iVar6 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x48) = iVar6;
      iVar5 = (param_2[3] - param_2[1]) + iVar4;
      *(int *)(param_1 + 0x50) = iVar6;
      *(int *)(param_1 + 0x4c) = iVar5;
      *(int *)(param_1 + 0x54) = iVar5;
      iVar6 = param_2[2] + (iVar6 - *param_2);
      *(int *)(param_1 + 0x5c) = iVar4;
      *(int *)(param_1 + 0x58) = iVar6;
      *(int *)(param_1 + 0x60) = iVar6;
      if (iVar7 < iVar3) {
        iVar7 = *param_2;
        *param_2 = param_2[2];
        param_2[2] = iVar7;
      }
      *(bool *)(param_1 + 100) = param_2[3] < param_2[1];
      return;
    }
    if ((int)uVar1 < 0) {
      iVar7 = 0x10000 >> ((byte)uVar1 & 0x1f);
    }
    else {
      iVar7 = (int)uVar1 >> 0xf;
    }
    *(int *)(param_1 + 0x18) = (param_2[3] - param_2[1] >> 8) * iVar7 >> 4;
    if ((int)uVar2 < 0) {
      iVar7 = 0x10000 >> ((byte)uVar2 & 0x1f);
    }
    else {
      iVar7 = (int)uVar2 >> 0xf;
    }
    *(int *)(param_1 + 0x24) = (param_2[2] - *param_2 >> 8) * iVar7 >> 8;
    iVar7 = *param_2;
    iVar3 = param_2[2];
    *(bool *)(param_1 + 0x65) = iVar3 < iVar7;
    if (iVar3 < iVar7) {
      iVar4 = *param_2;
      *param_2 = param_2[2];
      param_2[2] = iVar4;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    iVar6 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x44) = iVar4;
    *(int *)(param_1 + 0x48) = iVar6;
    iVar5 = param_2[3] + (iVar4 - param_2[1]);
    *(int *)(param_1 + 0x50) = iVar6;
    *(int *)(param_1 + 0x4c) = iVar5;
    *(int *)(param_1 + 0x54) = iVar5;
    iVar6 = param_2[2] + (iVar6 - *param_2);
    *(int *)(param_1 + 0x5c) = iVar4;
    *(int *)(param_1 + 0x58) = iVar6;
    *(int *)(param_1 + 0x60) = iVar6;
    if (iVar3 < iVar7) {
      iVar7 = *param_2;
      *param_2 = param_2[2];
      param_2[2] = iVar7;
    }
    piStack_c = param_2 + 3;
    *(bool *)(param_1 + 100) = *piStack_c < param_2[1];
  }
  return;
}

