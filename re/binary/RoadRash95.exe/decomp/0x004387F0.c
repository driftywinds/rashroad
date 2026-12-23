
void __fastcall FUN_004387f0(char *param_1,char *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t _Count;
  char *pcVar4;
  char cVar5;
  
  cVar5 = '\x11';
  if (param_3 != '\0') {
    cVar5 = '\x02';
  }
  iVar2 = thunk_FUN_0048ae80(param_2,0x3c);
  if (iVar2 != 0) {
    iVar3 = thunk_FUN_0048ae80(iVar2,0x3e);
    if (iVar3 != 0) {
      cVar1 = thunk_FUN_00463d50();
      if (cVar1 != '\0') {
        _Count = iVar2 - (int)param_2;
        _strncpy(param_1,param_2,_Count);
        pcVar4 = (char *)(iVar3 + 1);
        param_1[_Count] = '\x05';
        param_1[_Count + 1] = cVar5 + '\x01';
        iVar2 = (int)(param_1 + _Count + 1) - (int)pcVar4;
        do {
          cVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar4[iVar2] = cVar5;
        } while (cVar5 != '\0');
        return;
      }
    }
  }
  pcVar4 = param_2;
  do {
    cVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar4[(int)(param_1 + (-1 - (int)param_2))] = cVar5;
  } while (cVar5 != '\0');
  return;
}

