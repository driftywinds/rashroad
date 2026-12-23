
undefined4 FUN_004d1a62(int *param_1,int *param_2,wchar_t *param_3)

{
  int iVar1;
  wchar_t wVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t *pwVar6;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (wchar_t *)0x0) {
      pwVar4 = common_getenv_nolock<wchar_t>(param_3);
      if (pwVar4 != (wchar_t *)0x0) {
        pwVar6 = pwVar4;
        do {
          wVar2 = *pwVar6;
          pwVar6 = pwVar6 + 1;
        } while (wVar2 != L'\0');
        iVar1 = ((int)pwVar6 - (int)(pwVar4 + 1) >> 1) + 1;
        iVar5 = thunk_FUN_004db440(iVar1,2);
        *param_1 = iVar5;
        if (iVar5 == 0) {
          puVar3 = (undefined4 *)thunk_FUN_004dc155();
          *puVar3 = 0xc;
          return 0xc;
        }
        iVar5 = thunk_FUN_004e6a22(iVar5,iVar1,pwVar4);
        if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        if (param_2 != (int *)0x0) {
          *param_2 = iVar1;
        }
      }
      return 0;
    }
  }
  puVar3 = (undefined4 *)thunk_FUN_004dc155();
  *puVar3 = 0x16;
  thunk_FUN_004dbef6();
  return 0x16;
}

