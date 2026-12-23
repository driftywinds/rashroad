
void __fastcall thunk_FUN_0046c4d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  
  if (param_1 != 0) {
    iVar1 = *param_2;
    bVar9 = (byte)*(undefined4 *)(param_1 + 0x3c) & 0x1f;
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x10) = iVar1;
    *(int *)(param_1 + 0x14) = iVar2;
    bVar10 = (byte)*(undefined4 *)(param_1 + 0x40) & 0x1f;
    iVar3 = param_2[2];
    *(int *)(param_1 + 0x18) = (iVar1 - iVar3) * -0x10 >> bVar9;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(int *)(param_1 + 0x20) = param_2[6] - iVar1 >> bVar10;
    *(int *)(param_1 + 0x24) = param_2[7] - iVar2 >> bVar10;
    iVar2 = param_2[4];
    iVar4 = param_2[6];
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x28) = ((iVar2 - iVar4) + (iVar1 - iVar3)) * 0x10 >> (bVar9 + bVar10 & 0x1f)
    ;
    iVar1 = *param_2;
    *(int *)(param_1 + 0x44) = iVar1;
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x48) = iVar2;
    iVar3 = param_2[2];
    *(int *)(param_1 + 0x4c) = iVar3;
    iVar4 = param_2[4];
    *(int *)(param_1 + 0x54) = iVar4;
    iVar5 = param_2[6];
    *(int *)(param_1 + 0x5c) = iVar5;
    iVar6 = param_2[7];
    *(int *)(param_1 + 0x60) = iVar6;
    iVar7 = param_2[1];
    *(int *)(param_1 + 0x50) = iVar7;
    iVar8 = param_2[7];
    *(int *)(param_1 + 0x58) = iVar8;
    if ((iVar6 < iVar2) || (iVar8 < iVar7)) {
      *(undefined1 *)(param_1 + 0x65) = 1;
    }
    if ((iVar3 < iVar1) || (iVar4 < iVar5)) {
      *(undefined1 *)(param_1 + 100) = 1;
    }
  }
  return;
}

