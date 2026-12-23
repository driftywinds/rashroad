
uint FUN_004d756f(int param_1,undefined4 *param_2)

{
  uint in_EAX;
  int iVar1;
  
  if (param_2[2] == 0) {
    in_EAX = param_2[1] - 2;
    if ((in_EAX < 2) && (in_EAX = FUN_004d7776(*param_2,param_2[1]), (char)in_EAX != '\0')) {
      iVar1 = thunk_FUN_004e8a5b(param_1,0x40,*param_2,param_2[1]);
      if ((iVar1 != 0) ||
         (iVar1 = thunk_FUN_004e8a5b(param_1 + 0x120,0x55,*param_2,param_2[1]), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

