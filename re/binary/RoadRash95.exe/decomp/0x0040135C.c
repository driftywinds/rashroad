
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_004649d0(void)

{
  int iVar1;
  HBITMAP ho;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int iStack_3c;
  void *pvStack_38;
  BITMAPINFO BStack_34;
  uint uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)&(&BStack_34)[1].bmiHeader.biWidth;
  if (DAT_005cdbf0 == '\0') {
    DAT_005cdbf0 = '\x01';
    DAT_005cdbf4 = CreateCompatibleDC((HDC)0x0);
    puVar2 = &DAT_005066e8;
    BStack_34.bmiHeader.biHeight = -DAT_005066e0;
    BStack_34.bmiHeader.biSizeImage = 0;
    BStack_34.bmiHeader.biXPelsPerMeter = 0;
    iVar4 = 0;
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
    do {
      iStack_3c = 0x47;
      do {
        iVar1 = *(int *)((int)&PTR_DAT_00506920 + iVar4);
        uVar3 = (uint)*puVar2;
        pvStack_38 = (void *)0x0;
        *(undefined4 *)((int)&DAT_005cdbf8 + iVar4) = 0;
        if (((iVar1 != 0) && (uVar3 != 0)) &&
           (BStack_34.bmiHeader.biWidth = uVar3,
           ho = CreateDIBSection(DAT_005cdbf4,&BStack_34,0,&pvStack_38,(HANDLE)0x0,0),
           ho != (HBITMAP)0x0)) {
          if (pvStack_38 == (void *)0x0) {
            DeleteObject(ho);
          }
          else {
            thunk_FUN_0048a7a0(pvStack_38,iVar1,uVar3 * DAT_005066e0 * 4);
            *(HBITMAP *)((int)&DAT_005cdbf8 + iVar4) = ho;
          }
        }
        puVar2 = puVar2 + 1;
        iVar4 = iVar4 + 4;
        iStack_3c = iStack_3c + -1;
      } while (iStack_3c != 0);
    } while ((int)puVar2 < 0x506920);
  }
  return;
}

