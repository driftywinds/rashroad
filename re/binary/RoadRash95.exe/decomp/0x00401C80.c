
void __fastcall thunk_FUN_0044b590(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)**(int **)*param_1;
  if (piVar4 != (int *)0x0) {
    piVar3 = *(int **)*param_1;
    do {
      *(int **)piVar3[1] = piVar4;
      *(int *)(*piVar3 + 4) = piVar3[1];
      iVar1 = *(int *)(piVar3[2] + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      piVar3[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      piVar2 = (int *)*piVar4;
      piVar3 = piVar4;
      piVar4 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}

