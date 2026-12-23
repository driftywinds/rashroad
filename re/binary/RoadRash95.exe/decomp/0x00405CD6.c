
void __cdecl ___security_init_cookie(void)

{
  if ((DAT_005a58c0 == 0xbb40e64e) || ((DAT_005a58c0 & 0xffff0000) == 0)) {
    DAT_005a58c0 = FUN_00489e6b();
    if (DAT_005a58c0 == 0xbb40e64e) {
      DAT_005a58c0 = 0xbb40e64f;
    }
    else if ((DAT_005a58c0 & 0xffff0000) == 0) {
      DAT_005a58c0 = DAT_005a58c0 | (DAT_005a58c0 | 0x4711) << 0x10;
    }
  }
  DAT_005a5900 = ~DAT_005a58c0;
  return;
}

