
undefined4 thunk_FUN_004bcd3d(undefined1 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *puStack_24;
  int iStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int aiStack_c [2];
  
  if ((param_2 != 0) && (param_3 != 0)) {
    if (param_4 != 0) {
      puStack_24 = &param_4;
      aiStack_c[0] = param_4;
      iStack_20 = param_5;
      puStack_1c = &param_1;
      puStack_18 = &param_2;
      puStack_14 = &param_3;
      iStack_10 = param_4;
      uVar1 = operator()<>(&iStack_10,&puStack_24,aiStack_c);
      return uVar1;
    }
    *(undefined1 *)(param_5 + 0x1c) = 1;
    *(undefined4 *)(param_5 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_5);
  }
  return 0;
}

