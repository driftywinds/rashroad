
int __fastcall thunk_FUN_0046d450(int *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = thunk_FUN_0046c800();
  if (iVar7 != 0) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    *(int *)(iVar7 + 0x10) = iVar1;
    *(int *)(iVar7 + 0x14) = iVar2;
    iVar3 = param_1[2];
    iVar4 = param_1[3];
    *(int *)(iVar7 + 0x18) = (iVar1 - iVar3) * -8;
    *(int *)(iVar7 + 0x1c) = (iVar2 - iVar4) * -8;
    *(int *)(iVar7 + 0x20) = param_1[6] - iVar1 >> 1;
    *(int *)(iVar7 + 0x24) = param_1[7] - iVar2 >> 1;
    iVar5 = param_1[5];
    iVar6 = param_1[7];
    *(int *)(iVar7 + 0x28) = ((param_1[4] - param_1[6]) + (iVar1 - iVar3)) * 4;
    *(int *)(iVar7 + 0x2c) = ((iVar2 - iVar4) + (iVar5 - iVar6)) * 4;
    *(int *)(iVar7 + 0x44) = *param_1;
    *(int *)(iVar7 + 0x48) = param_1[1];
    *(int *)(iVar7 + 0x4c) = param_1[2];
    *(int *)(iVar7 + 0x50) = param_1[3];
    *(int *)(iVar7 + 0x54) = param_1[4];
    *(int *)(iVar7 + 0x58) = param_1[5];
    *(int *)(iVar7 + 0x5c) = param_1[6];
    *(int *)(iVar7 + 0x60) = param_1[7];
  }
  *(undefined1 *)(iVar7 + 0x67) = param_2;
  *(undefined1 *)(iVar7 + 0x66) = 1;
  return iVar7;
}

