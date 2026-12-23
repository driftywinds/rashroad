
void __fastcall FUN_0040baf0(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  (**(code **)(param_1 + 0x9b8))(*(undefined4 *)(param_1 + 0x9b0));
  uVar1 = *(undefined1 *)(param_1 + 0x27ca);
  uVar2 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x1fca + param_1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -0x800;
  FUN_0040ba60(0x802);
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined1 *)(param_1 + 0x1fca) = uVar1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x1fca + param_1) = uVar2;
  }
  return;
}

