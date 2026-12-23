
int __thiscall thunk_FUN_00477d90(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t _MaxCount;
  int iVar4;
  
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = *(int *)(param_1 + 0x170);
  _MaxCount = (size_t)(short)((short)pcVar3 - ((short)param_2 + 1));
  if (iVar4 < (int)(*(int *)(param_1 + 0x174) - _MaxCount)) {
    do {
      iVar2 = __strnicmp(param_2,(char *)(*(int *)(param_1 + 0x16c) + iVar4),_MaxCount);
      if (iVar2 == 0) {
        return iVar4 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(*(int *)(param_1 + 0x174) - _MaxCount));
  }
  return 0;
}

