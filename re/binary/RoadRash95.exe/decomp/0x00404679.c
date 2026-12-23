
uint __thiscall thunk_FUN_004c7a51(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  piVar1 = *(int **)(param_1 + 0x6c);
  *(int **)(param_1 + 0x6c) = piVar1 + 1;
  puVar4 = (undefined4 *)*piVar1;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)thunk_FUN_004dc155();
    *puVar4 = 0x16;
    uVar5 = thunk_FUN_004dbef6();
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    uVar2 = *param_2;
    uVar3 = param_2[1];
    puVar4[1] = uVar3;
    uVar5 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    *puVar4 = uVar2;
  }
  return uVar5;
}

