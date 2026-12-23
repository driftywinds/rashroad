
void __thiscall thunk_FUN_004a3bf5(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  int iVar3;
  short *psVar4;
  longlong lVar5;
  short *psStack_8;
  
  lVar5 = CONCAT44(param_3,param_2);
  iVar3 = *(int *)(param_1 + 0x440);
  if (*(int *)(param_1 + 0x440) == 0) {
    iVar3 = param_1 + 0x3c;
  }
  iVar1 = thunk_FUN_0049906c();
  psVar4 = (short *)(iVar3 + iVar1 * 2 + -2);
  *(short **)(param_1 + 0x30) = psVar4;
  psStack_8 = psVar4;
  while ((0 < *(int *)(param_1 + 0x24) || (lVar5 != 0))) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    lVar5 = __aulldvrm(lVar5,10,0);
    uVar2 = extraout_ECX + 0x30U & 0xffff;
    if (0x39 < uVar2) {
      uVar2 = (uint)(ushort)(short)(char)((param_4 ^ 1) * ' ' + '\a' + (char)uVar2);
    }
    *psStack_8 = (short)(char)uVar2;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -2;
    psStack_8 = *(short **)(param_1 + 0x30);
  }
  *(int *)(param_1 + 0x34) = (int)psVar4 - (int)psStack_8 >> 1;
  *(short **)(param_1 + 0x30) = psStack_8 + 1;
  return;
}

