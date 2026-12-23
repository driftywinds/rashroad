
/* Library Function - Single Match
    public: char * __thiscall UnDecorator::getCHPEName(char *,int)
   
   Library: Visual Studio 2019 Release */

char * __thiscall UnDecorator::getCHPEName(UnDecorator *this,char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  size_t _MaxCount;
  undefined1 local_10 [4];
  char local_c;
  char local_8 [4];
  
  thunk_FUN_00494e20(local_10);
  if ((local_c == '\0') && (DAT_005d56c4 != 0)) {
    pcVar4 = DAT_005d56b4;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar5 = (int)pcVar4 - (int)(DAT_005d56b4 + 1);
    if (DAT_005d56c4 < uVar5) {
      pcVar4 = local_8;
      builtin_strncpy(local_8,"$$h",4);
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      _MaxCount = (int)pcVar4 - (int)(local_8 + 1);
      iVar2 = _strncmp(DAT_005d56b4 + DAT_005d56c4,local_8,_MaxCount);
      if ((iVar2 != 0) && (uVar3 = uVar5 + 1 + _MaxCount, uVar5 <= uVar3)) {
        if (param_1 == (char *)0x0) {
          param_1 = _HeapManager::getMemoryWithoutBuffer((_HeapManager *)&DAT_005d56cc,uVar3);
          if (param_1 != (char *)0x0) goto LAB_0048f7a2;
        }
        else if (uVar3 < (uint)param_2) {
LAB_0048f7a2:
          thunk_FUN_0048a7a0(param_1,DAT_005d56b4,DAT_005d56c4);
          thunk_FUN_0048a7a0(param_1 + DAT_005d56c4,local_8,_MaxCount);
          thunk_FUN_0048a7a0(param_1 + DAT_005d56c4 + _MaxCount,DAT_005d56b4 + DAT_005d56c4,
                             (uVar5 - DAT_005d56c4) + 1);
          return param_1;
        }
      }
    }
  }
  return (char *)0x0;
}

