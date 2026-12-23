
void __fastcall thunk_FUN_0041ef60(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 < DAT_0060bce0) {
    iVar2 = thunk_FUN_0046c800();
    *(undefined4 *)(iVar2 + 0x40) = (&DAT_006026e0)[param_2 * -0x20];
    iVar1 = *param_1;
    param_1[3] = param_1[1] + 0x1000000;
    *param_1 = ((param_1[2] - iVar1) * param_2 * 0x20 >> 5) + iVar1;
    thunk_FUN_0046dcc0();
    if ((param_2 * 0x20 != 0) && (*param_1 < DAT_0060bce0)) {
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(&DAT_00602660 + param_2 * 0x80);
      iVar2 = param_1[2];
      param_1[2] = *param_1;
      *param_1 = iVar1;
      thunk_FUN_0046dcc0();
      param_1[2] = iVar2;
    }
  }
  return;
}

