
void __fastcall thunk_FUN_00473290(int *param_1,int *param_2,int *param_3,undefined1 *param_4)

{
  if (*param_1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    *param_3 = 0;
    param_3[1] = 0;
    param_4[1] = 0;
    *param_4 = 0;
  }
  *param_2 = (int)*(short *)((int)param_1 + 0x16);
  param_2[1] = (int)*(short *)((int)param_1 + 0x1a);
  *param_3 = (int)*(short *)((int)param_1 + 0x1e);
  param_3[1] = (int)*(short *)((int)param_1 + 0x22);
  *param_4 = *(undefined1 *)(param_1[4] + 0x10);
  param_4[1] = *(undefined1 *)(param_1[4] + 0x11);
  return;
}

