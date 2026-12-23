
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00424070(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  DWORD dwDeviceID;
  DWORD dwAPIVersion;
  LPLINEADDRESSCAPS lpAddressCaps;
  LONG LVar3;
  int iVar4;
  LPLINECALLPARAMS lpCallParams;
  size_t sVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char *pcVar14;
  LPLINEADDRESSCAPS hMem;
  char *pcVar15;
  char *pcVar16;
  char *local_74;
  HLOCAL local_6c;
  LPLINEADDRESSCAPS local_68;
  int local_64;
  char local_5d [85];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_5d + 0x59);
  local_6c = (HLOCAL)0x0;
  local_5d[1] = 0;
  _memset(local_5d + 2,0,0x50);
  dwAPIVersion = DAT_005aaa80;
  dwDeviceID = DAT_005aaa7c;
  hMem = (LPLINEADDRESSCAPS)0x0;
  uVar10 = 0x4e4;
  bVar2 = true;
  local_64 = 0;
  do {
    if (hMem == (LPLINEADDRESSCAPS)0x0) {
      lpAddressCaps = LocalAlloc(0x40,uVar10);
      uVar11 = uVar10;
      if (lpAddressCaps == (LPLINEADDRESSCAPS)0x0) goto LAB_004240ea;
LAB_00424151:
      lpAddressCaps->dwTotalSize = uVar11;
      hMem = lpAddressCaps;
      local_68 = lpAddressCaps;
    }
    else {
      uVar11 = LocalSize(hMem);
      if (uVar11 == 0) {
        GetLastError();
        return 0;
      }
      if (uVar10 <= uVar11) {
        _memset(hMem,0,uVar11);
        lpAddressCaps = hMem;
        goto LAB_00424151;
      }
      LocalFree(hMem);
      lpAddressCaps = (LPLINEADDRESSCAPS)FUN_004239e0("lineGetAddressCaps");
      hMem = lpAddressCaps;
      local_68 = lpAddressCaps;
      if (lpAddressCaps == (LPLINEADDRESSCAPS)0x0) {
        return 0;
      }
    }
    do {
      LVar3 = lineGetAddressCapsA(DAT_005aaa68,dwDeviceID,0,dwAPIVersion,0,lpAddressCaps);
      iVar4 = FUN_00425cc0();
      if (iVar4 == 0) {
        LocalFree(lpAddressCaps);
        return 0;
      }
    } while (LVar3 != 0);
    uVar10 = lpAddressCaps->dwNeededSize;
  } while (local_68->dwTotalSize < uVar10);
  pcVar12 = "";
  if (param_3 != (char *)0x0) {
    pcVar12 = param_3;
  }
  pcVar8 = pcVar12;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  lpCallParams = LocalAlloc(0x40,(SIZE_T)(pcVar8 + (0xb1 - (int)(pcVar12 + 1))));
  if (lpCallParams == (LPLINECALLPARAMS)0x0) {
LAB_004240ea:
    GetLastError();
    thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
  }
  else {
    lpCallParams->dwTotalSize = (DWORD)(pcVar8 + (0xb1 - (int)(pcVar12 + 1)));
    lpCallParams->dwBearerMode = 1;
    lpCallParams->dwMediaMode = 0x10;
    lpCallParams->dwCallParamFlags = 2;
    lpCallParams->dwAddressMode = 1;
    lpCallParams->dwAddressID = 0;
    lpCallParams->dwOrigAddressSize = 0;
    lpCallParams->dwOrigAddressOffset = 0;
    (lpCallParams->DialParams).dwDialSpeed = 0;
    (lpCallParams->DialParams).dwDigitDuration = 0;
    (lpCallParams->DialParams).dwDialPause = 0;
    (lpCallParams->DialParams).dwWaitForDialtone = 0;
    lpCallParams->dwDisplayableAddressOffset = 0xb0;
    lpCallParams->dwDisplayableAddressSize = (DWORD)(pcVar8 + (1 - (int)(pcVar12 + 1)));
    pcVar8 = pcVar12;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar8[(int)lpCallParams + (0xaf - (int)pcVar12)] = cVar1;
    } while (cVar1 != '\0');
    uVar11 = 0;
    uVar10 = *(uint *)(param_1 + 0x70);
    do {
      if ((*(uint *)((int)&DAT_00591c2c + uVar11) & uVar10) == 0) {
        pcVar12 = *(char **)((int)&PTR_DAT_00591c30 + uVar11);
        pcVar8 = pcVar12;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar15 = local_5d;
        do {
          pcVar16 = pcVar15 + 1;
          pcVar15 = pcVar15 + 1;
        } while (*pcVar16 != '\0');
        pcVar16 = pcVar12;
        for (uVar9 = (uint)((int)pcVar8 - (int)pcVar12) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar16;
          pcVar16 = pcVar16 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar9 = (int)pcVar8 - (int)pcVar12 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar15 = *pcVar16;
          pcVar16 = pcVar16 + 1;
          pcVar15 = pcVar15 + 1;
        }
      }
      uVar11 = uVar11 + 0x10;
    } while (uVar11 < 0x50);
    pcVar12 = param_2;
    do {
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    iVar4 = (int)pcVar12 - (int)(param_2 + 1);
    pcVar12 = LocalAlloc(0x40,iVar4 + 1);
    if (pcVar12 != (char *)0x0) {
      local_74 = pcVar12;
      if (0 < iVar4) {
LAB_004242f0:
        do {
          pcVar8 = param_2 + local_64;
          sVar5 = _strcspn(pcVar8,local_5d + 1);
          if ((int)(sVar5 + local_64) < iVar4) {
            if ((local_68->dwAddrCapFlags & 0x10000) == 0) {
              thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x740));
LAB_004244f8:
              if (local_6c != (HLOCAL)0x0) {
LAB_004243fa:
                LocalFree(local_6c);
              }
LAB_00424401:
              LocalFree(pcVar12);
              goto LAB_0042440a;
            }
            local_5d[0] = param_2[local_64 + sVar5];
            thunk_FUN_0048a7a0(local_74,pcVar8,sVar5);
            (local_74 + sVar5)[0] = ';';
            (local_74 + sVar5)[1] = '\0';
            pcVar8 = local_74;
            local_64 = sVar5 + local_64 + 1;
          }
          else {
            local_5d[0] = '\0';
            local_74 = pcVar8;
            local_64 = iVar4;
          }
LAB_00424351:
          if (bVar2) {
            lineMakeCallA(DAT_005aaa78,&DAT_005aaa74,pcVar8,0,lpCallParams);
          }
          else {
            lineDialA(DAT_005aaa74,pcVar8,0);
          }
          iVar6 = FUN_004272c0();
          if (1 < iVar6) {
switchD_004243a1_default:
            iVar7 = FUN_00425cc0();
            cVar1 = local_5d[0];
            if (iVar7 == 0) goto LAB_004244f8;
            if (iVar6 == 0) goto code_r0x004243bb;
            goto LAB_00424351;
          }
          if (iVar6 == 1) goto LAB_004244f8;
          switch(iVar6) {
          case -0x7ffffff8:
          case -0x7ffffff7:
          case -0x7ffffff6:
          case -0x7ffffff5:
            uVar10 = 0;
            do {
              if (iVar6 == *(int *)((int)&DAT_00591c28 + uVar10)) {
                pcVar8 = *(char **)((int)&PTR_DAT_00591c30 + uVar10);
                pcVar15 = pcVar8;
                do {
                  cVar1 = *pcVar15;
                  pcVar15 = pcVar15 + 1;
                } while (cVar1 != '\0');
                pcVar16 = local_5d;
                do {
                  pcVar14 = pcVar16 + 1;
                  pcVar16 = pcVar16 + 1;
                } while (*pcVar14 != '\0');
                pcVar14 = pcVar8;
                for (uVar11 = (uint)((int)pcVar15 - (int)pcVar8) >> 2; uVar11 != 0;
                    uVar11 = uVar11 - 1) {
                  *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
                  pcVar14 = pcVar14 + 4;
                  pcVar16 = pcVar16 + 4;
                }
                for (uVar11 = (int)pcVar15 - (int)pcVar8 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *pcVar16 = *pcVar14;
                  pcVar14 = pcVar14 + 1;
                  pcVar16 = pcVar16 + 1;
                }
              }
              uVar10 = uVar10 + 0x10;
            } while (uVar10 < 0x50);
            break;
          default:
            goto switchD_004243a1_default;
          }
        } while( true );
      }
