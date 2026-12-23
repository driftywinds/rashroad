
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * __thiscall FUN_0048d126(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char extraout_CL;
  char *pcVar1;
  longlong lVar2;
  char local_d [5];
  undefined4 local_8;
  
  lVar2 = CONCAT44(param_3,param_2);
  local_8 = DAT_005a58c0 ^ (uint)(local_d + 9);
  local_d[1] = 0;
  pcVar1 = local_d + 1;
  *param_1 = 0;
  param_1[1] = 0;
  do {
    pcVar1 = pcVar1 + -1;
    lVar2 = __aulldvrm(lVar2,10,0);
    *pcVar1 = extraout_CL + '0';
  } while (lVar2 != 0);
  thunk_FUN_0048cc6d(pcVar1,local_d + (1 - (int)pcVar1));
  return param_1;
}

