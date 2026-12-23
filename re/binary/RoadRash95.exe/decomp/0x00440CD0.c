
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00440cd0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char local_1f [23];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1f + 0x1b);
  thunk_FUN_00456b50();
  pcVar2 = &DAT_006041ac;
  if (DAT_006041ac == '\0') {
    pcVar2 = &DAT_00612880;
  }
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar3[(int)(local_1f + (-1 - (int)pcVar2))] = cVar1;
  } while (cVar1 != '\0');
  DAT_005c51b0 = param_2;
  thunk_FUN_00456820();
  return;
}

