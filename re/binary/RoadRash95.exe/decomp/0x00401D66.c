
void __fastcall thunk_FUN_0041ace0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  if (*(int *)(iVar1 + 0x198) >> 8 != (*(int *)(param_1 + 0x1c) >> 8) + 0x3c0) {
    iVar8 = *(int *)(param_1 + 0x2c);
    uVar4 = thunk_FUN_00461d60();
    iVar5 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    if (0x2ffff < iVar5) {
      iVar2 = *(int *)(param_1 + 0xec);
      iVar6 = thunk_FUN_00418c70();
      if (iVar6 / 2 <= (iVar2 >> 0xc) + (iVar2 >> 9) + (iVar2 >> 7)) {
        iVar2 = *(int *)(iVar8 + 0xe0);
        iVar3 = *(int *)(iVar8 + 0x30);
        iVar8 = (*(int *)(iVar8 + 0x2c) / 2) * 0x100;
        if (0x60000 < iVar5) {
          iVar5 = 0x60000;
        }
        *(int *)(iVar1 + 0x198) = *(int *)(param_1 + 0x1c) + 0x3c0;
        iVar7 = ((iVar5 << 8) / 0x60000) * iVar8 >> 8;
        iVar5 = -iVar7;
        if (-1 < (int)uVar4) {
          iVar5 = iVar7;
        }
        iVar8 = iVar5 + (iVar2 + iVar3) * 0x100 + iVar8;
        *(int *)(iVar1 + 0x194) = iVar8;
        *(int *)(iVar1 + 0x19c) = iVar6;
        iVar5 = *(int *)(param_1 + 0x28);
        if ((int)uVar4 < 1) {
          if (iVar5 < iVar8) {
            *(int *)(iVar1 + 0x194) = iVar5;
            return;
          }
          return;
        }
        if (iVar8 < iVar5) {
          *(int *)(iVar1 + 0x194) = iVar5;
          return;
        }
        return;
      }
    }
    thunk_FUN_0041abc0();
  }
  return;
}

