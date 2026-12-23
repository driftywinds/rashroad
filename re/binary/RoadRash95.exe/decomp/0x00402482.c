
undefined4
thunk_FUN_004b9962(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 auStack_60 [24];
  undefined4 uStack_48;
  undefined1 uStack_44;
  int *piStack_38;
  undefined1 *puStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int aiStack_c [2];
  
  thunk_FUN_004a52a0(param_5);
  uStack_14 = param_6;
  iStack_10 = param_4;
  aiStack_c[0] = param_3;
  uStack_24 = param_1;
  uStack_20 = param_2;
  if ((param_3 == 0) || (param_4 == 0)) {
    uStack_44 = 1;
    uStack_48 = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,auStack_60);
    uVar1 = 0xffffffff;
  }
  else {
    piStack_38 = aiStack_c;
    iStack_18 = param_3;
    puStack_34 = auStack_60;
    iStack_1c = param_3;
    puStack_30 = &uStack_24;
    piStack_2c = &iStack_10;
    puStack_28 = &uStack_14;
    uVar1 = operator()<>(&iStack_1c,&piStack_38,&iStack_18);
  }
  thunk_FUN_004a54e0();
  return uVar1;
}

