
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall thunk_FUN_00435980(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  char *_Filename;
  int iVar4;
  FILE *pFVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  int iStack_23c;
  int iStack_238;
  int iStack_218;
  
  if (DAT_005b0064 == 0) {
    return 0;
  }
  iStack_238 = 0;
  iStack_23c = -1;
  iVar8 = -1;
  piVar9 = &DAT_005c0170;
  do {
    if (iStack_23c != -1) goto LAB_00435c77;
    pbVar2 = (byte *)(piVar9 + 2);
    pbVar6 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_004359f0:
        uVar3 = -(uint)bVar10 | 1;
        goto LAB_004359f5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_004359f0;
      pbVar2 = pbVar2 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_004359f5:
    if (uVar3 == 0) {
      iStack_23c = iStack_238;
    }
    else if (*piVar9 == 0) {
      iVar8 = iStack_238;
    }
    iStack_238 = iStack_238 + 1;
    piVar9 = piVar9 + 0x16;
  } while ((int)piVar9 < 0x5c0488);
  if (iStack_23c != -1) goto LAB_00435c77;
  _Filename = (char *)thunk_FUN_00458540(&DAT_005057a8);
  if ((_Filename == (char *)0x0) &&
     (_Filename = (char *)thunk_FUN_00458540(&DAT_005057b0), _Filename == (char *)0x0)) {
    return 0;
  }
  pcVar7 = "Postcard";
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar10 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_00435a90:
      uVar3 = -(uint)bVar10 | 1;
      goto LAB_00435a95;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar10 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_00435a90;
    pbVar2 = pbVar2 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_00435a95:
  if (uVar3 == 0) {
    DAT_005c0488 = iVar8;
  }
  else {
    pcVar7 = "Street";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar10 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_00435ad0:
        uVar3 = -(uint)bVar10 | 1;
        goto LAB_00435ad5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar10 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_00435ad0;
      pbVar2 = pbVar2 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_00435ad5:
    if (uVar3 == 0) {
      DAT_005b016c = iVar8;
    }
    else {
      iVar4 = _strncmp((char *)param_1,"Postcard/",9);
      if (iVar4 == 0) {
        iVar4 = DAT_005c0488;
      }
      else {
        iVar4 = _strncmp((char *)param_1,"Street/",7);
        if (iVar4 != 0) goto LAB_00435b35;
        iVar4 = DAT_005b016c;
      }
      thunk_FUN_0048a7a0(*(undefined4 *)(&DAT_005c0174 + iVar8 * 0x58),
                         *(undefined4 *)(&DAT_005c0174 + iVar4 * 0x58),0x96000);
    }
  }
LAB_00435b35:
  iStack_23c = iVar8;
  if ((_Filename != (char *)0x0) && (pFVar5 = _fopen(_Filename,"rb"), pFVar5 != (FILE *)0x0)) {
    thunk_FUN_00481800();
    thunk_FUN_00479e00();
    thunk_FUN_0047a660();
    thunk_FUN_0047a090();
    thunk_FUN_0047a420();
    do {
      thunk_FUN_0047a360(1);
      iStack_218 = iStack_218 + -1;
    } while (iStack_218 != 0);
    thunk_FUN_00479f10();
    thunk_FUN_00479ad0();
    thunk_FUN_004bfcce(pFVar5);
  }
LAB_00435c77:
  if ((&DAT_005c0170)[iStack_23c * 0x16] < DAT_005c0170) {
    DAT_005c0170 = DAT_005c0170 + -1;
  }
  if ((&DAT_005c0170)[iStack_23c * 0x16] < DAT_005c01c8) {
    DAT_005c01c8 = DAT_005c01c8 + -1;
  }
  if ((&DAT_005c0170)[iStack_23c * 0x16] < DAT_005c0220) {
    DAT_005c0220 = DAT_005c0220 + -1;
  }
  if ((&DAT_005c0170)[iStack_23c * 0x16] < DAT_005c0278) {
    DAT_005c0278 = DAT_005c0278 + -1;
  }
  if ((&DAT_005c0170)[iStack_23c * 0x16] < DAT_005c02d0) {
    DAT_005c02d0 = DAT_005c02d0 + -1;
  }
  if ((&DAT_005c0170)[iStack_23c * 0x16] < DAT_005c0328) {
    DAT_005c0328 = DAT_005c0328 + -1;
  }
  if ((&DAT_005c0170)[iStack_23c * 0x16] < DAT_005c0380) {
    DAT_005c0380 = DAT_005c0380 + -1;
  }
  if ((&DAT_005c0170)[iStack_23c * 0x16] < DAT_005c03d8) {
    DAT_005c03d8 = DAT_005c03d8 + -1;
  }
  if ((&DAT_005c0170)[iStack_23c * 0x16] < DAT_005c0430) {
    DAT_005c0430 = DAT_005c0430 + -1;
  }
  (&DAT_005c0170)[iStack_23c * 0x16] = 8;
  iVar8 = iStack_23c * 0x58 - (int)param_1;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    param_1[iVar8 + 0x5c0177] = bVar1;
  } while (bVar1 != 0);
  return *(undefined4 *)(&DAT_005c0174 + iStack_23c * 0x58);
}

