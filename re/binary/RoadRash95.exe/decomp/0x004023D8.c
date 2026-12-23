
bool __fastcall thunk_FUN_004186b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar2 = *(int *)(param_1 + 0x2fc);
  if ((*(uint *)(iVar2 + 0x1d0) < DAT_006036e8) &&
     (iVar3 = *(int *)(param_2 + 0x2fc), *(uint *)(iVar3 + 0x1d0) < DAT_006036e8)) {
    iVar6 = *(int *)(param_1 + 0xec) - *(int *)(iVar3 + 0xec) >> 4;
    iVar5 = (*(int *)(param_1 + 0x1c) - *(int *)(iVar3 + 0x1c)) + iVar6;
    if (iVar5 < 1) {
      iVar5 = (*(int *)(iVar3 + 0x1c) - *(int *)(param_1 + 0x1c)) - iVar6;
    }
    iVar6 = *(int *)(*(int *)(iVar2 + 0x1d8) + 0x1d4);
    if ((iVar5 < iVar6 * 0x10) &&
       (uVar4 = *(int *)(param_1 + 0x28) - *(int *)(iVar3 + 0x28), uVar7 = (int)uVar4 >> 0x1f,
       (int)((uVar4 ^ uVar7) - uVar7) < iVar6 * 0x2000)) {
      uVar4 = thunk_FUN_00456330();
      if ((int)(uVar4 & 0xff) <
          *(int *)(&DAT_00590940 + (uint)DAT_006041a2 * 4) * *(int *)(param_1 + 0x18)) {
        if ((DAT_005a69f0 == 0) || (iVar2 != *(int *)(DAT_005a69f0 + 0x2fc))) {
          return true;
        }
        if (*(int *)(*(int *)(param_1 + 0x2fc) + 0x1d4) == 1) {
          cVar1 = *(char *)(*(int *)(*(int *)(param_2 + 0x2fc) + 0x1d8) + 0x165);
          if (cVar1 < '\n') {
            iVar2 = *(int *)(iVar2 + 0x1d8) + cVar1 * 0xc;
            return *(int *)(iVar2 + 0x7c) < *(int *)(iVar2 + 4);
          }
        }
      }
    }
  }
  return false;
}

