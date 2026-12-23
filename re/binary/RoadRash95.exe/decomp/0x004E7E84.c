
void FUN_004e7e84(uint param_1)

{
  if (0 < DAT_005d55e0) {
    MXCSR = MXCSR & 0xffffffc0 | param_1 & 0x3f;
  }
  return;
}

