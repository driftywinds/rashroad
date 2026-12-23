
float10 thunk_FUN_004f8800(ulonglong param_1)

{
  ushort in_FPUControlWord;
  float10 fVar1;
  undefined1 auVar2 [16];
  
  if (1 < DAT_005d55e0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_1;
    auVar2 = roundsd(auVar2,auVar2,10);
    return (float10)auVar2._0_8_;
  }
  if ((DAT_0061b0b4 == 0) || ((MXCSR & 0x7f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    fVar1 = (float10)FUN_004f9081();
    return fVar1;
  }
  fVar1 = (float10)FUN_004f8820();
  return fVar1;
}

