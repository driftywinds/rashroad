
undefined4 __fastcall thunk_FUN_00494d8d(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return 0;
  }
  puVar1 = (undefined4 *)**(int **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  pcVar2 = *(code **)*puVar1;
  (*(code *)PTR_guard_check_icall_00620000)();
  uVar3 = (*pcVar2)();
  return uVar3;
}

