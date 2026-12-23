
undefined4 thunk_FUN_004ccb67(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  short sVar3;
  bool bVar4;
  
  sVar3 = (short)param_2;
  if (sVar3 == -1) goto LAB_004ccbab;
  if (param_1 == 0) {
LAB_004ccba7:
    uVar2 = 1;
  }
  else {
    if (param_1 == 1) {
      if (4 < (ushort)(sVar3 - 9U)) {
        bVar4 = sVar3 == 0x20;
        goto LAB_004ccba5;
      }
    }
    else if (param_1 == 8) {
      cVar1 = thunk_FUN_004cfcfb(param_2);
      bVar4 = cVar1 == '\0';
LAB_004ccba5:
      if (!bVar4) goto LAB_004ccba7;
    }
LAB_004ccbab:
    uVar2 = 0;
  }
  return uVar2;
}

