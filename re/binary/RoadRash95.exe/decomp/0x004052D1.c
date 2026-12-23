
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0043f7c0(void)

{
  undefined4 uVar1;
  HANDLE hFile;
  undefined4 *puVar2;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint uStack_c;
  uint uStack_8;
  
  hFile = CreateFileA(&DAT_00604320,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x8000000,(HANDLE)0x0)
  ;
  if (hFile != (HANDLE)0xffffffff) {
    _memset(&DAT_005c4d08,0,0xa0);
    puVar2 = &DAT_005c4d34;
    _DAT_005c4d10 = _DAT_006041a0;
    uRam005c4d14 = _DAT_006041a4;
    uRam005c4d18 = DAT_006041a8;
    uRam005c4d1c = _DAT_006041ac;
    _DAT_005c4d20 = _DAT_006041b0;
    uRam005c4d24 = uRam006041b4;
    uRam005c4d28 = DAT_006041b6._2_4_;
    uRam005c4d2c = ram0x006041bc;
    puVar6 = &DAT_00619aa4 + DAT_005ac1cc * 3;
    do {
      puVar2[-1] = puVar6[-1];
      *puVar2 = *puVar6;
      puVar2[1] = puVar6[1];
      puVar2 = puVar2 + 3;
      puVar6 = puVar6 + 0x81;
    } while ((int)puVar2 < 0x5c4dac);
    uStack_c = 0;
    _DAT_005c4d0c = 0xcafedead;
    uStack_8 = 0;
    pbVar8 = &DAT_005c4d0c;
    iVar9 = 0;
    uVar10 = 0x9c;
    do {
      uVar7 = (uint)*pbVar8;
      pbVar8 = pbVar8 + 1;
      uStack_8 = uStack_8 + uVar7;
      uStack_c = uStack_c + uVar7 * uVar10;
      if ((uVar10 & 1) == 0) {
        uVar7 = -uVar7;
      }
      iVar9 = iVar9 + uVar7;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    DAT_005c4d08 = (iVar9 * 0x10000 | uStack_8 & 0xffff) ^ uStack_c;
    BVar3 = WriteFile(hFile,&DAT_005c4d08,0xa0,&uStack_c,(LPOVERLAPPED)0x0);
    if (BVar3 == 0) {
      uVar1 = *(undefined4 *)(DAT_005cd49c + 0x5bc);
      DVar4 = GetLastError();
      uVar5 = thunk_FUN_004c06fe(DVar4);
      thunk_FUN_00458a30(0,uVar1,&DAT_00604320,uVar5);
      CloseHandle(hFile);
      return;
    }
    DAT_005cd47e = 0;
    CloseHandle(hFile);
  }
  return;
}

