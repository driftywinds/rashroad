
DName * thunk_FUN_0048f83a(DName *param_1)

{
  uint uVar1;
  DNameStatus DVar2;
  Tokens TVar3;
  undefined8 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*DAT_005d56b0 == '\0') {
    DVar2 = 1;
LAB_0048f8f7:
    DName::DName(param_1,DVar2);
    return param_1;
  }
  uVar1 = (int)*DAT_005d56b0 - 0x41;
  DAT_005d56b0 = DAT_005d56b0 + 1;
  DVar2 = 2;
  if (0x16 < uVar1) goto LAB_0048f8f7;
  uStack_c = 0;
  uVar1 = uVar1 & 0xfffffffe;
  uStack_8 = 2;
  if (uVar1 < 0xd) {
    if (uVar1 == 0xc) {
      TVar3 = 7;
    }
    else if (uVar1 == 0) {
      TVar3 = 1;
    }
    else if (uVar1 == 2) {
      TVar3 = 2;
    }
    else if (uVar1 == 4) {
      TVar3 = 4;
    }
    else if (uVar1 == 6) {
      TVar3 = 3;
    }
    else {
      if (uVar1 != 8) goto LAB_0048f8e5;
      TVar3 = 5;
    }
  }
  else if (uVar1 == 0xe) {
    TVar3 = 8;
  }
  else if (uVar1 == 0x10) {
    TVar3 = 6;
  }
  else if (uVar1 == 0x12) {
    TVar3 = 9;
  }
  else if (uVar1 == 0x14) {
    TVar3 = 10;
  }
  else {
    if (uVar1 != 0x16) goto LAB_0048f8e5;
    TVar3 = 0xb;
  }
  uStack_14 = UnDecorator::UScore(TVar3);
  DName::operator=((DName *)&uStack_c,(StringLiteral *)&uStack_14);
LAB_0048f8e5:
  *(undefined4 *)param_1 = uStack_c;
  *(undefined4 *)(param_1 + 4) = uStack_8;
  return param_1;
}

