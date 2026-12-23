
void __fastcall thunk_FUN_0046eb50(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_005ce8a0 - DAT_005ce898;
  if (DAT_005ce85c < 1) {
    DAT_005ce85c = 1;
  }
  if (DAT_005ce860 < 1) {
    DAT_005ce860 = 1;
  }
  iVar1 = DAT_005ce860;
  if (param_3 != (int *)0x0) {
    *param_3 = ((DAT_005ce89c - DAT_005ce894) * param_1) / DAT_005ce85c + DAT_005ce894;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = (iVar2 * param_2) / iVar1 + DAT_005ce898;
  }
  return;
}

