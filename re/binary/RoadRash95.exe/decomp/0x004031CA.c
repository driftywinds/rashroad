
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004031ca(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 uStack_48;
  char acStack_47 [63];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_47 + 0x43);
  uStack_48 = DAT_006041a0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar2[(int)(acStack_47 + (-1 - (int)param_1))] = cVar1;
  } while (cVar1 != '\0');
  pcVar2 = acStack_47;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (DAT_0061805a == '\0') {
    thunk_FUN_00476af0(1,pcVar2 + (2 - (int)(acStack_47 + 1)),1);
  }
  else {
    thunk_FUN_00441170(&uStack_48,pcVar2 + (2 - (int)(acStack_47 + 1)));
  }
  thunk_FUN_00442ef0(param_1);
  return;
}

