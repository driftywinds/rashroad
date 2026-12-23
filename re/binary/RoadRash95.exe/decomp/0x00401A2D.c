
int __fastcall thunk_FUN_0041be80(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_0041c700();
  iVar4 = *param_1;
  if (*(int *)(iVar4 + 8) != 1) {
    iVar4 = iVar4 + *(int *)(iVar4 + 4);
  }
  piVar3 = (int *)(*(int *)(iVar4 + 4) + 0xc + iVar4);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    piVar3 = piVar3 + *piVar3 + 1;
  }
  *param_4 = piVar3[param_3 + 1];
  iVar4 = param_1[1];
  if (iVar4 == 0) {
    return 0;
  }
  iVar2 = (int)*(short *)(iVar2 + param_3 * 0x1c + 0x12);
  iVar1 = *(int *)(iVar4 + 0xc);
  iVar5 = iVar2 + -1;
  iVar2 = iVar4 + iVar2 * 0x1c;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(&DAT_00602660 + *(int *)(iVar2 + 0x14) * 4);
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(&DAT_00602660 + *(int *)(iVar2 + 0x18) * 4);
  if (iVar5 < *(int *)(*(int *)(iVar4 + 8) + 0x10)) {
    *(int *)(iVar1 + 0x40) = iVar5;
  }
  return iVar2;
}

