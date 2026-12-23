
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f8820(double param_1)

{
  uint uVar1;
  undefined1 in_XMM0 [16];
  ulonglong uVar2;
  double dVar3;
  longlong lVar4;
  
  uVar1 = in_XMM0._4_4_ >> 0x14;
  lVar4 = CONCAT44(_UNK_005890a4,_DAT_005890a0 - (in_XMM0._4_4_ >> 0x14 & _DAT_005890c0));
  uVar2 = (ulonglong)in_XMM0._0_8_ >> lVar4;
  if ((uVar1 & 0x800) == 0) {
    dVar3 = (double)(uVar2 << lVar4);
    if (uVar1 < 0x3ff) {
      return (float10)(double)(-(ulonglong)(_DAT_005890b0 < param_1) & _DAT_00589090);
    }
    if (uVar1 < 0x433) {
      return (float10)(dVar3 + (double)(-(ulonglong)(dVar3 < param_1) & _DAT_00589090));
    }
  }
  else {
    if (uVar1 < 0xbff) {
      return (float10)_DAT_005890d0;
    }
    if (uVar1 < 0xc33) {
      return (float10)(double)(uVar2 << lVar4);
    }
  }
  if (NAN(in_XMM0._0_8_)) {
    thunk_FUN_004f8c0d(&param_1,&param_1,&param_1,0x3ec);
  }
  return (float10)param_1;
}

