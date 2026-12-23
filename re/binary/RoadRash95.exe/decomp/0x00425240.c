
void __fastcall FUN_00425240(HWND param_1,byte *param_2,undefined4 *param_3,char *param_4)

{
  byte bVar1;
  char cVar2;
  DWORD DVar3;
  LONG LVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  WPARAM wParam;
  byte *pbVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  LPLINETRANSLATECAPS lpTranslateCaps;
  uint uVar12;
  undefined4 *puVar13;
  bool bVar14;
  char *pcVar15;
  int local_c;
  
  lpTranslateCaps = (LPLINETRANSLATECAPS)0x0;
  local_c = -1;
  uVar12 = 0x2c;
  do {
    uVar7 = uVar12;
    if (lpTranslateCaps == (LPLINETRANSLATECAPS)0x0) {
      lpTranslateCaps = LocalAlloc(0x40,uVar7);
      uVar12 = uVar7;
      if (lpTranslateCaps == (LPLINETRANSLATECAPS)0x0) {
        GetLastError();
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
        return;
      }
LAB_004252df:
      lpTranslateCaps->dwTotalSize = uVar12;
    }
    else {
      uVar12 = LocalSize(lpTranslateCaps);
      if (uVar12 == 0) {
        GetLastError();
        return;
      }
      if (uVar7 <= uVar12) {
        _memset(lpTranslateCaps,0,uVar12);
        goto LAB_004252df;
      }
      LocalFree(lpTranslateCaps);
      lpTranslateCaps = (LPLINETRANSLATECAPS)FUN_004239e0("FillLocationInfo");
      if (lpTranslateCaps == (LPLINETRANSLATECAPS)0x0) {
        return;
      }
    }
    LVar4 = lineGetTranslateCapsA(DAT_005aaa68,0x10004,lpTranslateCaps);
    iVar5 = FUN_00425cc0();
    if (iVar5 == 0) goto LAB_004254c4;
    uVar12 = lpTranslateCaps->dwNeededSize;
  } while ((lpTranslateCaps->dwTotalSize < lpTranslateCaps->dwNeededSize) ||
          (uVar12 = uVar7, LVar4 != 0));
  DVar3 = lpTranslateCaps->dwLocationListOffset;
  if (param_2 == (byte *)0x0) {
    SendDlgItemMessageA(param_1,0xfa9,0x14b,0,0);
    uVar12 = 0;
    if (lpTranslateCaps->dwNumLocations != 0) {
      puVar13 = (undefined4 *)((int)&lpTranslateCaps[1].dwUsedSize + DVar3);
      do {
        wParam = SendDlgItemMessageA(param_1,0xfa9,0x143,0,
                                     (int)&lpTranslateCaps->dwTotalSize + puVar13[-0xb]);
        if (puVar13[-0xd] == lpTranslateCaps->dwCurrentLocationID) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *puVar13;
          }
          if (param_4 != (char *)0x0) {
            pcVar15 = (char *)((int)&lpTranslateCaps->dwTotalSize + puVar13[-8]);
            pcVar10 = param_4;
            do {
              cVar2 = *pcVar15;
              pcVar15 = pcVar15 + 1;
              *pcVar10 = cVar2;
              pcVar10 = pcVar10 + 1;
            } while (cVar2 != '\0');
          }
          SendDlgItemMessageA(param_1,0xfa9,0x14e,wParam,0);
          local_c = puVar13[-7];
        }
        uVar12 = uVar12 + 1;
        puVar13 = puVar13 + 0x11;
      } while (uVar12 < lpTranslateCaps->dwNumLocations);
    }
LAB_00425479:
    uVar12 = 0;
    piVar11 = (int *)((int)&lpTranslateCaps->dwTotalSize + lpTranslateCaps->dwCardListOffset);
    if (lpTranslateCaps->dwNumCards == 0) goto LAB_004254c4;
    piVar9 = piVar11;
    while (*piVar9 != local_c) {
      uVar12 = uVar12 + 1;
      piVar9 = piVar9 + 0xb;
      if (lpTranslateCaps->dwNumCards <= uVar12) {
        LocalFree(lpTranslateCaps);
        return;
      }
    }
    pcVar15 = (char *)((int)&lpTranslateCaps->dwTotalSize + piVar11[uVar12 * 0xb + 2]);
  }
  else {
    uVar12 = 0;
    if (lpTranslateCaps->dwNumLocations == 0) {
LAB_004253d3:
      pcVar15 = "Invalid Location Selected";
    }
    else {
      piVar11 = (int *)((int)&lpTranslateCaps->dwUsedSize + DVar3);
      do {
        pbVar6 = (byte *)((int)&lpTranslateCaps->dwTotalSize + *piVar11);
        pbVar8 = param_2;
        do {
          bVar1 = *pbVar6;
          bVar14 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00425364:
            uVar7 = -(uint)bVar14 | 1;
            goto LAB_00425369;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar14 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00425364;
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_00425369:
        if (uVar7 == 0) {
          iVar5 = uVar12 * 0x44 + DVar3;
          lineSetCurrentLocation
                    (DAT_005aaa68,*(DWORD *)((int)lpTranslateCaps + uVar12 * 0x44 + DVar3));
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *(undefined4 *)((int)lpTranslateCaps + iVar5 + 0x34);
          }
          if (param_4 != (char *)0x0) {
            pcVar15 = (char *)((int)&lpTranslateCaps->dwTotalSize +
                              *(int *)((int)lpTranslateCaps + iVar5 + 0x14));
            do {
              cVar2 = *pcVar15;
              pcVar15 = pcVar15 + 1;
              *param_4 = cVar2;
              param_4 = param_4 + 1;
            } while (cVar2 != '\0');
          }
          local_c = *(int *)((int)lpTranslateCaps + iVar5 + 0x18);
          if (local_c != -1) goto LAB_00425479;
          goto LAB_004253d3;
        }
        uVar12 = uVar12 + 1;
        piVar11 = piVar11 + 0x11;
      } while (uVar12 < lpTranslateCaps->dwNumLocations);
      pcVar15 = "Invalid Location Selected";
    }
  }
  SetDlgItemTextA(param_1,0xfaa,pcVar15);
LAB_004254c4:
  LocalFree(lpTranslateCaps);
  return;
}

