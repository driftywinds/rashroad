
int thunk_FUN_004da1b3(undefined4 *param_1,uint *param_2,undefined1 *param_3,uint param_4,
                      uint param_5)

{
  HANDLE hObject;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  DWORD DVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 **ppuVar7;
  undefined1 *apuStack_78 [5];
  uint uStack_64;
  uint uStack_60;
  undefined1 auStack_4c [24];
  byte abStack_34 [4];
  uint uStack_30;
  int iStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  byte bStack_10;
  HANDLE pvStack_c;
  byte bStack_5;
  
  apuStack_78[4] = auStack_4c;
  uStack_60 = param_5;
  uStack_64 = param_4;
  apuStack_78[3] = (undefined1 *)0x4da1d0;
  puVar1 = (undefined4 *)FUN_004d9c96();
  pbVar6 = abStack_34;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pbVar6 = *puVar1;
    puVar1 = puVar1 + 1;
    pbVar6 = pbVar6 + 4;
  }
  if (iStack_28 == -1) {
    puVar1 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar1 = 0;
    *param_2 = 0xffffffff;
    goto LAB_004da1f2;
  }
  uVar3 = __alloc_osfhnd();
  *param_2 = uVar3;
  if (uVar3 == 0xffffffff) {
    puVar1 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar1 = 0;
    *param_2 = 0xffffffff;
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x18;
    goto LAB_004da1f2;
  }
  uStack_18 = 0;
  uStack_1c = 0xc;
  *param_1 = 1;
  uStack_14 = ~(param_4 >> 7) & 1;
  apuStack_78[1] = (undefined1 *)&uStack_1c;
  apuStack_78[0] = param_3;
  pbVar6 = abStack_34;
  ppuVar7 = apuStack_78 + 2;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *ppuVar7 = (undefined1 *)*(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    ppuVar7 = ppuVar7 + 1;
  }
  pvStack_c = (HANDLE)create_file();
  if (pvStack_c == (HANDLE)0xffffffff) {
    if (((uStack_30 & 0xc0000000) == 0xc0000000) && ((param_4 & 1) != 0)) {
      apuStack_78[1] = (undefined1 *)&uStack_1c;
      uStack_30 = uStack_30 & 0x7fffffff;
      apuStack_78[0] = param_3;
      pbVar6 = abStack_34;
      ppuVar7 = apuStack_78 + 2;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *ppuVar7 = (undefined1 *)*(undefined4 *)pbVar6;
        pbVar6 = pbVar6 + 4;
        ppuVar7 = ppuVar7 + 1;
      }
      pvStack_c = (HANDLE)create_file();
      if (pvStack_c != (HANDLE)0xffffffff) goto LAB_004da2d9;
    }
    pbVar6 = (byte *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x28 + (*param_2 & 0x3f) * 0x38);
    *pbVar6 = *pbVar6 & 0xfe;
    GetLastError();
    uStack_60 = 0x4da2d3;
    ___acrt_errno_map_os_error();
LAB_004da1f2:
    piVar2 = (int *)thunk_FUN_004dc155();
    return *piVar2;
  }
LAB_004da2d9:
  hObject = pvStack_c;
  uStack_60 = 0x4da2e0;
  DVar4 = GetFileType(pvStack_c);
  if (DVar4 == 0) {
    DVar4 = GetLastError();
    uStack_60 = 0x4da2f2;
    ___acrt_errno_map_os_error();
    pbVar6 = (byte *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x28 + (*param_2 & 0x3f) * 0x38);
    *pbVar6 = *pbVar6 & 0xfe;
    uStack_60 = 0x4da313;
    CloseHandle(hObject);
    if (DVar4 == 0) {
      puVar1 = (undefined4 *)thunk_FUN_004dc155();
      *puVar1 = 0xd;
    }
    goto LAB_004da1f2;
  }
  if (DVar4 == 2) {
    abStack_34[0] = abStack_34[0] | 0x40;
  }
  else if (DVar4 == 3) {
    abStack_34[0] = abStack_34[0] | 8;
  }
  uStack_60 = *param_2;
  uStack_64 = 0x4da34c;
  bStack_5 = abStack_34[0];
  thunk_FUN_004ec354();
  bStack_10 = bStack_5 | 1;
  abStack_34[0] = bStack_10;
  *(byte *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x28 + (*param_2 & 0x3f) * 0x38) = bStack_10;
  *(undefined1 *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x29 + (*param_2 & 0x3f) * 0x38) = 0;
  if ((param_4 & 2) != 0) {
    uStack_60 = 0x4da398;
    iVar5 = truncate_ctrl_z_if_present(*param_2);
    if (iVar5 != 0) goto LAB_004da3a1;
  }
  bStack_5 = 0;
  uStack_60 = param_4;
  uVar3 = *param_2;
  pbVar6 = abStack_34;
  ppuVar7 = apuStack_78;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *ppuVar7 = (undefined1 *)*(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    ppuVar7 = ppuVar7 + 1;
  }
  iVar5 = FUN_004d9860(uVar3);
  uVar3 = uStack_30;
  if (iVar5 != 0) {
LAB_004da3a1:
    uStack_60 = 0x4da3a6;
    thunk_FUN_004d85fa();
    return iVar5;
  }
  *(byte *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x29 + (*param_2 & 0x3f) * 0x38) = bStack_5;
  iVar5 = (*param_2 & 0x3f) * 0x38;
  pbVar6 = (byte *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x2d + iVar5);
  *pbVar6 = *pbVar6 ^ ((byte)(param_4 >> 0x10) ^
                      *(byte *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x2d + iVar5)) & 1;
  if (((bStack_10 & 0x48) == 0) && ((param_4 & 8) != 0)) {
    pbVar6 = (byte *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x28 + (*param_2 & 0x3f) * 0x38);
    *pbVar6 = *pbVar6 | 0x20;
  }
  if (((uStack_30 & 0xc0000000) == 0xc0000000) && ((param_4 & 1) != 0)) {
    uStack_60 = 0x4da461;
    CloseHandle(pvStack_c);
    apuStack_78[1] = (undefined1 *)&uStack_1c;
    uStack_30 = uVar3 & 0x7fffffff;
    apuStack_78[0] = param_3;
    pbVar6 = abStack_34;
    ppuVar7 = apuStack_78 + 2;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *ppuVar7 = (undefined1 *)*(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      ppuVar7 = ppuVar7 + 1;
    }
    iVar5 = create_file();
    if (iVar5 == -1) {
      GetLastError();
      uStack_60 = 0x4da499;
      ___acrt_errno_map_os_error();
      pbVar6 = (byte *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x28 + (*param_2 & 0x3f) * 0x38);
      *pbVar6 = *pbVar6 & 0xfe;
      uStack_60 = *param_2;
      uStack_64 = 0x4da4b9;
      thunk_FUN_004ec58c();
      goto LAB_004da1f2;
    }
    *(int *)((&DAT_005d6308)[(int)*param_2 >> 6] + 0x18 + (*param_2 & 0x3f) * 0x38) = iVar5;
  }
  return 0;
}

