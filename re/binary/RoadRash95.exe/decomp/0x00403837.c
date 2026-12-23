
char * thunk_FUN_004942fd(char *param_1,uint param_2)

{
  char cVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int *piVar8;
  int *piStack_c;
  uint uStack_8;
  
  thunk_FUN_00494e20(&piStack_c);
  if ((char)uStack_8 == '\x03') {
    return (char *)0x0;
  }
  if (((char)uStack_8 == '\x02') || (((DAT_005d56b8 & 0x1000) == 0 && (*DAT_005d56b0 != '\0')))) {
    uStack_8 = uStack_8 & 0xffffff00;
    puVar3 = (undefined4 *)DName<>(DAT_005d56b4,uStack_8);
    piVar8 = (int *)*puVar3;
  }
  else {
    piVar8 = piStack_c;
  }
  if (param_1 == (char *)0x0) {
    if (piVar8 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      pcVar2 = *(code **)*piVar8;
      (*(code *)PTR_guard_check_icall_00620000)();
      iVar4 = (*pcVar2)();
    }
    param_2 = iVar4 + 1;
    uStack_8 = param_2;
    param_1 = _HeapManager::getMemoryWithoutBuffer((_HeapManager *)&DAT_005d56cc,param_2);
    if (param_1 == (char *)0x0) {
      return (char *)0x0;
    }
  }
  if (piVar8 == (int *)0x0) {
    *param_1 = '\0';
  }
  else {
    pcVar5 = param_1;
    if (param_1 == (char *)0x0) {
      pcVar2 = *(code **)*piVar8;
      (*(code *)PTR_guard_check_icall_00620000)();
      iVar4 = (*pcVar2)();
      uStack_8 = iVar4 + 1;
      pcVar5 = (char *)thunk_FUN_00491536(uStack_8);
      if (pcVar5 == (char *)0x0) goto LAB_004943e8;
      param_2 = uStack_8;
    }
    pcVar2 = *(code **)(*piVar8 + 0xc);
    (*(code *)PTR_guard_check_icall_00620000)(pcVar5,pcVar5 + (param_2 - 1));
    puVar6 = (undefined1 *)(*pcVar2)();
    *puVar6 = 0;
  }
LAB_004943e8:
  cVar1 = *param_1;
  pcVar5 = param_1;
  pcVar7 = param_1;
  while (cVar1 != '\0') {
    if (cVar1 == ' ') {
      *pcVar5 = ' ';
      do {
        pcVar7 = pcVar7 + 1;
      } while (*pcVar7 == ' ');
    }
    else {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar5 = cVar1;
    }
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar7;
  }
  *pcVar5 = '\0';
  return param_1;
}

