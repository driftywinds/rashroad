
void __fastcall thunk_FUN_0047ecd0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(0x5c);
  *(undefined4 **)(param_1 + 400) = puVar1;
  *puVar1 = &LAB_0047f780;
  *(code **)(*(int *)(param_1 + 400) + 4) = FUN_0047f060;
  *(code **)(*(int *)(param_1 + 400) + 8) = FUN_0047f6d0;
  *(code **)(*(int *)(param_1 + 400) + 0xc) = FUN_0047f7d0;
  iVar2 = 0x10;
  do {
    *(code **)(iVar2 + *(int *)(param_1 + 400)) = FUN_0047f7d0;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x50);
  *(code **)(*(int *)(param_1 + 400) + 0x10) = FUN_0047d6b0;
  *(code **)(*(int *)(param_1 + 400) + 0x48) = FUN_0047d9c0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined1 *)(*(int *)(param_1 + 400) + 0x50) = 0;
  *(undefined1 *)(*(int *)(param_1 + 400) + 0x51) = 0;
  *(undefined4 *)(*(int *)(param_1 + 400) + 0x58) = 0;
  return;
}

