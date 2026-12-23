
DName * thunk_FUN_00490e29(DName *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  DName *pDVar3;
  undefined4 uVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  DName aDStack_c [4];
  undefined4 uStack_8;
  
  cVar1 = *DAT_005d56b0;
  if (cVar1 == '\0') {
    DName::DName(param_1,1);
  }
  else if ((cVar1 < '0') || ('9' < cVar1)) {
    thunk_FUN_00494592(&uStack_14);
    if (aDStack_c[0] == (DName)0x0) {
LAB_00490ebb:
      if (*DAT_005d56b0 == '\0') {
        pDVar3 = (DName *)DName::DName(aDStack_c,1);
        uVar4 = *(undefined4 *)pDVar3;
      }
      else {
        uVar4 = 0;
        uStack_8 = 2;
        pDVar3 = aDStack_c;
      }
      *(undefined4 *)param_1 = uVar4;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(pDVar3 + 4);
      return param_1;
    }
    DAT_005d56b0 = DAT_005d56b0 + 1;
    if (param_2 == 0x42) {
      FUN_0048ce15(param_1,uStack_14,uStack_10);
    }
    else {
      if (param_2 != 0x41) goto LAB_00490ebb;
      FUN_0048cd91(param_1,uStack_14,uStack_10);
    }
  }
  else {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    uVar2 = (uint)(char)(cVar1 + -0x30);
    thunk_FUN_0048d126(uVar2 + 1,((int)uVar2 >> 0x1f) + (uint)(0xfffffffe < uVar2));
  }
  return param_1;
}

