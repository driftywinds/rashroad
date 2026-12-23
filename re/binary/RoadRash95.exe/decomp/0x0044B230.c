
void __fastcall FUN_0044b230(int *param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 local_24 [12];
  undefined1 local_18 [20];
  
  puVar1 = *(undefined4 **)*param_1;
  *(undefined1 **)(*(int *)*param_1 + 4) = local_24;
  **(int **)(param_1[1] + 4) = (int)local_18;
  param_1[1] = (int)(param_1 + 5);
  piVar4 = param_1 + 2;
  *param_1 = (int)piVar4;
  *piVar4 = (int)(param_1 + 5);
  param_1[6] = (int)piVar4;
  *(undefined4 *)(*param_1 + 4) = 0;
  *(undefined4 *)param_1[1] = 0;
  puVar3 = (undefined4 *)*puVar1;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    piVar4 = *(int **)*param_1;
    iVar2 = *piVar4;
    while (iVar2 != 0) {
      if (param_3 == '\0') {
        if (*(int *)((int)piVar4 + param_2) < *(int *)((int)puVar1 + param_2)) goto LAB_0044b2e3;
      }
      else if (*(int *)((int)puVar1 + param_2) < *(int *)((int)piVar4 + param_2)) goto LAB_0044b2e3;
      piVar4 = (int *)*piVar4;
      iVar2 = *piVar4;
    }
    piVar4 = (int *)param_1[1];
LAB_0044b2e3:
    *(undefined4 **)piVar4[1] = puVar1;
    puVar1[1] = piVar4[1];
    piVar4[1] = (int)puVar1;
    *puVar1 = piVar4;
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}

