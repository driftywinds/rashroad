
void __fastcall thunk_FUN_00437370(char *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  int iVar12;
  
  cVar11 = param_1[8] + '\x01';
  if ('\x03' < cVar11) {
    return;
  }
  cVar1 = param_1[0xb];
  if ((*(char *)(*(int *)(param_2 + 0x28) + 0x1c) == '\x02') &&
     (*(char *)(param_2 + 0x3c) == '\x04')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar12 = (*(uint *)(*(int *)(param_2 + 0x28) + 8) & 0xffffff00) -
           (*(uint *)(param_2 + 4) & 0xffffff00);
  iVar3 = thunk_FUN_00461f50();
  iVar4 = thunk_FUN_00461f50();
  cVar7 = (param_1[4] - *param_1) + -2;
  cVar8 = (char)((*(int *)(iVar3 + 0x30) >> 0x1f & 0xffU) + *(int *)(iVar3 + 0x30) >> 8) +
          (char)(*(int *)(iVar3 + 0x2c) + (*(int *)(iVar3 + 0x2c) >> 0x1f & 0xffU) >> 8);
  iVar5 = thunk_FUN_00461f50();
  iVar5 = thunk_FUN_0044aa60(*(undefined4 *)(iVar5 + 0xcc),0,iVar5);
  if (iVar5 == 0) {
    return;
  }
  *(undefined8 *)(iVar5 + 0x108) = *(undefined8 *)param_1;
  *(undefined4 *)(iVar5 + 0x110) = *(undefined4 *)(param_1 + 8);
  *(int *)(iVar5 + 0x108) = *(int *)(iVar5 + 0x108) * 0x100 + iVar12;
  *(char *)(iVar5 + 0x110) = cVar11;
  *(int *)(iVar5 + 0x10c) = *(int *)(iVar5 + 0x10c) * 0x100 + iVar12;
  *(undefined4 *)(iVar5 + 0xec) = 0;
  *(undefined4 *)(iVar5 + 0xf4) = 0;
  *(undefined4 *)(iVar5 + 0xf0) = 0;
  *(undefined4 *)(iVar5 + 0xf8) = 0;
  if ((bVar2) && (cVar1 == '\0')) {
    uVar9 = 0;
    uVar6 = 0xf0;
    uVar10 = 0x4b;
  }
  else {
    uVar6 = 0x30c;
    uVar9 = 0xb4;
    uVar10 = 600;
  }
  *(undefined4 *)(iVar5 + 0xfc) = uVar10;
  *(undefined4 *)(iVar5 + 0x100) = uVar9;
  *(undefined4 *)(iVar5 + 0x104) = uVar6;
  if (0xff < *(int *)(iVar3 + 0x2c)) {
    iVar12 = thunk_FUN_00437250(0x50,iVar4,cVar7,iVar5);
    *(int *)(iVar5 + 0xec) = iVar12;
    if (iVar12 == 0) goto LAB_004375aa;
  }
  if (0xff < *(int *)(iVar4 + 0x30)) {
    iVar12 = thunk_FUN_00437250(0xb0,iVar3,cVar7,iVar5);
    *(int *)(iVar5 + 0xf4) = iVar12;
    if (iVar12 == 0) goto LAB_004375aa;
  }
  if (!bVar2) {
    if ((cVar11 == '\x01') || (cVar11 == '\x02')) {
      iVar4 = thunk_FUN_00437250(0x50,iVar4,cVar8,iVar5);
      *(int *)(iVar5 + 0xf8) = iVar4;
      if (iVar4 == 0) goto LAB_004375aa;
    }
    if ((cVar11 == '\x01') || (cVar11 == '\x03')) {
      uVar6 = thunk_FUN_00437250(0xb0,iVar3,cVar8,iVar5);
      *(undefined4 *)(iVar5 + 0xf0) = uVar6;
    }
  }
LAB_004375aa:
  if (cVar1 == '\0') {
    if (*(int *)(iVar5 + 0xec) != 0) {
      *(undefined4 *)(*(int *)(iVar5 + 0xec) + 0xdc) = 0;
    }
    if (*(int *)(iVar5 + 0xf0) != 0) {
      *(undefined4 *)(*(int *)(iVar5 + 0xf0) + 0xdc) = 0;
    }
    if (*(int *)(iVar5 + 0xf4) != 0) {
      *(undefined4 *)(*(int *)(iVar5 + 0xf4) + 0xdc) = 0;
    }
    if (*(int *)(iVar5 + 0xf8) != 0) {
      *(undefined4 *)(*(int *)(iVar5 + 0xf8) + 0xdc) = 0;
    }
  }
  return;
}

