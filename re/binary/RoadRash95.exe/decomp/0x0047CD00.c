
void __fastcall FUN_0047cd00(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[99];
  *puVar1 = FUN_0047c700;
  *(undefined2 *)(puVar1 + 4) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  (**(code **)(*param_1 + 0x10))();
  (**(code **)param_1[100])();
  param_1[0x23] = 0;
  return;
}

