
void FUN_004ec7d3(void)

{
  char in_AL;
  int unaff_EBP;
  uint unaff_ESI;
  
  if (in_AL == '\0') {
    *(byte *)((&DAT_005d6308)[(int)unaff_ESI >> 6] + 0x28 + (unaff_ESI & 0x3f) * 0x38) =
         *(byte *)((&DAT_005d6308)[(int)unaff_ESI >> 6] + 0x28 + (unaff_ESI & 0x3f) * 0x38) & 0xfe;
  }
  ___acrt_lowio_unlock_fh(*(undefined4 *)(unaff_EBP + -0x20));
  return;
}

