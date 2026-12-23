
void thunk_FUN_004a5f27(char *param_1,int *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = *param_1;
  if (cVar3 != '\0') {
    do {
      if (cVar3 == *(char *)**(undefined4 **)(*param_2 + 0x88)) break;
      param_1 = param_1 + 1;
      cVar3 = *param_1;
    } while (cVar3 != '\0');
  }
  if (cVar3 != '\0') {
    do {
      param_1 = param_1 + 1;
      cVar3 = *param_1;
      pcVar1 = param_1;
      if ((cVar3 == '\0') || (cVar3 == 'e')) break;
    } while (cVar3 != 'E');
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + -1;
    } while (*pcVar1 == '0');
    pcVar2 = pcVar2 + -2;
    if (*pcVar1 != *(char *)**(undefined4 **)(*param_2 + 0x88)) {
      pcVar2 = pcVar1;
    }
    iVar4 = (int)param_1 - (int)pcVar2;
    do {
      cVar3 = pcVar2[iVar4];
      pcVar2 = pcVar2 + 1;
      *pcVar2 = cVar3;
    } while (cVar3 != '\0');
  }
  return;
}

