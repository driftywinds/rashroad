
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0045a6a0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  
  param_3 = param_3 >> 1;
  iVar1 = 0x1bff;
  if (param_3 < 0x1c00) {
    iVar1 = param_3;
  }
  *param_4 = (param_1 - _DAT_00612828) * (&DAT_00597c90)[iVar1] +
             (DAT_00591c0c & 0xfffffffe) * 0x8000;
  iVar1 = 0x1bff;
  if (param_3 < 0x1c00) {
    iVar1 = param_3;
  }
  param_4[1] = (int)(&DAT_005a0000 + (DAT_0061282c - param_2) * (&DAT_00597c90)[iVar1]);
  return;
}

