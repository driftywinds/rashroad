
int thunk_FUN_00419420(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piStack_8;
  
  puVar3 = &DAT_0058f360;
  puVar5 = &DAT_00619aa0;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  piStack_8 = &DAT_006189bc;
  puVar3 = &DAT_0058f564;
  puVar5 = &DAT_00619ca4;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = &DAT_0058f768;
  puVar5 = &DAT_00619ea8;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = &DAT_0058f96c;
  puVar5 = &DAT_0061a0ac;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = &DAT_0058fb70;
  puVar5 = &DAT_0061a2b0;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = &DAT_0058fd74;
  puVar5 = &DAT_0061a4b4;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = &DAT_0058ff78;
  puVar5 = &DAT_0061a6b8;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = &DAT_0059017c;
  puVar5 = &DAT_0061a8bc;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = &DAT_00590380;
  puVar5 = &DAT_0061aac0;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = &DAT_00590584;
  puVar5 = &DAT_0061acc4;
  for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  do {
    piVar4 = &DAT_0058f360;
    piVar6 = piStack_8 + -0x6f;
    for (iVar2 = 0x81; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    }
    iVar2 = 5;
    piVar4 = piStack_8;
    do {
      iVar1 = thunk_FUN_00456330();
      *piVar4 = *piVar4 + iVar1 % 0xd + -6;
      iVar2 = iVar2 + -1;
      piVar4 = piVar4 + 1;
    } while (iVar2 != 0);
    piStack_8 = piStack_8 + 0x81;
  } while ((int)piStack_8 < 0x6195d4);
  return iVar1 / 0xd;
}

