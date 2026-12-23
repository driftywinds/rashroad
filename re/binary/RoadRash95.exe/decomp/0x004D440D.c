
int FUN_004d440d(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *param_1;
  iVar2 = 0;
  while (cVar1 != '\0') {
    iVar3 = iVar2 + 1;
    if (cVar1 == '=') {
      iVar3 = iVar2;
    }
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    iVar2 = iVar3;
    cVar1 = *param_1;
  }
  return iVar2;
}

