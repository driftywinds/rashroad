
void __fastcall thunk_FUN_00470c50(int *param_1,int param_2,char param_3)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    if (param_3 != '\0') {
      param_1[1] = (int)*(short *)(param_2 + 0xc);
      param_1[2] = 0;
      return;
    }
    param_1[1] = (int)*(short *)(param_2 + 0xe);
    param_1[2] = *(int *)(param_2 + 8) << 8;
  }
  return;
}

