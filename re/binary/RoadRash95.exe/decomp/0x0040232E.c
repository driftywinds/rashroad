
LRESULT thunk_FUN_0043ce50(int param_1,WPARAM param_2,uint param_3)

{
  LRESULT LVar1;
  
  if (((param_1 < 0) || (param_2 != 9)) || ((param_3 & 0x20000000) == 0)) {
    LVar1 = CallNextHookEx(DAT_005c4994,param_1,param_2,param_3);
    return LVar1;
  }
  return 1;
}

