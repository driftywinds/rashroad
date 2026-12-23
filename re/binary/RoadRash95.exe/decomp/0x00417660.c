
void __fastcall FUN_00417660(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_8;
  
  iVar4 = *(int *)(param_1 + 0x2fc);
  uVar2 = *(uint *)(iVar4 + 0x1d8);
  FUN_004177c0();
  iVar5 = (int)*(char *)(*(int *)(param_1 + 0x2fc) + 0x1d4);
  iVar3 = (int)*(char *)(*(int *)(param_1 + 0x2fc) + 0x80);
  if ((((iVar3 == *(int *)(&DAT_00590880 + iVar5 * 4)) ||
       (iVar3 == *(int *)(&DAT_005908a0 + iVar5 * 4))) ||
      (iVar3 == *(int *)(&DAT_00590890 + iVar5 * 4))) ||
     (iVar3 == *(int *)(&DAT_005908b0 + iVar5 * 4))) {
    thunk_FUN_00418d10();
    thunk_FUN_004196b0();
    return;
  }
  cVar1 = *(char *)(uVar2 + 0x1d0);
  iVar3 = thunk_FUN_00456330();
  if ((iVar3 % (int)cVar1 == 0) &&
     ((DAT_005a69f0 == 0 || (iVar4 != *(int *)(DAT_005a69f0 + 0x2fc))))) {
    local_8 = uVar2 & 0xffffff00;
    *(undefined4 *)(*(int *)(param_1 + 0x2fc) + 0x1d4) = 3;
    thunk_FUN_00418070(local_8);
    thunk_FUN_004196b0();
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x2fc) + 0x1d4) =
       *(undefined4 *)(*(int *)(param_1 + 0x2fc) + 0x1c8);
  cVar1 = *(char *)(uVar2 + 0x1d1);
  iVar4 = thunk_FUN_00456330();
  local_8 = CONCAT31((int3)(uVar2 >> 8),iVar4 % (int)cVar1 == 0);
  thunk_FUN_00418070(local_8);
  thunk_FUN_004196b0();
  return;
}

