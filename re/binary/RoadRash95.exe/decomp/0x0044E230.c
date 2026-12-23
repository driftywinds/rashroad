
void __fastcall FUN_0044e230(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x138);
  uVar4 = *(uint *)(param_1 + 0x134);
  iVar3 = *(int *)(param_1 + 0x140);
  if (((uVar1 ^ uVar4) & 0xffffff00) == 0) {
    iVar2 = uVar1 - uVar4;
    *(int *)(param_1 + 0x128) =
         *(int *)(param_1 + 0x128) - ((*(int *)(iVar3 + 0xb4) >> 8) * iVar2) / 2;
    *(int *)(param_1 + 0x130) = -(*(int *)(iVar3 + 0xb8) * iVar2);
    *(int *)(param_1 + 300) = *(int *)(iVar3 + 0xbc) * iVar2;
    return;
  }
  iVar3 = 0x100 - (uVar4 & 0xff);
  if ((int)uVar1 < *(int *)(param_1 + 0x134)) {
    iVar3 = -(uVar4 & 0xff);
  }
  uVar4 = uVar1 & 0xff;
  if ((int)uVar1 < *(int *)(param_1 + 0x134)) {
    uVar4 = (uVar1 & 0xff) - 0x100;
  }
  *(int *)(param_1 + 0x128) =
       *(int *)(param_1 + 0x128) -
       (int)((*(int *)(*(int *)(param_1 + 0x13c) + 0xb4) >> 8) * iVar3 +
            (*(int *)(*(int *)(param_1 + 0x140) + 0xb4) >> 8) * uVar4) / 2;
  *(uint *)(param_1 + 0x130) =
       -(*(int *)(*(int *)(param_1 + 0x13c) + 0xb8) * iVar3 +
        *(int *)(*(int *)(param_1 + 0x140) + 0xb8) * uVar4);
  *(uint *)(param_1 + 300) =
       *(int *)(*(int *)(param_1 + 0x13c) + 0xbc) * iVar3 +
       *(int *)(*(int *)(param_1 + 0x140) + 0xbc) * uVar4;
  return;
}

