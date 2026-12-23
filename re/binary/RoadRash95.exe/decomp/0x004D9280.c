
void FUN_004d9280(void)

{
  uint uVar1;
  int unaff_EBP;
  int unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    if (unaff_EDI != 0) {
      uVar1 = *(uint *)(unaff_EBP + -0x1c);
      *(byte *)((&DAT_005d6308)[(int)uVar1 >> 6] + 0x28 + (uVar1 & 0x3f) * 0x38) =
           *(byte *)((&DAT_005d6308)[(int)uVar1 >> 6] + 0x28 + (uVar1 & 0x3f) * 0x38) & 0xfe;
    }
    ___acrt_lowio_unlock_fh(*(undefined4 *)(unaff_EBP + -0x1c));
  }
  return;
}

