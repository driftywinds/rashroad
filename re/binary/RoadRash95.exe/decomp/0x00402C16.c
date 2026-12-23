
void __fastcall thunk_FUN_00479a60(int param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x24))();
  uVar1 = 100;
  if (*(char *)(param_1 + 0xc) != '\0') {
    uVar1 = 200;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}

