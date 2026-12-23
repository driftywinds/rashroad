
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0046ded0(void)

{
  HDC hDC;
  HBRUSH hbr;
  tagRECT local_28;
  RECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if ((DAT_005ce8a4 != 0) && (DAT_005ce8a8 != 0)) {
    GetClientRect(DAT_005ce858,&local_28);
    if ((local_28.right - local_28.left != DAT_005ce8a4) ||
       (local_28.bottom - local_28.top != DAT_005ce8a8)) {
      FUN_0046e0f0();
    }
  }
  hDC = GetDC(DAT_005ce858);
  if (hDC != (HDC)0x0) {
    hbr = GetStockObject(4);
    GetClientRect(DAT_005ce858,&local_28);
    if (local_28.top < DAT_005ce898) {
      local_18.left = local_28.left;
      local_18.right = local_28.right;
      local_18.top = local_28.top;
      local_18.bottom = DAT_005ce898;
      FillRect(hDC,&local_18,hbr);
    }
    if (DAT_005ce8a0 < local_28.bottom) {
      local_18.left = local_28.left;
      local_18.right = local_28.right;
      local_18.bottom = local_28.bottom;
      local_18.top = DAT_005ce8a0;
      FillRect(hDC,&local_18,hbr);
    }
    if (local_28.left < DAT_005ce894) {
      local_18.right = DAT_005ce894;
      local_18.left = local_28.left;
      local_18.bottom = DAT_005ce8a0;
      local_18.top = DAT_005ce898;
      FillRect(hDC,&local_18,hbr);
    }
    if (DAT_005ce89c < local_28.right) {
      local_18.left = DAT_005ce89c;
      local_18.right = local_28.right;
      local_18.top = DAT_005ce898;
      local_18.bottom = DAT_005ce8a0;
      FillRect(hDC,&local_18,hbr);
    }
    SetStretchBltMode(hDC,3);
    StretchDIBits(hDC,DAT_005ce894,DAT_005ce898,DAT_005ce89c - DAT_005ce894,
                  DAT_005ce8a0 - DAT_005ce898,0,0,DAT_005ce85c,DAT_005ce860,DAT_005ce864,
                  (BITMAPINFO *)&DAT_005ce868,0,0xcc0020);
    ReleaseDC(DAT_005ce858,hDC);
  }
  return;
}

