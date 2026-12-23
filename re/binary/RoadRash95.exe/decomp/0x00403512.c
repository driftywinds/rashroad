
void __fastcall thunk_FUN_00418070(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  iVar3 = *(int *)(iVar2 + 0x168);
  if (param_2 == 0) {
    if (iVar3 == 0) {
      bVar5 = (bool)((byte)((uint)*(undefined4 *)(param_1 + 0x60) >> 0x1f) ^ 1);
    }
    else {
      bVar5 = *(int *)(param_1 + 0x28) < *(int *)(*(int *)(iVar3 + 0x2fc) + 0x28);
    }
  }
  else {
    bVar5 = *(int *)(param_1 + 0x28) < *(int *)(param_2 + 0x28);
  }
  iVar6 = (int)(char)*(undefined4 *)(*(int *)(param_1 + 0x2fc) + 0x1d4) + (param_3 & 0xff) * 4;
  if (bVar5 == false) {
    iVar6 = *(int *)(&DAT_00590880 + iVar6 * 4);
  }
  else {
    iVar6 = *(int *)(&DAT_005908a0 + iVar6 * 4);
  }
  if ((iVar3 != 0) && (*(char *)(*(int *)(param_1 + 0x2fc) + 0x80) != iVar6)) {
    iVar3 = *(int *)(*(int *)(iVar3 + 0x2fc) + 0x1d8);
    cVar4 = *(char *)(iVar2 + 0x165);
    if ((cVar4 < '\n') &&
       (piVar1 = (int *)(iVar3 + cVar4 * 0xc),
       (piVar1[0x20] - *(int *)(iVar3 + 0x78 + cVar4 * 0xc)) + piVar1[0x1f] ==
       (piVar1[2] + piVar1[1]) - *piVar1)) {
      thunk_FUN_0041ae70(1);
    }
    thunk_FUN_0041ae70(0);
    thunk_FUN_0041ae70(3);
  }
  cVar4 = thunk_FUN_0044e490();
  if (cVar4 == '\0') {
    thunk_FUN_0044e490();
  }
  return;
}

