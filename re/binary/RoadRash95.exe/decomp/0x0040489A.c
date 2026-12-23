
void __fastcall thunk_FUN_0047f900(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(0x1c);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = FUN_004800b0;
  puVar1[1] = &LAB_0047f8d0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_0047fc70();
  return;
}

