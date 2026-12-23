
int __thiscall thunk_FUN_004b59fe(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501a55;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar7 = *(int *)(param_1 + 8);
  if (*(char *)(iVar7 + 0x14) == '\0') {
    thunk_FUN_004b63e0(DAT_005a58c0 ^ (int)register0x00000010 - 4U);
  }
  puVar1 = *(undefined4 **)(iVar7 + 0xc);
  pcVar6 = *(char **)(param_1 + 0x30);
  iVar7 = 0;
  if (puVar1[2] == 0xfde9) {
    if (0 < param_2) {
      do {
        if (*pcVar6 == '\0') {
          ExceptionList = pvStack_10;
          return iVar7;
        }
        iVar2 = thunk_FUN_004df3c8(pcVar6);
        iVar4 = 1;
        if (iVar2 - 1U < 4) {
          iVar4 = iVar2;
        }
        iVar3 = iVar7 + 1;
        if (iVar2 != 4) {
          iVar3 = iVar7;
        }
        pcVar6 = pcVar6 + iVar4;
        iVar7 = iVar3 + 1;
      } while (iVar7 < param_2);
    }
  }
  else if (0 < param_2) {
    do {
      if (*pcVar6 == '\0') {
        ExceptionList = pvStack_10;
        return iVar7;
      }
      iVar4 = ___acrt_locale_get_ctype_array_value(*puVar1,*pcVar6,0x8000);
      pcVar5 = pcVar6 + 1;
      if (iVar4 == 0) {
        pcVar5 = pcVar6;
      }
      iVar7 = iVar7 + 1;
      pcVar6 = pcVar5 + 1;
    } while (iVar7 < param_2);
  }
  ExceptionList = pvStack_10;
  return iVar7;
}

