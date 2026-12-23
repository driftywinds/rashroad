
void __fastcall thunk_FUN_0046dd40(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x3c);
    if ((int)uVar1 < 0) {
      uVar1 = 1 << ((byte)uVar1 & 0x1f);
    }
    else {
      uVar1 = uVar1 & 0x1ff;
    }
    uVar3 = *(uint *)(param_1 + 0x40);
    if ((int)uVar3 < 0) {
      uVar3 = 1 << ((byte)uVar3 & 0x1f);
    }
    else {
      uVar3 = uVar3 & 0x1ff;
    }
    param_2 = param_2 * 0x10000;
    param_3 = param_3 * 0x10000;
    iVar2 = uVar1 * 0x10000 + param_2;
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x4c) = iVar2;
    *(int *)(param_1 + 0x54) = iVar2;
    *(int *)(param_1 + 0x14) = param_3;
    iVar2 = uVar3 * 0x10000 + param_3;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0x100000;
    *(undefined4 *)(param_1 + 0x24) = 0x10000;
    *(int *)(param_1 + 0x44) = param_2;
    *(int *)(param_1 + 0x48) = param_3;
    *(int *)(param_1 + 0x50) = param_3;
    *(int *)(param_1 + 0x58) = iVar2;
    *(int *)(param_1 + 0x5c) = param_2;
    *(int *)(param_1 + 0x60) = iVar2;
  }
  return;
}

