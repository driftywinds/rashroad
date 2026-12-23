
void __thiscall thunk_FUN_004a2e84(int param_1,uint param_2,byte param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x440);
  if (*(int *)(param_1 + 0x440) == 0) {
    iVar6 = param_1 + 0x3c;
  }
  iVar3 = thunk_FUN_0049906c();
  puVar1 = (ushort *)(iVar6 + -2 + iVar3 * 2);
  *(ushort **)(param_1 + 0x30) = puVar1;
  puVar5 = puVar1;
  while ((0 < *(int *)(param_1 + 0x24) || (param_2 != 0))) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    uVar4 = param_2 & 0xf;
    param_2 = param_2 >> 4;
    uVar4 = uVar4 + 0x30;
    uVar2 = (ushort)uVar4;
    if (0x39 < uVar4) {
      uVar2 = (ushort)(byte)((param_3 ^ 1) * ' ' + '\a' + (char)uVar4);
    }
    *puVar5 = uVar2;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -2;
    puVar5 = *(ushort **)(param_1 + 0x30);
  }
  *(int *)(param_1 + 0x34) = (int)puVar1 - (int)puVar5 >> 1;
  *(ushort **)(param_1 + 0x30) = puVar5 + 1;
  return;
}

