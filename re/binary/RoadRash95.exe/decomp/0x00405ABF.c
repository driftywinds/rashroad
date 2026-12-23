
void __fastcall thunk_FUN_004736b0(int *param_1,int param_2,char param_3)

{
  int iVar1;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    if (param_3 != '\0') {
      param_1[3] = 0;
      param_1[4] = param_2 + 0x10;
      param_1[5] = (uint)*(byte *)(param_2 + 0x18) << 0x10;
      param_1[6] = (uint)*(byte *)(param_2 + 0x19) << 0x10;
      param_1[7] = (uint)*(byte *)(param_2 + 0x1c) << 0x10;
      param_1[8] = (uint)*(byte *)(param_2 + 0x1d) << 0x10;
      param_1[2] = 0;
      param_1[1] = *(int *)(param_2 + 4 + (*(int *)(param_2 + 8) * 9 + -5) * 4) << 8;
      return;
    }
    iVar1 = *(int *)(param_2 + 8) + -1;
    param_1[3] = iVar1;
    param_2 = param_2 + (iVar1 * 9 + 4) * 4;
    param_1[4] = param_2;
    param_1[5] = (uint)*(byte *)(param_2 + 10) << 0x10;
    param_1[6] = (uint)*(byte *)(param_2 + 0xb) << 0x10;
    param_1[7] = (uint)*(byte *)(param_2 + 0xe) << 0x10;
    param_1[8] = (uint)*(byte *)(param_2 + 0xf) << 0x10;
    param_1[2] = *(int *)(param_2 + 4) << 8;
    param_1[1] = *(int *)(param_2 + 4) << 8;
  }
  return;
}

