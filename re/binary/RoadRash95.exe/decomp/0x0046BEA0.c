
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0046bea0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  if (param_1 == 0) {
    iVar1 = (int)(*(int *)(DAT_005a69ec + 0x260) * param_2) / 0x7fff;
    _DAT_00603660 = iVar1;
  }
  else if ((param_1 == 2) || (param_1 == 9)) {
    DAT_00603664 = param_2 / 800;
    return param_2 * 0x51eb851f;
  }
  return iVar1;
}

