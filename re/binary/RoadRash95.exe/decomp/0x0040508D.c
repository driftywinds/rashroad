
uint __thiscall thunk_FUN_004c79c6(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar1 = *(int **)(param_1 + 0x54);
  *(int **)(param_1 + 0x54) = piVar1 + 1;
  puVar3 = (undefined4 *)*piVar1;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    *puVar3 = 0x16;
    uVar4 = thunk_FUN_004dbef6();
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    uVar2 = *param_2;
    *puVar3 = uVar2;
    uVar4 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar4;
}

