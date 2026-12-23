
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * __thiscall
thunk_FUN_0048d126(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char extraout_CL;
  char *pcVar1;
  longlong lVar2;
  char acStack_d [5];
  undefined4 uStack_8;
  
  lVar2 = CONCAT44(param_3,param_2);
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_d + 9);
  acStack_d[1] = 0;
  pcVar1 = acStack_d + 1;
  *param_1 = 0;
  param_1[1] = 0;
  do {
    pcVar1 = pcVar1 + -1;
    lVar2 = __aulldvrm(lVar2,10,0);
    *pcVar1 = extraout_CL + '0';
  } while (lVar2 != 0);
  thunk_FUN_0048cc6d(pcVar1,acStack_d + (1 - (int)pcVar1));
  return param_1;
}

