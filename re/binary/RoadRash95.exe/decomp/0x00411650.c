
void __fastcall FUN_00411650(char param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  
  if (*(int *)(param_2 + 8) != 0) {
    piVar5 = (int *)(param_2 + 0xc);
    do {
      iVar2 = *piVar5;
      iVar3 = piVar5[-1];
      if ((int)param_1 == (int)*(char *)(iVar3 + 1 + iVar2) + (int)*(char *)(iVar3 + iVar2)) {
        *piVar5 = iVar2 + 2;
        if (*(char *)(iVar3 + iVar2 + 2) == '\0') {
          pcVar4 = (char *)piVar5[-2];
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = *pcVar4 == '\0';
          }
          if ((code *)piVar5[-3] != (code *)0x0) {
            (*(code *)piVar5[-3])();
          }
          goto LAB_00411697;
        }
      }
      else {
LAB_00411697:
        *piVar5 = 0;
      }
      piVar1 = piVar5 + 3;
      piVar5 = piVar5 + 4;
    } while (*piVar1 != 0);
  }
  return;
}

