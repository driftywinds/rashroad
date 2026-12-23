
void __fastcall thunk_FUN_0044b050(undefined4 *param_1,int *param_2,int param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)*param_1;
  iVar2 = *piVar1;
  do {
    if (iVar2 == 0) {
      iVar2 = param_1[1];
      **(undefined4 **)(iVar2 + 4) = param_2;
      param_2[1] = *(int *)(iVar2 + 4);
      *(int **)(iVar2 + 4) = param_2;
      *param_2 = iVar2;
      return;
    }
    if (param_4 == '\0') {
      if (*(int *)((int)piVar1 + param_3) < *(int *)((int)param_2 + param_3)) goto LAB_0044b07b;
    }
    else if (*(int *)((int)param_2 + param_3) < *(int *)((int)piVar1 + param_3)) {
LAB_0044b07b:
      *(int **)piVar1[1] = param_2;
      param_2[1] = piVar1[1];
      piVar1[1] = (int)param_2;
      *param_2 = (int)piVar1;
      return;
    }
    piVar1 = (int *)*piVar1;
    iVar2 = *piVar1;
  } while( true );
}

