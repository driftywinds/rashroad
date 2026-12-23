
int * __fastcall thunk_FUN_004622c0(undefined4 *param_1,uint param_2,char param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1[0xb] != 0) {
    bVar1 = *(byte *)(param_1[0xb] + 0x36);
    iVar5 = 0x20000000;
    if (-1 < param_4) {
      iVar5 = param_4;
    }
    if (param_3 == '\0') {
      piVar4 = (int *)param_1[1];
      piVar3 = (int *)((int *)param_1[1])[1];
      while ((piVar3 != (int *)0x0 && (param_1[7] - piVar4[7] < iVar5))) {
        if ((piVar4[0xb] != 0) &&
           (((piVar4[0x31] & param_2) != 0 && ((*(byte *)(piVar4[0xb] + 0x36) & bVar1 & 3) != 0))))
        {
          return piVar4;
        }
        piVar4 = piVar3;
        piVar3 = (int *)piVar3[1];
      }
    }
    else {
      piVar4 = *(int **)*param_1;
      piVar3 = (int *)*param_1;
      if (piVar4 != (int *)0x0) {
        while (piVar3[7] - param_1[7] < iVar5) {
          if (((piVar3[0xb] != 0) && ((piVar3[0x31] & param_2) != 0)) &&
             ((*(byte *)(piVar3[0xb] + 0x36) & bVar1 & 3) != 0)) {
            return piVar3;
          }
          piVar2 = (int *)*piVar4;
          piVar3 = piVar4;
          piVar4 = piVar2;
          if (piVar2 == (int *)0x0) {
            return (int *)0x0;
          }
        }
      }
    }
  }
  return (int *)0x0;
}

