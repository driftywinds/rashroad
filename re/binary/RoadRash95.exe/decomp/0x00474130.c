
int * __fastcall FUN_00474130(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)param_1[2];
  while (iVar2 < 3) {
    piVar1 = (int *)param_1[2];
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      param_1 = piVar1;
    }
    else if (iVar2 == 1) {
      if (param_2 == 2) {
        iVar2 = (int)(char)piVar1[6];
        if (1 < iVar2) {
          iVar2 = 1;
        }
        param_1 = (int *)piVar1[iVar2 + 2];
      }
      else if (param_2 == 3) {
        iVar2 = (int)*(char *)((int)piVar1 + 0x19);
        if (1 < iVar2) {
          iVar2 = 1;
        }
        param_1 = (int *)piVar1[iVar2 + 2];
      }
      else {
        iVar2 = param_2;
        if (1 < param_2) {
          iVar2 = 1;
        }
        param_1 = (int *)piVar1[iVar2 + 2];
      }
    }
    else if (iVar2 == 2) {
      param_1 = (int *)piVar1[4];
    }
    iVar2 = *(int *)param_1[2];
  }
  return param_1;
}

