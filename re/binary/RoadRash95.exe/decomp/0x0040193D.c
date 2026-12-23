
void __fastcall thunk_FUN_0044a640(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0xc0) & 0x10) == 0) {
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) | 0x10;
    pbVar1 = (byte *)(*(int *)(param_1 + 0x1c4) + 0xc0);
    *pbVar1 = *pbVar1 | 0x10;
    iVar3 = DAT_00615ffc;
    uVar2 = DAT_006036e8;
    if ((DAT_005a69f0 == 0) || (param_1 != *(int *)(DAT_005a69f0 + 0x2fc))) {
      *(int *)(&DAT_00615f80 + DAT_00615ffc * 8) = param_1;
      *(undefined4 *)(&DAT_00615f84 + iVar3 * 8) = uVar2;
      FUN_0044a4e0();
      return;
    }
  }
  return;
}

