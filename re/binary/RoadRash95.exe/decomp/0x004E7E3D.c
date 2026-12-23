
void FUN_004e7e3d(uint param_1)

{
  if (0 < DAT_005d55e0) {
    MXCSR = MXCSR & 0xffff003f | param_1 & 0xffc0;
  }
  return;
}

