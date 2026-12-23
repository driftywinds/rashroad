
undefined4 __fastcall thunk_FUN_0046fdf0(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (param_2 != 0) {
    puVar1 = (undefined1 *)(*(int *)(param_1 + 8) + (*(int *)(param_1 + 0xc) >> 8) * 2);
    *(undefined1 *)(param_2 + 0x148) = *puVar1;
    *(undefined1 *)(param_2 + 0x149) = puVar1[1];
    iVar2 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(param_2 + 0x14c) = *(undefined4 *)(param_1 + 0x28);
    *(uint *)(param_2 + 0x150) =
         *(int *)(param_1 + 0x38) +
         ((uint)*(byte *)(iVar2 + 6) + (uint)*(byte *)(iVar2 + 9) * 2) * 2;
    *(int *)(param_2 + 0x154) = *(int *)(iVar2 + 0xc) + *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_1 + 0x2c);
    *(uint *)(param_2 + 0x15c) =
         *(int *)(param_1 + 0x3c) +
         ((uint)*(byte *)(iVar2 + 6) + (uint)*(byte *)(iVar2 + 9) * 2) * 2;
    *(int *)(param_2 + 0x160) = *(int *)(iVar2 + 0xc) + *(int *)(param_1 + 0x34);
    *(undefined1 *)(param_2 + 0x3c) = 1;
  }
  return 0;
}

