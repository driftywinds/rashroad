
undefined4 __fastcall FUN_00428cf0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  *(undefined4 *)(param_1 + 0x24) = 0;
  return uVar2;
}

