
void FUN_004f8f3f(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 in_ZF;
  unkbyte10 extraout_ST0;
  
  uVar1 = __fload_withFB();
  if ((bool)in_ZF) {
    if (((uVar1 & 0xfffff) == 0) && (param_1 == 0)) {
      if ((uVar1 & 0x80000000) == 0) goto LAB_004f8f75;
    }
    else {
      thunk_FUN_004f9aec();
    }
  }
  else if (((((param_2 & 0x7ff00000) != 0) || ((param_2 & 0xfffff) != 0)) || (param_1 != 0)) &&
          ((param_2 & 0x80000000) == 0)) {
    log2(extraout_ST0);
LAB_004f8f75:
    if (DAT_005d6810 == 0) {
      __math_exit();
      return;
    }
    goto LAB_0040281a;
  }
  if (DAT_005d6810 == 0) {
    __startOneArgErrorHandling();
    return;
  }
LAB_0040281a:
  FUN_004f9b5e();
  return;
}

