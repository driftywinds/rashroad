
int * __fastcall FUN_0041c700(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  switch(*(undefined4 *)(*param_1 + 8)) {
  case 1:
    iVar1 = 0x30;
    break;
  case 2:
  case 3:
  case 4:
    iVar1 = 0x10;
    break;
  default:
    return (int *)0x0;
  }
  piVar2 = (int *)(iVar1 + *param_1);
  if (*piVar2 + -1 == param_2) {
    return piVar2;
  }
  do {
    piVar2 = piVar2 + piVar2[1] * 7 + 4;
  } while (*piVar2 + -1 != param_2);
  return piVar2;
}

