
void __fastcall thunk_FUN_0045bde0(undefined *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 == (undefined *)0x10) {
    param_1 = &DAT_005a0410;
    iVar2 = DAT_005a0a68;
    if (param_2 < 0xe6) {
      param_2 = 0xe6;
      goto LAB_0045be18;
    }
  }
  else if (param_1 == (undefined *)0x11) {
    param_1 = &DAT_005a06b0;
    iVar2 = DAT_005a0a6c;
    if (param_2 < 0xa0) {
      param_2 = 0xa0;
      goto LAB_0045be18;
    }
  }
  if (0x118 < param_2) {
    param_2 = 0x118;
  }
LAB_0045be18:
  if (iVar2 != 0) {
    piVar1 = (int *)(param_1 + 0x14);
    do {
      if (*piVar1 == 0) {
        *piVar1 = param_2;
      }
      piVar1 = piVar1 + 0xe;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

