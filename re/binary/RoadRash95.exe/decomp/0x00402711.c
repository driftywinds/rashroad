
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0043f580(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  DWORD DStack_14;
  HANDLE pvStack_10;
  uint uStack_c;
  uint uStack_8;
  
  pvStack_10 = CreateFileA(&DAT_00604320,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,
                           (HANDLE)0x0);
  if (pvStack_10 != (HANDLE)0xffffffff) {
    BVar3 = ReadFile(pvStack_10,&DAT_005c4d08,0xa0,&DStack_14,(LPOVERLAPPED)0x0);
    if (BVar3 == 0) {
      uVar2 = *(undefined4 *)(DAT_005cd49c + 0x5c0);
      DVar4 = GetLastError();
      uVar5 = thunk_FUN_004c06fe(DVar4);
      thunk_FUN_00458a30(0,uVar2,&DAT_00604320,uVar5);
      CloseHandle(pvStack_10);
      return;
    }
    if (_DAT_005c4d0c != -0x35012153) {
      thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x5c4),&DAT_00604320);
      CloseHandle(pvStack_10);
      return;
    }
    uStack_c = 0;
    uStack_8 = 0;
    pbVar9 = &DAT_005c4d0c;
    iVar10 = 0;
    uVar11 = 0x9c;
    do {
      uVar7 = (uint)*pbVar9;
      pbVar9 = pbVar9 + 1;
      uStack_8 = uStack_8 + uVar7;
      uStack_c = uStack_c + uVar7 * uVar11;
      if ((uVar11 & 1) == 0) {
        uVar7 = -uVar7;
      }
      iVar10 = iVar10 + uVar7;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
    if (DAT_005c4d08 != ((iVar10 * 0x10000 | uStack_8 & 0xffff) ^ uStack_c)) {
      thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x5c8),&DAT_00604320);
      CloseHandle(pvStack_10);
      return;
    }
    thunk_FUN_00419420();
    _DAT_006041a0 = _DAT_005c4d10;
    _DAT_006041a4 = uRam005c4d14;
    DAT_006041a8 = uRam005c4d18;
    _DAT_006041ac = uRam005c4d1c;
    _DAT_006041b0 = _DAT_005c4d20;
    uRam006041b4 = uRam005c4d24;
    DAT_006041b6._2_4_ = uRam005c4d28;
    ram0x006041bc = uRam005c4d2c;
    DAT_005ac1cc = thunk_FUN_0042b530();
    puVar6 = &DAT_005c4d34;
    puVar8 = &DAT_00619aa4 + DAT_005ac1cc * 3;
    do {
      puVar8[-1] = puVar6[-1];
      *puVar8 = *puVar6;
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 3;
      puVar8[1] = *puVar1;
      puVar8 = puVar8 + 0x81;
    } while ((int)puVar6 < 0x5c4dac);
    thunk_FUN_0045bad0();
    DAT_005cd47e = 0;
    CloseHandle(pvStack_10);
  }
  return;
}

