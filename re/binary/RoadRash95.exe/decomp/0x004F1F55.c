
undefined4 FUN_004f1f55(uint param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *local_1c;
  undefined1 *local_18;
  int local_14;
  uint local_10;
  uint local_c [2];
  
  if (param_1 == 0xfffffffe) {
    *(undefined4 *)(param_4 + 0x20) = 0;
    *(undefined1 *)(param_4 + 0x24) = 1;
    uVar1 = 9;
  }
  else {
    if ((((int)param_1 < 0) || (DAT_005d6570 <= param_1)) ||
       ((*(byte *)((&DAT_005d6308)[(int)param_1 >> 6] + 0x28 + (param_1 & 0x3f) * 0x38) & 1) == 0))
    {
      uVar1 = 9;
    }
    else {
      if ((0 < param_3) || (-1 < param_3)) {
        local_1c = &param_1;
        local_c[0] = param_1;
        local_18 = &param_2;
        local_10 = param_1;
        local_14 = param_4;
        uVar1 = FUN_004f1d37(&local_10,&local_1c,local_c);
        return uVar1;
      }
      uVar1 = 0x16;
    }
    *(undefined4 *)(param_4 + 0x18) = uVar1;
    *(undefined1 *)(param_4 + 0x1c) = 1;
    *(undefined4 *)(param_4 + 0x20) = 0;
    *(undefined1 *)(param_4 + 0x24) = 1;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_4);
  }
  return uVar1;
}

