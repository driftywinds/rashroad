
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004649d0(void)

{
  int iVar1;
  HBITMAP ho;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int local_3c;
  void *local_38;
  BITMAPINFO local_34;
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)&(&local_34)[1].bmiHeader.biWidth;
  if (DAT_005cdbf0 == '\0') {
    DAT_005cdbf0 = '\x01';
    DAT_005cdbf4 = CreateCompatibleDC((HDC)0x0);
    puVar2 = &DAT_005066e8;
    local_34.bmiHeader.biHeight = -DAT_005066e0;
    local_34.bmiHeader.biSizeImage = 0;
    local_34.bmiHeader.biXPelsPerMeter = 0;
    iVar4 = 0;
    local_34.bmiHeader.biYPelsPerMeter = 0;
    local_34.bmiHeader.biClrUsed = 0;
    local_34.bmiHeader.biClrImportant = 0;
    local_34.bmiColors[0].rgbBlue = '\0';
    local_34.bmiColors[0].rgbGreen = '\0';
    local_34.bmiColors[0].rgbRed = '\0';
    local_34.bmiColors[0].rgbReserved = '\0';
    local_34.bmiHeader.biSize = 0x28;
    local_34.bmiHeader.biPlanes = 1;
    local_34.bmiHeader.biBitCount = 0x20;
    local_34.bmiHeader.biCompression = 0;
    do {
      local_3c = 0x47;
      do {
        iVar1 = *(int *)((int)&PTR_DAT_00506920 + iVar4);
        uVar3 = (uint)*puVar2;
        local_38 = (void *)0x0;
        *(undefined4 *)((int)&DAT_005cdbf8 + iVar4) = 0;
        if (((iVar1 != 0) && (uVar3 != 0)) &&
           (local_34.bmiHeader.biWidth = uVar3,
           ho = CreateDIBSection(DAT_005cdbf4,&local_34,0,&local_38,(HANDLE)0x0,0),
           ho != (HBITMAP)0x0)) {
          if (local_38 == (void *)0x0) {
            DeleteObject(ho);
          }
          else {
            thunk_FUN_0048a7a0(local_38,iVar1,uVar3 * DAT_005066e0 * 4);
            *(HBITMAP *)((int)&DAT_005cdbf8 + iVar4) = ho;
          }
        }
        puVar2 = puVar2 + 1;
        iVar4 = iVar4 + 4;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    } while ((int)puVar2 < 0x506920);
  }
  return;
}

