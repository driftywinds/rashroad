
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * __thiscall thunk_FUN_0048d07a(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  char extraout_CL;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  char acStack_d [5];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_d + 9);
  acStack_d[2] = 0;
  bVar1 = false;
  *param_1 = 0;
  param_1[1] = 0;
  pcVar3 = acStack_d + 2;
  lVar4 = CONCAT44(param_3,param_2);
  if ((param_3 < 1) && (lVar4 = CONCAT44(param_3,param_2), param_3 < 0)) {
    bVar1 = true;
    lVar4 = CONCAT44(-(param_3 + (uint)(param_2 != 0)),-param_2);
  }
  do {
    pcVar2 = pcVar3;
    pcVar3 = pcVar2 + -1;
    lVar4 = __aulldvrm(lVar4,10,0);
    *pcVar3 = extraout_CL + '0';
  } while (lVar4 != 0);
  if (bVar1) {
    pcVar3 = pcVar2 + -2;
    *pcVar3 = '-';
  }
  thunk_FUN_0048cc6d(pcVar3,acStack_d + (2 - (int)pcVar3));
  return param_1;
}

