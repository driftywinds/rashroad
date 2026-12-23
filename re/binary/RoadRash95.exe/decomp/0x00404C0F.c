
int * __fastcall thunk_FUN_0045f250(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = (int *)thunk_FUN_0042adf0();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar4 = param_1[1];
  iVar1 = param_1[2];
  iVar3 = param_1[3];
  *piVar2 = *param_1;
  piVar2[1] = iVar4;
  piVar2[2] = iVar1;
  piVar2[3] = iVar3;
  iVar4 = param_1[5];
  iVar1 = param_1[6];
  iVar3 = param_1[7];
  piVar2[4] = param_1[4];
  piVar2[5] = iVar4;
  piVar2[6] = iVar1;
  piVar2[7] = iVar3;
  iVar4 = param_1[9];
  iVar1 = param_1[10];
  iVar3 = param_1[0xb];
  piVar2[8] = param_1[8];
  piVar2[9] = iVar4;
  piVar2[10] = iVar1;
  piVar2[0xb] = iVar3;
  iVar4 = 0;
  piVar2[0xc] = param_1[0xc];
  piVar5 = piVar2;
  do {
    piVar5 = piVar5 + 1;
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      switch(iVar4) {
      case 0:
      case 4:
      case 5:
      case 6:
        iVar3 = thunk_FUN_0042adf0();
        *piVar5 = iVar3;
        if (iVar3 == 0) {
          return (int *)0x0;
        }
        thunk_FUN_0048a7a0(iVar3,iVar1,*(undefined4 *)(iVar1 + 4));
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xc);
  return piVar2;
}

