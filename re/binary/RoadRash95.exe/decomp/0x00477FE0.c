
bool __thiscall FUN_00477fe0(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  uint local_8;
  
  thunk_FUN_00477c90();
  thunk_FUN_00478620(&DAT_0056d0c8,3);
  local_8 = 0;
  do {
    pcVar5 = &DAT_005a44d8;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar7 = *(int *)(param_1 + 0x170);
    sVar6 = (size_t)(short)((short)pcVar5 + -0x44d9);
    if (iVar7 < (int)(*(int *)(param_1 + 0x174) - sVar6)) {
      do {
        iVar3 = __strnicmp(&DAT_005a44d8,(char *)(*(int *)(param_1 + 0x16c) + iVar7),sVar6);
        if (iVar3 == 0) {
          if ((short)iVar7 != -1) goto LAB_004780c0;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(*(int *)(param_1 + 0x174) - sVar6));
    }
    thunk_FUN_004784e0();
    if (DAT_005d5188 == 0) {
      DAT_005d5188 = GetTickCount();
    }
    while( true ) {
      do {
        DVar4 = GetTickCount();
        sVar2 = (short)DVar4 - (short)DAT_005d5188;
      } while (sVar2 < 1);
      if (0x20 < sVar2) break;
      Sleep(0x21 - (int)sVar2);
    }
    local_8 = local_8 + 1;
    DAT_005d5188 = DVar4;
  } while (local_8 < 0x36);
LAB_004780c0:
  sVar2 = thunk_FUN_00477d90(&DAT_005a44d8);
  if (sVar2 == 0) {
    thunk_FUN_00477c90();
    thunk_FUN_00478620(&DAT_0056d0c8,3);
    local_8 = 0;
    do {
      pcVar5 = &DAT_005a44d8;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iVar7 = *(int *)(param_1 + 0x170);
      sVar6 = (size_t)(short)((short)pcVar5 + -0x44d9);
      if (iVar7 < (int)(*(int *)(param_1 + 0x174) - sVar6)) {
        do {
          iVar3 = __strnicmp(&DAT_005a44d8,(char *)(*(int *)(param_1 + 0x16c) + iVar7),sVar6);
          if (iVar3 == 0) {
            if ((short)iVar7 != -1) goto LAB_0047816c;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(*(int *)(param_1 + 0x174) - sVar6));
      }
      thunk_FUN_004784e0();
      thunk_FUN_00478710();
      local_8 = local_8 + 1;
    } while (local_8 < 0x12);
  }
LAB_0047816c:
  thunk_FUN_00477c90();
  pcVar5 = param_2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  thunk_FUN_00478620(param_2,(int)pcVar5 - (int)(param_2 + 1));
  param_2 = (char *)0x0;
  do {
    pcVar5 = &DAT_005a44d8;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar7 = *(int *)(param_1 + 0x170);
    sVar6 = (size_t)(short)((short)pcVar5 + -0x44d9);
    if (iVar7 < (int)(*(int *)(param_1 + 0x174) - sVar6)) {
      do {
        iVar3 = __strnicmp(&DAT_005a44d8,(char *)(*(int *)(param_1 + 0x16c) + iVar7),sVar6);
        if (iVar3 == 0) {
          if ((short)iVar7 != -1) goto LAB_00478255;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(*(int *)(param_1 + 0x174) - sVar6));
    }
    thunk_FUN_004784e0();
    if (DAT_005d5188 == 0) {
      DAT_005d5188 = GetTickCount();
    }
    while( true ) {
      do {
        DVar4 = GetTickCount();
        sVar2 = (short)DVar4 - (short)DAT_005d5188;
      } while (sVar2 < 1);
      if (0x20 < sVar2) break;
      Sleep(0x21 - (int)sVar2);
    }
    param_2 = (char *)((int)param_2 + 1);
    DAT_005d5188 = DVar4;
    if (0x23 < param_2) {
LAB_00478255:
      sVar2 = thunk_FUN_00477d90(&DAT_005a44d8);
      return sVar2 != 0;
    }
  } while( true );
}

