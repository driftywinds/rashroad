
undefined4 __thiscall thunk_FUN_004d060d(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 0x54);
  *(int **)(param_1 + 0x54) = piVar1 + 1;
  puVar2 = (undefined4 *)*piVar1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
LAB_004d0632:
    uVar3 = 0;
  }
  else {
    iVar4 = thunk_FUN_004cccfc();
    if (iVar4 == 1) {
      *(undefined1 *)puVar2 = (undefined1)param_2;
    }
    else if (iVar4 == 2) {
      *(undefined2 *)puVar2 = (undefined2)param_2;
    }
    else if (iVar4 == 4) {
      *puVar2 = param_2;
    }
    else {
      if (iVar4 != 8) goto LAB_004d0632;
      *puVar2 = param_2;
      puVar2[1] = param_3;
    }
    uVar3 = 1;
  }
  return uVar3;
}

