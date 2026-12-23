
void FUN_004a4972(int *param_1,undefined1 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_3) {
    iVar2 = *param_4;
    do {
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 8) == *(int *)(iVar1 + 4)) {
        if (*(char *)(iVar1 + 0xc) == '\0') {
          iVar2 = -1;
        }
        else {
          iVar2 = iVar2 + 1;
        }
        *param_4 = iVar2;
      }
      else {
        *param_4 = iVar2 + 1;
        *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
        **(undefined1 **)*param_1 = param_2;
        *(int *)*param_1 = *(int *)*param_1 + 1;
      }
      iVar2 = *param_4;
    } while ((iVar2 != -1) && (iVar3 = iVar3 + 1, iVar3 < param_3));
  }
  return;
}

