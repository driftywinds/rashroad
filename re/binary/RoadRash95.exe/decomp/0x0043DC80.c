
LRESULT FUN_0043dc80(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      GetCursorPos((LPPOINT)&DAT_005c4038);
      return 0;
    }
    if (param_2 == 1) {
      return 0;
    }
  }
  else if (((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x207)) {
    DAT_005c4040 = param_1;
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0043dcc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}