LAB_00424508:
      LocalFree(lpCallParams);
      LocalFree(pcVar12);
      LocalFree(local_68);
      if (local_6c != (HLOCAL)0x0) {
        LocalFree(local_6c);
      }
      return 1;
    }
    GetLastError();
    thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x788));
LAB_0042440a:
    LocalFree(lpCallParams);
    LocalFree(local_68);
  }
  return 0;
code_r0x004243bb:
  if (local_5d[0] != '\0') {
    puVar13 = &DAT_00504d2e;
    while( true ) {
      local_6c = (HLOCAL)FUN_00426260();
      if (local_6c == (HLOCAL)0x0) goto LAB_00424401;
      if ((*(byte *)((int)local_6c + 0x18) & 0x40) != 0) break;
      iVar6 = FUN_004271c0();
      if (iVar6 != 0) goto LAB_004243fa;
    }
    if (cVar1 == *PTR_DAT_00591c30) {
      puVar13 = *(undefined1 **)(DAT_005cd49c + DAT_00591c34 * 4);
    }
    if (cVar1 == *PTR_DAT_00591c40) {
      puVar13 = *(undefined1 **)(DAT_005cd49c + DAT_00591c44 * 4);
    }
    if (cVar1 == *PTR_DAT_00591c50) {
      puVar13 = *(undefined1 **)(DAT_005cd49c + DAT_00591c54 * 4);
    }
    if (cVar1 == *PTR_DAT_00591c60) {
      puVar13 = *(undefined1 **)(DAT_005cd49c + DAT_00591c64 * 4);
    }
    if (cVar1 == *PTR_DAT_00591c70) {
      puVar13 = *(undefined1 **)(DAT_005cd49c + DAT_00591c74 * 4);
    }
    thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x744),puVar13);
  }
  if (local_64 < iVar4) {
    bVar2 = false;
    goto LAB_004242f0;
  }
  goto LAB_00424508;
}

