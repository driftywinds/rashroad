
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

MMRESULT __fastcall
FUN_00428d60(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  HPSTR pcVar1;
  MMRESULT MVar2;
  HGLOBAL pvVar3;
  HPSTR pcVar4;
  uint uVar5;
  DWORD DVar6;
  uint local_80;
  HMMIO local_7c;
  _MMIOINFO local_78;
  _MMCKINFO local_30;
  MMCKINFO local_1c;
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)&(&local_78)[1].lDiskOffset;
  *param_5 = 0;
  *param_4 = 0;
  *param_2 = 0;
  MVar2 = thunk_FUN_00428fe0(param_4,&local_1c);
  if ((MVar2 == 0) && (MVar2 = mmioSeek(local_7c,local_1c.dwDataOffset + 4,0), MVar2 != 0xffffffff))
  {
    local_30.ckid = 0x61746164;
    MVar2 = mmioDescend(local_7c,&local_30,&local_1c,0x10);
    if (MVar2 != 0) goto LAB_00428f03;
    pvVar3 = GlobalAlloc(0,local_30.cksize);
    DVar6 = local_30.cksize;
    *param_5 = pvVar3;
    if (pvVar3 == (HGLOBAL)0x0) goto LAB_00428f03;
    MVar2 = mmioGetInfo(local_7c,&local_78,0);
    if (MVar2 == 0) {
      if (local_30.cksize < DVar6) {
        DVar6 = local_30.cksize;
      }
      local_30.cksize = local_30.cksize - DVar6;
      local_80 = 0;
      if (DVar6 != 0) {
        pcVar4 = local_78.pchEndRead;
        do {
          if (local_78.pchNext == pcVar4) {
            MVar2 = mmioAdvance(local_7c,&local_78,0);
            if (MVar2 != 0) goto LAB_00428ec3;
            pcVar4 = local_78.pchEndRead;
            if (local_78.pchNext == local_78.pchEndRead) {
              MVar2 = 0xe103;
              goto LAB_00428ec3;
            }
          }
          pcVar1 = local_78.pchNext;
          uVar5 = DVar6 - local_80;
          if ((uint)((int)pcVar4 - (int)local_78.pchNext) <= DVar6 - local_80) {
            uVar5 = (int)pcVar4 - (int)local_78.pchNext;
          }
          thunk_FUN_0048a7a0((int)pvVar3 + local_80,local_78.pchNext,uVar5);
          local_78.pchNext = pcVar1 + uVar5;
          local_80 = local_80 + uVar5;
        } while (local_80 < DVar6);
      }
      MVar2 = mmioSetInfo(local_7c,&local_78,0);
      if (MVar2 == 0) goto LAB_00428ec9;
    }
LAB_00428ec3:
    DVar6 = 0;
    if (MVar2 == 0) {
LAB_00428ec9:
      *param_2 = DVar6;
      if (local_7c != (HMMIO)0x0) {
        mmioClose(local_7c,0);
      }
      return 0;
    }
  }
LAB_00428f03:
  if ((HGLOBAL)*param_5 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_5);
    *param_5 = 0;
  }
  if ((HGLOBAL)*param_4 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_4);
    *param_4 = 0;
  }
  if (local_7c != (HMMIO)0x0) {
    mmioClose(local_7c,0);
  }
  return MVar2;
}

