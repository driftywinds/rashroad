
void __fastcall thunk_FUN_0045c4b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (&DAT_006061f4)[(char)(&DAT_005a1b70)[param_2] * 2];
  *param_1 = (&DAT_006061f0)[(char)(&DAT_005a1b70)[param_2] * 2];
  param_1[1] = uVar1;
  param_1[2] = (&PTR_PTR_005a222c)[(char)(&DAT_005a1b70)[param_2]];
  thunk_FUN_0044e490();
  thunk_FUN_0044e840();
  param_1[3] = 0;
  thunk_FUN_0044e380();
  return;
}

