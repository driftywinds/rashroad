
void __fastcall thunk_FUN_0046c600(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  
  if (param_1 != 0) {
    iVar1 = *param_2;
    iVar2 = param_2[1];
    *(int *)(param_1 + 0x10) = iVar1;
    *(int *)(param_1 + 0x14) = iVar2;
    bVar5 = (byte)*(undefined4 *)(param_1 + 0x3c) & 0x1f;
    bVar6 = (byte)*(undefined4 *)(param_1 + 0x40) & 0x1f;
    iVar3 = param_2[3];
    *(int *)(param_1 + 0x18) = (param_2[2] - iVar1) * 0x10 >> bVar5;
    *(int *)(param_1 + 0x1c) = (iVar2 - iVar3) * -0x10 >> bVar5;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(int *)(param_1 + 0x24) = param_2[7] - iVar2 >> bVar6;
    iVar1 = param_2[5];
    iVar4 = param_2[7];
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(int *)(param_1 + 0x2c) = ((iVar2 - iVar3) + (iVar1 - iVar4)) * 0x10 >> (bVar6 + bVar5 & 0x1f);
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = param_2[1];
    *(int *)(param_1 + 0x4c) = param_2[2];
    *(int *)(param_1 + 0x50) = param_2[3];
    *(int *)(param_1 + 0x58) = param_2[5];
    *(int *)(param_1 + 0x60) = param_2[7];
    *(int *)(param_1 + 0x5c) = *param_2;
    *(int *)(param_1 + 0x54) = param_2[2];
  }
  return;
}

