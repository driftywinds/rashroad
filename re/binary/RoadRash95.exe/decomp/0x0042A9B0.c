
int * __fastcall FUN_0042a9b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  piVar3 = (int *)0x0;
  iVar5 = 0;
  if (-1 < iVar4) {
    do {
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
      iVar1 = iVar4 + iVar5 >> 1;
      piVar2 = (int *)(iVar1 * 0x20 + param_1 + 0x10);
      if ((*piVar2 == param_2) && (piVar2[1] == param_3)) {
        piVar3 = piVar2;
      }
      else if (param_2 < *piVar2) {
        iVar4 = iVar1 + -1;
      }
      else if ((*piVar2 < param_2) || (piVar2[1] <= param_3)) {
        iVar5 = iVar1 + 1;
      }
      else {
        iVar4 = iVar1 + -1;
      }
    } while (iVar5 <= iVar4);
  }
  return piVar3;
}

