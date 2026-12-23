
void __fastcall thunk_FUN_0046e230(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_005ce89c - DAT_005ce894;
  if (DAT_005ce89c - DAT_005ce894 < 1) {
    iVar1 = 1;
  }
  iVar2 = DAT_005ce8a0 - DAT_005ce898;
  if (DAT_005ce8a0 - DAT_005ce898 < 1) {
    iVar2 = 1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = ((param_1 - DAT_005ce894) * DAT_005ce85c) / iVar1;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = ((param_2 - DAT_005ce898) * DAT_005ce860) / iVar2;
  }
  return;
}

