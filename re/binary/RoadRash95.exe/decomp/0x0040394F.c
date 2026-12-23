
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall thunk_FUN_00463e20(HDC param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HDC pHVar4;
  HGDIOBJ h;
  undefined4 uVar5;
  void *pvStack_58;
  uint uStack_54;
  HBITMAP pHStack_50;
  HGDIOBJ pvStack_4c;
  HDC pHStack_48;
  HGDIOBJ pvStack_44;
  HDC pHStack_40;
  uint uStack_3c;
  BLENDFUNCTION BStack_38;
  BITMAPINFO BStack_34;
  uint uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)&(&BStack_34)[1].bmiHeader.biWidth;
  uStack_54 = param_2;
  pHStack_48 = param_1;
  if ((DAT_005cdbf0 == '\0') && (thunk_FUN_004649d0(), DAT_005cdbf0 == '\0')) {
    return 0;
  }
  if ((param_1 != (HDC)0x0) && (param_2 < 0x47)) {
    iVar3 = FUN_00463c30();
    iVar2 = DAT_005ce068;
    pvStack_44 = (HGDIOBJ)(&DAT_005cdbf8)[iVar3 * 0x47 + param_2];
    if (pvStack_44 != (HGDIOBJ)0x0) {
LAB_00463ea2:
      uStack_3c = (uint)(ushort)(&DAT_005066e8)[iVar3 * 0x47 + param_2];
      if ((DAT_005cdbf1 != '\0') || (DAT_005cdbf2 != '\0')) {
        if (DAT_005ce068 < 8) {
          iVar1 = DAT_005ce068 * 4;
          DAT_005ce068 = DAT_005ce068 + 1;
          (&DAT_005ce070)[iVar1] = iVar3;
          (&DAT_005ce074)[iVar2 * 4] = param_2;
          (&DAT_005ce078)[iVar2 * 4] = param_3;
          (&DAT_005ce07c)[iVar2 * 4] = param_4;
        }
        uVar5 = thunk_FUN_00463cd0();
        return uVar5;
      }
      BStack_34.bmiHeader.biHeight = -DAT_005066e0;
      BStack_38.BlendOp = '\0';
      BStack_38.BlendFlags = '\0';
      BStack_38.SourceConstantAlpha = 0xff;
      BStack_38.AlphaFormat = '\x01';
      BStack_34.bmiHeader.biSizeImage = 0;
      BStack_34.bmiHeader.biXPelsPerMeter = 0;
      BStack_34.bmiHeader.biYPelsPerMeter = 0;
      BStack_34.bmiHeader.biClrUsed = 0;
      BStack_34.bmiHeader.biClrImportant = 0;
      BStack_34.bmiColors[0].rgbBlue = '\0';
      BStack_34.bmiColors[0].rgbGreen = '\0';
      BStack_34.bmiColors[0].rgbRed = '\0';
      BStack_34.bmiColors[0].rgbReserved = '\0';
      BStack_34.bmiHeader.biSize = 0x28;
      BStack_34.bmiHeader.biPlanes = 1;
      BStack_34.bmiHeader.biBitCount = 0x20;
      BStack_34.bmiHeader.biCompression = 0;
      BStack_34.bmiHeader.biWidth = uStack_3c;
      pHVar4 = CreateCompatibleDC(param_1);
      pHStack_40 = pHVar4;
      if (pHVar4 != (HDC)0x0) {
        pHStack_50 = CreateDIBSection(pHVar4,&BStack_34,0,&pvStack_58,(HANDLE)0x0,0);
        if (pHStack_50 != (HBITMAP)0x0) {
          pvStack_4c = SelectObject(pHVar4,pHStack_50);
          BitBlt(pHVar4,0,0,uStack_3c,DAT_005066e0,pHStack_48,param_3,param_4,0xcc0020);
          h = SelectObject(DAT_005cdbf4,pvStack_44);
          AlphaBlend(pHStack_40,0,0,uStack_3c,DAT_005066e0,DAT_005cdbf4,0,0,uStack_3c,DAT_005066e0,
                     BStack_38);
          SelectObject(DAT_005cdbf4,h);
          BitBlt(pHStack_48,param_3,param_4,uStack_3c,DAT_005066e0,pHStack_40,0,0,0xcc0020);
          pHVar4 = pHStack_40;
          SelectObject(pHStack_40,pvStack_4c);
          DeleteObject(pHStack_50);
          DeleteDC(pHVar4);
          uVar5 = thunk_FUN_00463cd0();
          return uVar5;
        }
        DeleteDC(pHVar4);
      }
      uVar5 = thunk_FUN_00463cd0();
      return uVar5;
    }
    if ((int)param_2 < 0x11) {
      pvStack_44 = (HGDIOBJ)(&DAT_005cdbf8)[param_2];
      iVar3 = 0;
      if (pvStack_44 != (HGDIOBJ)0x0) goto LAB_00463ea2;
    }
  }
  return 0;
}

