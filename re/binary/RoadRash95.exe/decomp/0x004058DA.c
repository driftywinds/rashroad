
void thunk_FUN_0045ac50(void)

{
  int iVar1;
  int iVar2;
  
  thunk_FUN_0042af80();
  DAT_00612848 = 0xffffffff;
  if (((DAT_005a69ec != 0) && (iVar1 = *(int *)(DAT_005a69ec + 0x54), iVar1 != 0)) &&
     (*(char *)(*(int *)(iVar1 + 0x28) + 0x1c) == '\x02')) {
    DAT_005cd1c1 = ~*(byte *)(iVar1 + 0x36) & 1;
  }
  FUN_00459cb0(0x31,&DAT_00612828,(int)(char)DAT_005cd1c1);
  iVar2 = -1;
  iVar1 = *(int *)((&DAT_0060bd14)[DAT_0059ec90 * 0x89] + 0xc);
  if ((*(char *)(iVar1 + 0x3c) == '\x01') || (*(char *)(iVar1 + 0x3c) == '\x03')) {
    if (*(int *)(iVar1 + 0x154) < 1) {
      iVar2 = 0;
    }
    else if (*(int *)(iVar1 + 0x160) < 1) {
      iVar2 = 1;
    }
  }
  thunk_FUN_00469770();
  if (-1 < iVar2) {
    thunk_FUN_0041ed80();
  }
  thunk_FUN_0044ae10();
  FUN_0045a790();
  iVar1 = DAT_0059ec90;
  while (iVar1 = iVar1 + -1, 0 < iVar1) {
    FUN_0045a790();
    FUN_0045a870();
    thunk_FUN_0044ac50();
  }
  FUN_0045a870();
  thunk_FUN_0045d290();
  thunk_FUN_0046c7c0();
  thunk_FUN_00467b80();
  return;
}

