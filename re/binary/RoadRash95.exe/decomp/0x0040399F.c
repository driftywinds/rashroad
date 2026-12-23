
int __fastcall thunk_FUN_0046d550(int *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = thunk_FUN_0046c800();
  if (iVar1 != 0) {
    iVar4 = *param_1 * 0x10000;
    *(int *)(iVar1 + 0x10) = iVar4;
    iVar3 = param_1[1] * 0x10000;
    *(int *)(iVar1 + 0x14) = iVar3;
    *(int *)(iVar1 + 0x18) = (param_1[2] - *param_1) * 0x80000;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(int *)(iVar1 + 0x24) = (param_1[3] - param_1[1]) * 0x8000;
    *(int *)(iVar1 + 0x44) = iVar4;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(int *)(iVar1 + 0x48) = iVar3;
    iVar2 = (param_1[2] - *param_1) * 0x10000 + iVar4;
    *(int *)(iVar1 + 0x50) = iVar3;
    *(int *)(iVar1 + 0x4c) = iVar2;
    *(int *)(iVar1 + 0x54) = iVar2;
    iVar3 = (param_1[3] - param_1[1]) * 0x10000 + iVar3;
    *(int *)(iVar1 + 0x5c) = iVar4;
    *(int *)(iVar1 + 0x58) = iVar3;
    *(int *)(iVar1 + 0x60) = iVar3;
  }
  *(undefined1 *)(iVar1 + 0x67) = param_2;
  *(undefined1 *)(iVar1 + 0x66) = 1;
  return iVar1;
}

