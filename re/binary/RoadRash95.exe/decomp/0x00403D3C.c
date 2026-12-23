
void __fastcall thunk_FUN_00477c90(int param_1)

{
  short sVar1;
  int iVar2;
  DWORD DVar3;
  
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170);
    if (iVar2 < 100) {
      iVar2 = thunk_FUN_004784e0();
    }
    if (100 < iVar2) {
      iVar2 = 100;
    }
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + iVar2;
    if (*(int *)(param_1 + 0x170) == *(int *)(param_1 + 0x174)) {
      *(undefined4 *)(param_1 + 0x174) = 0;
      *(undefined4 *)(param_1 + 0x170) = 0;
    }
    if (iVar2 == 0) break;
    if (DAT_005d5188 == 0) {
      DAT_005d5188 = GetTickCount();
    }
    while( true ) {
      do {
        DVar3 = GetTickCount();
        sVar1 = (short)DVar3 - (short)DAT_005d5188;
      } while (sVar1 < 1);
      if (0x20 < sVar1) break;
      Sleep(0x21 - (int)sVar1);
    }
    DAT_005d5188 = DVar3;
    *(undefined4 *)(param_1 + 0x170) = 0;
    *(undefined4 *)(param_1 + 0x174) = 0;
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x168);
  }
  return;
}

