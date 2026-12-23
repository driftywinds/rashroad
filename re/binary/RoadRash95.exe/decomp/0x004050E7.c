
void __fastcall thunk_FUN_0046f830(int *param_1,int param_2,char param_3)

{
  int iVar1;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    if (param_3 != '\0') {
      param_1[3] = 0;
      param_1[2] = 0;
      thunk_FUN_00470a40();
      param_1[9] = 0;
      param_1[0xb] = 0;
      param_1[10] = (*(byte *)((int)param_1 + 0x1b) + 1) * (uint)*(byte *)(param_1 + 6) +
                    (param_1[2] >> 8);
      return;
    }
    param_1[3] = *(int *)(param_2 + 8) + -1;
    param_1[2] = *(int *)(param_2 + 0xc) * 0x100 + -0x100;
    thunk_FUN_00470a40();
    iVar1 = param_1[2] >> 8;
    param_1[10] = iVar1;
    param_1[0xb] = iVar1;
    param_1[9] = iVar1 - (*(byte *)((int)param_1 + 0x1b) + 1) * (uint)*(byte *)(param_1 + 6);
  }
  return;
}

