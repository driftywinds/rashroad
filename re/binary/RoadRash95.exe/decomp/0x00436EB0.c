
void __fastcall FUN_00436eb0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xf8);
  if (DAT_005c38fc != 0) {
    *(undefined2 *)(*(int *)(DAT_005c38fc + 0xc) + 0x3a) = 0;
    iVar2 = DAT_005c38fc;
    *(int *)(param_1 + 0xa8) = DAT_005c38fc;
    uVar3 = *(uint *)(iVar2 + 0x3c);
    if ((int)uVar3 < 0) {
      uVar3 = 1 << ((byte)uVar3 & 0x1f);
    }
    else {
      uVar3 = uVar3 & 0x1ff;
    }
    *(int *)(param_1 + 0xb0) = (int)uVar3 / 2;
    uVar3 = *(uint *)(iVar2 + 0x40);
    if ((int)uVar3 < 0) {
      uVar3 = 1 << ((byte)uVar3 & 0x1f);
    }
    else {
      uVar3 = uVar3 & 0x1ff;
    }
    *(uint *)(param_1 + 0xb4) = uVar3;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    if ((~(byte)(uVar1 >> 1) & 1) != 0) {
      *(undefined4 *)(param_1 + 0xb8) = 1;
    }
    thunk_FUN_00466a60(0x200,(int)(*(int *)(param_1 + 0x50) +
                                  (*(int *)(param_1 + 0x50) >> 0x1f & 0xffU)) >> 8,
                       (*(int *)(param_1 + 0x48) >> 8) + *(int *)(param_1 + 0x4c),
                       *(undefined4 *)(param_1 + 0x44),1);
    iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 0xec);
    if ((iVar2 != 0) &&
       (iVar2 = *(int *)(&DAT_005c3900 + *(int *)(iVar2 + 0xf0) * 4),
       *(int *)(param_1 + 0xa8) = iVar2, iVar2 != 0)) {
      thunk_FUN_00466a60(0x200,(int)(*(int *)(param_1 + 0x50) +
                                    (*(int *)(param_1 + 0x50) >> 0x1f & 0xffU)) >> 8,
                         (*(int *)(param_1 + 0x48) >> 8) + *(int *)(param_1 + 0x4c),
                         *(undefined4 *)(param_1 + 0x44),1);
    }
  }
  return;
}

