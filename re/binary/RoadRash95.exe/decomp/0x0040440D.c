
void __fastcall thunk_FUN_0044cb70(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = *(uint *)(param_1 + 0xec);
  iVar7 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
  if (*(int *)(param_1 + 0x160) == 0) {
    iVar7 = iVar7 >> 2;
    iVar3 = 0;
  }
  else {
    iVar3 = thunk_FUN_0044e180();
    cVar1 = (&DAT_00596618)[iVar3];
    *(int *)(param_1 + 0x158) = (int)cVar1;
    iVar3 = (iVar7 * cVar1 >> 0xe) + *(int *)(param_1 + 0x154);
  }
  uVar5 = (int)*(uint *)(param_1 + 0x118) >> 0x1f;
  iVar4 = (*(uint *)(param_1 + 0x118) ^ uVar5) - uVar5;
  iVar4 = (int)((iVar4 >> 0x1f & 0xfU) + iVar4) >> 4;
  iVar3 = iVar3 + ((iVar7 >> 8) * *(int *)(param_1 + 0x150) >> 8);
  *(int *)(param_1 + 0x15c) = iVar3;
  if ((int)uVar2 < 0) {
    uVar5 = iVar3 + iVar4;
    uVar6 = (int)uVar5 >> 0x1f;
    DAT_00615c10 = ((uVar5 ^ uVar6) - uVar6) + *(int *)(param_1 + 0x114);
    iVar7 = uVar2 + *(int *)(param_1 + 0x18) * DAT_00615c10;
    if (0 < iVar7) {
      iVar7 = 0;
    }
    *(int *)(param_1 + 0xec) = iVar7;
    return;
  }
  DAT_00615c10 = (*(int *)(param_1 + 0x114) - iVar3) - iVar4;
  iVar7 = uVar2 + *(int *)(param_1 + 0x18) * DAT_00615c10;
  if ((iVar7 < 1) && (iVar7 = 0, 0 < *(int *)(param_1 + 0x114))) {
    iVar7 = 100;
  }
  *(int *)(param_1 + 0xec) = iVar7;
  return;
}

