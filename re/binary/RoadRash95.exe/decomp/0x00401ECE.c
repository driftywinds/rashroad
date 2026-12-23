
void __fastcall thunk_FUN_0047ca90(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(0x18);
  *(undefined4 **)(param_1 + 0x18c) = puVar1;
  *puVar1 = FUN_0047c700;
  puVar1[1] = FUN_0047cd00;
  puVar1[2] = FUN_0047cd50;
  puVar1[3] = &LAB_0047c7e0;
  *(undefined2 *)(puVar1 + 4) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  return;
}

