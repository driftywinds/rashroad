
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00441e50(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_48;
  char local_47 [63];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_47 + 0x43);
  local_48 = DAT_006041a0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar2[(int)(local_47 + (-1 - (int)param_1))] = cVar1;
  } while (cVar1 != '\0');
  pcVar2 = local_47;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (DAT_0061805a == '\0') {
    thunk_FUN_00476af0(1,pcVar2 + (2 - (int)(local_47 + 1)),1);
  }
  else {
    thunk_FUN_00441170(&local_48,pcVar2 + (2 - (int)(local_47 + 1)));
  }
  thunk_FUN_00442ef0(param_1);
  return;
}

