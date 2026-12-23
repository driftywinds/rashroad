
undefined4 __fastcall thunk_FUN_00464cf0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((&DAT_00603740)[param_2] == param_1) {
    return 0;
  }
  if ((&DAT_005ce1f4)[param_2] == 1) {
    return 1;
  }
  (&DAT_005ce1f4)[param_2] = 1;
  DAT_005ce1f0 = thunk_FUN_0042a5f0(param_1,param_2,3);
  if (DAT_005ce1f0 == 0) {
    uVar1 = thunk_FUN_00465d90();
    return uVar1;
  }
  return 2;
}

