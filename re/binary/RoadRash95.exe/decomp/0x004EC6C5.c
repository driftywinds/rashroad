
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

uint FUN_004ec6c5(HANDLE param_1,uint param_2)

{
  byte *pbVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  byte bVar8;
  void *local_14;
  
  bVar6 = ((byte)param_2 & 8) << 2;
  bVar8 = bVar6 | 0x80;
  if ((param_2 & 0x4000) == 0) {
    bVar8 = bVar6;
  }
  bVar6 = bVar8 | 0x10;
  if ((param_2 & 0x80) == 0) {
    bVar6 = bVar8;
  }
  DVar2 = GetFileType(param_1);
  if (DVar2 == 0) {
    DVar2 = GetLastError();
    ___acrt_errno_map_os_error(DVar2);
  }
  else {
    if (DVar2 == 2) {
      bVar6 = bVar6 | 0x40;
    }
    else if (DVar2 == 3) {
      bVar6 = bVar6 | 8;
    }
    uVar3 = __alloc_osfhnd();
    if (uVar3 != 0xffffffff) {
      thunk_FUN_004ec354(uVar3,param_1);
      iVar7 = (int)uVar3 >> 6;
      iVar5 = (uVar3 & 0x3f) * 0x38;
      *(byte *)(iVar5 + 0x28 + (&DAT_005d6308)[iVar7]) = bVar6 | 1;
      *(undefined1 *)((&DAT_005d6308)[iVar7] + 0x29 + iVar5) = 0;
      pbVar1 = (byte *)((&DAT_005d6308)[iVar7] + 0x2d + iVar5);
      *pbVar1 = *pbVar1 & 0xfe;
      FUN_004ec7d3();
      ExceptionList = local_14;
      return uVar3;
    }
    puVar4 = (undefined4 *)thunk_FUN_004dc155();
    *puVar4 = 0x18;
    puVar4 = (undefined4 *)thunk_FUN_004dc13b();
    *puVar4 = 0;
  }
  ExceptionList = local_14;
  return 0xffffffff;
}

