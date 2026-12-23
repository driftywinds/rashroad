
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00440d90(uint param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined1 uStack_48;
  char acStack_47 [63];
  undefined4 uStack_8;
  
  if (7 < param_1) {
    uStack_8 = 0x440da6;
    thunk_FUN_0043a4e0();
    DAT_005c52d4 = 0;
    uStack_8 = 0x440dbe;
    thunk_FUN_0042b1b0();
    return;
  }
  pcVar1 = &DAT_005c4fc0 + param_1 * 0x3c;
  if ((&DAT_005c4fc0)[param_1 * 0x3c] == '\0') {
    return;
  }
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_47 + 0x43);
  uStack_48 = DAT_006041a0;
  pcVar3 = pcVar1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar3[(int)(acStack_47 + (-1 - (int)pcVar1))] = cVar2;
  } while (cVar2 != '\0');
  pcVar3 = acStack_47;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (DAT_0061805a == '\0') {
    thunk_FUN_00476af0(1,pcVar3 + (2 - (int)(acStack_47 + 1)),1);
  }
  else {
    thunk_FUN_00441170(&uStack_48,pcVar3 + (2 - (int)(acStack_47 + 1)));
  }
  thunk_FUN_00442ef0(pcVar1);
  return;
}

