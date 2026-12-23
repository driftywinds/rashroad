
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0046e630(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  HDC hDC;
  HBRUSH hbr;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  tagRECT tStack_428;
  RECT RStack_418;
  uint auStack_408 [256];
  uint uStack_8;
  
  iVar2 = DAT_005ce85c;
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_408 + 0x101);
  if ((((DAT_005ce858 != (HWND)0x0) && (DAT_005ce864 != (uint *)0x0)) && (param_1 != (byte *)0x0))
     && (param_3 != 0)) {
    iVar6 = 0;
    puVar4 = (undefined1 *)(param_3 + 2);
    do {
      auStack_408[iVar6] = (uint)CONCAT21(CONCAT11(puVar4[-2],puVar4[-1]),*puVar4);
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 4;
    } while (iVar6 < 0x100);
    iVar6 = DAT_005ce860;
    puVar7 = DAT_005ce864;
    if (0 < DAT_005ce860) {
      do {
        if (0 < iVar2) {
          pbVar3 = param_1;
          iVar5 = iVar2;
          do {
            bVar1 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            *puVar7 = auStack_408[bVar1];
            puVar7 = puVar7 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        param_1 = param_1 + param_2;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    thunk_FUN_00464140(DAT_005ce860);
    if (((DAT_005ce8a4 != 0) && (DAT_005ce8a8 != 0)) &&
       ((GetClientRect(DAT_005ce858,&tStack_428), tStack_428.right - tStack_428.left != DAT_005ce8a4
        || (tStack_428.bottom - tStack_428.top != DAT_005ce8a8)))) {
      FUN_0046e0f0();
    }
    hDC = GetDC(DAT_005ce858);
    if (hDC != (HDC)0x0) {
      hbr = GetStockObject(4);
      GetClientRect(DAT_005ce858,&tStack_428);
      if (tStack_428.top < DAT_005ce898) {
        RStack_418.left = tStack_428.left;
        RStack_418.right = tStack_428.right;
        RStack_418.top = tStack_428.top;
        RStack_418.bottom = DAT_005ce898;
        FillRect(hDC,&RStack_418,hbr);
      }
      if (DAT_005ce8a0 < tStack_428.bottom) {
        RStack_418.left = tStack_428.left;
        RStack_418.right = tStack_428.right;
        RStack_418.bottom = tStack_428.bottom;
        RStack_418.top = DAT_005ce8a0;
        FillRect(hDC,&RStack_418,hbr);
      }
      if (tStack_428.left < DAT_005ce894) {
        RStack_418.right = DAT_005ce894;
        RStack_418.left = tStack_428.left;
        RStack_418.bottom = DAT_005ce8a0;
        RStack_418.top = DAT_005ce898;
        FillRect(hDC,&RStack_418,hbr);
      }
      if (DAT_005ce89c < tStack_428.right) {
        RStack_418.left = DAT_005ce89c;
        RStack_418.right = tStack_428.right;
        RStack_418.top = DAT_005ce898;
        RStack_418.bottom = DAT_005ce8a0;
        FillRect(hDC,&RStack_418,hbr);
      }
      SetStretchBltMode(hDC,3);
      StretchDIBits(hDC,DAT_005ce894,DAT_005ce898,DAT_005ce89c - DAT_005ce894,
                    DAT_005ce8a0 - DAT_005ce898,0,0,DAT_005ce85c,DAT_005ce860,DAT_005ce864,
                    (BITMAPINFO *)&DAT_005ce868,0,0xcc0020);
      ReleaseDC(DAT_005ce858,hDC);
    }
  }
  return;
}

