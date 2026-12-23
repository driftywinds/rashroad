
undefined4 ___acrt_DownlevelLocaleNameToLCID(int param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_004f62de(param_1);
    if ((-1 < (int)uVar1) && (uVar1 < 0xe4)) {
      return *(undefined4 *)(&DAT_00586770 + uVar1 * 8);
    }
  }
  return 0;
}

