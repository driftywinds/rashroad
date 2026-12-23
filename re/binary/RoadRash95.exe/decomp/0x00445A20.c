
undefined4 __fastcall FUN_00445a20(int *param_1,uint param_2)

{
  LPHMIDISTRM phms;
  uint uVar1;
  MMRESULT MVar2;
  int iVar3;
  LPMIDIHDR pmh;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  UINT local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = 0;
  local_8 = 0;
  if (*param_1 != 0x4953444d) {
    return 6;
  }
  phms = (LPHMIDISTRM)(param_1 + 5);
  local_18 = param_2;
  if (param_1[5] == 0) {
    local_10 = 1;
    local_14 = 0xffffffff;
    MVar2 = midiStreamOpen(phms,&local_14,1,0x445f10,0,0x30000);
    if (MVar2 != 0) goto LAB_00445b33;
    local_1c = param_1[1];
    local_20 = 8;
    MVar2 = midiStreamProperty(*phms,(LPBYTE)&local_20,0x80000001);
    if (MVar2 != 0) goto LAB_00445b33;
    pmh = (LPMIDIHDR)param_1[4];
    iVar3 = local_10;
    for (local_c = param_1[7]; local_10 = iVar3, local_c != 0; local_c = local_c + -1) {
      MVar2 = midiOutPrepareHeader((HMIDIOUT)*phms,pmh,0x40);
      if ((MVar2 != 0) || (MVar2 = midiStreamOut(*phms,pmh,0x40), MVar2 != 0)) goto LAB_00445b33;
      param_1[8] = param_1[8] + 1;
      pmh = (LPMIDIHDR)((int)pmh[1].dwReserved + (pmh->dwBufferLength - 0x20));
      iVar3 = local_10;
    }
  }
  else if ((*(byte *)(param_1 + 6) & 4) == 0) {
    return 7;
  }
  uVar1 = param_1[6] & 0xfffffffd;
  if ((local_18 & 1) != 0) {
    uVar1 = uVar1 | 2;
  }
  param_1[6] = uVar1 & 0xfffffffb;
  MVar2 = midiStreamRestart(*phms);
  if (MVar2 == 0) {
    return local_8;
  }
  if (iVar3 == 0) {
    return 5;
  }
LAB_00445b33:
  local_8 = 5;
  if (*phms != (HMIDISTRM)0x0) {
    FUN_00445c20();
  }
  return local_8;
}

