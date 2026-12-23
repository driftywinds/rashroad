
void __fastcall thunk_FUN_004339b0(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  
  piVar2 = (int *)*param_1;
  iVar3 = param_1[5];
  iVar4 = param_1[6];
  iVar5 = *(int *)(iVar3 + 0xc);
  if (param_2 == 0) {
    thunk_FUN_0044f070();
    return;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (*(char *)(iVar3 + 0x100) != '\0') {
      thunk_FUN_00433ec0();
    }
    if (*(char *)(iVar4 + 0x100) != '\0') {
      thunk_FUN_00433ec0();
    }
    iVar6 = *piVar2;
    cVar7 = *(char *)(iVar6 + 0x1f);
    if (*(char *)(iVar6 + 0x1c) != '\x02') {
      if (*(int *)(iVar5 + 8) == iVar5) {
        cVar7 = '\0';
      }
      else {
        cVar7 = '\x03';
      }
    }
    cVar1 = *(char *)((int)piVar2 + 0x1f);
    if (cVar7 <= cVar1) {
      cVar7 = cVar1;
    }
    if (DAT_005cd1c1 == '\0') {
      if (*(char *)(iVar4 + 0x100) != '\0') {
        thunk_FUN_004341e0(0);
      }
      if ('\x03' < cVar7) {
        FUN_00435050();
      }
      if (*(char *)(iVar3 + 0x100) != '\0') {
        thunk_FUN_004341e0(1);
      }
    }
    else {
      if (*(char *)(iVar3 + 0x100) != '\0') {
        thunk_FUN_004341e0(1);
      }
      if ('\x03' < cVar7) {
        FUN_00435050();
      }
      if (*(char *)(iVar4 + 0x100) != '\0') {
        thunk_FUN_004341e0(0);
        return;
      }
    }
  }
  return;
}

