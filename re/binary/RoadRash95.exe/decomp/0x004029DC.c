
void __fastcall thunk_FUN_0042aff0(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = DAT_005abce0;
  if (param_2 != 0x102) {
    if ((param_2 == 0x100) && (param_3 == 0x2e)) {
      _memset(&DAT_00604441,0,0x51);
      DAT_005abce4 = &DAT_00604440;
      DAT_00604440 = 0x7c;
      thunk_FUN_00439160();
      return;
    }
    return;
  }
  if (param_3 == 8) {
    if (&DAT_00604440 < DAT_005abce4) {
      *DAT_005abce4 = 0;
      DAT_005abce4 = DAT_005abce4 + -1;
      *DAT_005abce4 = 0x7c;
      thunk_FUN_00439160();
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0042b0fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    MessageBeep();
    return;
  }
  if (param_3 == 0xd) {
    pcVar4 = &DAT_00604440;
    do {
      pcVar3 = pcVar4;
      pcVar4 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    pcVar3[-1] = '\0';
    pcVar4 = &DAT_00604440;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar4[iVar2 + -0x604441] = cVar1;
    } while (cVar1 != '\0');
  }
  else if (param_3 != 0x1b) {
    pcVar4 = &DAT_00604440;
    do {
      pcVar3 = pcVar4;
      pcVar4 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    if (pcVar3 + -0x604440 < DAT_005abcec) {
      *DAT_005abce4 = (char)param_3;
      DAT_005abce4 = DAT_005abce4 + 1;
      *DAT_005abce4 = 0x7c;
      thunk_FUN_00439160();
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0042b05e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    MessageBeep();
    return;
  }
  iVar2 = DAT_005abce8;
  DAT_005abcf0 = 0;
  *(int *)(DAT_005abce8 + 0x34) = param_3;
  (**(code **)(iVar2 + 0x2c))();
  ShowCursor(1);
  ShowCursor(1);
  thunk_FUN_004398f0();
  return;
}

