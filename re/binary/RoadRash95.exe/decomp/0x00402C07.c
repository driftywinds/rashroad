
void __fastcall thunk_FUN_0048d86e(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    *(undefined4 **)(param_1 + 0xc) = puVar1;
    while (puVar1 != (undefined4 *)0x0) {
      pcVar2 = *(code **)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = *puVar1;
      (*(code *)PTR_guard_check_icall_00620000)(puVar1);
      (*pcVar2)();
      puVar1 = *(undefined4 **)(param_1 + 8);
      *(undefined4 **)(param_1 + 0xc) = puVar1;
    }
  }
  return;
}

