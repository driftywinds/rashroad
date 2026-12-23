
void __fastcall thunk_FUN_00474050(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((*(byte *)(param_1 + 1) & 0xc0) == 0) {
    do {
      if (param_2 == (int *)0x0) {
        uVar2 = 0xc0;
      }
      else {
        uVar2 = 0x80;
        if (param_3 == 0) {
          uVar2 = 0x40;
        }
      }
      iVar1 = *param_1;
      piVar3 = param_1;
      while (iVar1 == 0) {
        piVar3[1] = piVar3[1] | uVar2;
        *(int **)(piVar3[4] + 0x20) = param_2;
        piVar3 = (int *)piVar3[2];
        iVar1 = *piVar3;
      }
      if (iVar1 == 1) {
        thunk_FUN_00474050(0);
        param_3 = 1;
        param_1 = (int *)piVar3[3];
      }
      else {
        if (iVar1 != 2) {
          return;
        }
        param_1 = (int *)piVar3[4];
        piVar3 = (int *)0x0;
        param_3 = 0;
      }
      param_2 = piVar3;
    } while ((*(byte *)(param_1 + 1) & 0xc0) == 0);
  }
  return;
}

