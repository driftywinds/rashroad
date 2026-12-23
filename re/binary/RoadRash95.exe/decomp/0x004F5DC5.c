
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004f5dc5(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  void *local_14;
  
  uVar6 = 0;
  ___acrt_lowio_lock_fh(*param_1);
  uVar1 = *(uint *)*param_2;
  if ((*(byte *)((&DAT_005d6308)[(int)uVar1 >> 6] + 0x28 + (uVar1 & 0x3f) * 0x38) & 1) != 0) {
    hFile = (HANDLE)thunk_FUN_004ec641(uVar1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 != 0) goto LAB_004f5e35;
    DVar3 = GetLastError();
    pDVar4 = (DWORD *)thunk_FUN_004dc13b();
    *pDVar4 = DVar3;
  }
  puVar5 = (undefined4 *)thunk_FUN_004dc155();
  *puVar5 = 9;
  uVar6 = 0xffffffff;
LAB_004f5e35:
  FUN_004f5e5b();
  ExceptionList = local_14;
  return uVar6;
}

