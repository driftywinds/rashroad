
void __fastcall thunk_FUN_0046d790(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 0x10) = param_2[1];
    *(int *)(param_1 + 0x14) = *param_2;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(int *)(param_1 + 0x18) =
         (param_2[3] - param_2[1]) * 0x10 >> ((byte)*(undefined4 *)(param_1 + 0x3c) & 0x1f);
    *(int *)(param_1 + 0x24) =
         param_2[2] - *param_2 >> ((byte)*(undefined4 *)(param_1 + 0x40) & 0x1f);
    iVar1 = *param_2;
    iVar2 = param_2[2];
    *(bool *)(param_1 + 0x65) = iVar2 < iVar1;
    if (iVar2 < iVar1) {
      iVar5 = *param_2;
      *param_2 = param_2[2];
      param_2[2] = iVar5;
    }
    iVar5 = *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x44) = iVar3;
    *(int *)(param_1 + 0x48) = iVar5;
    iVar4 = param_2[3] + (iVar3 - param_2[1]);
    *(int *)(param_1 + 0x50) = iVar5;
    *(int *)(param_1 + 0x4c) = iVar4;
    *(int *)(param_1 + 0x54) = iVar4;
    iVar5 = param_2[2] + (iVar5 - *param_2);
    *(int *)(param_1 + 0x5c) = iVar3;
    *(int *)(param_1 + 0x58) = iVar5;
    *(int *)(param_1 + 0x60) = iVar5;
    if (iVar2 < iVar1) {
      iVar1 = *param_2;
      *param_2 = param_2[2];
      param_2[2] = iVar1;
    }
    *(bool *)(param_1 + 100) = param_2[3] < param_2[1];
  }
  return;
}

