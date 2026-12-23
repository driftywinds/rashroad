
bool FUN_004e01af(int param_1)

{
  bool bVar1;
  
  bVar1 = DAT_005d62fc == (DAT_005a58c0 | 1);
  DAT_005d62fc = 0;
  if (param_1 != 0) {
    DAT_005d62fc = DAT_005a58c0 | 1;
  }
  return bVar1;
}

