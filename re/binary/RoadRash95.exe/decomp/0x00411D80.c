
undefined4 FUN_00411d80(void)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  short *local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = thunk_FUN_00458540(&DAT_00504214);
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_00458540(&DAT_0050422c);
  }
  _memset(&DAT_005a6910,0,0x48);
  if ((iVar1 != 0) && (iVar1 = thunk_FUN_00428fe0(&DAT_005a6910,&DAT_005a692c), iVar1 == 0)) {
    if ((*DAT_005a6910 == 1) && (iVar1 = thunk_FUN_00429320(&DAT_005a692c), iVar1 == 0)) {
      local_20 = 0;
      DAT_005a6948 = (uint)(*(int *)(DAT_005a6910 + 4) << 4) / 0xb;
      DAT_005a6944 = DAT_005a6948 * 0xb;
      local_2c = 0x14;
      local_28 = 0xe0;
      local_1c = DAT_005a6910;
      local_24 = DAT_005a6944 + 1;
      iVar1 = (**(code **)(*DAT_005abc98 + 0xc))(DAT_005abc98,&local_2c,&DAT_005a690c,0);
      if (iVar1 == 0) {
        DAT_005a6940 = DAT_005a690c;
        DAT_005a6951 = 0;
        DAT_005a6954 = iVar1;
        iVar1 = (**(code **)(*DAT_005a690c + 0x2c))
                          (DAT_005a690c,0,DAT_005a6944,&local_c,&local_8,&local_10,local_14,0);
        if (iVar1 == 0) {
          if (local_8 != 0) {
            thunk_FUN_004291e0(local_c,&DAT_005a6918,local_18);
          }
          iVar1 = (**(code **)(*DAT_005a690c + 0x4c))(DAT_005a690c,local_c,local_8,local_10,0);
          if (iVar1 == 0) {
            DAT_005a694c = iVar1;
            DAT_005a6950 = 0;
            return 0;
          }
        }
      }
    }
    else {
      thunk_FUN_00428d20();
    }
  }
  return 1;
}

