
undefined4 __fastcall FUN_00445c20(int *param_1)

{
  MMRESULT MVar1;
  int iVar2;
  LPMIDIHDR pmh;
  
  if (*param_1 != 0x4953444d) {
    return 6;
  }
  if ((HMIDIOUT)param_1[5] == (HMIDIOUT)0x0) {
    return 7;
  }
  param_1[6] = param_1[6] | 1;
  MVar1 = midiOutReset((HMIDIOUT)param_1[5]);
  if (MVar1 != 0) {
    param_1[6] = param_1[6] & 0xfffffffe;
    return 5;
  }
  pmh = (LPMIDIHDR)param_1[4];
  for (iVar2 = param_1[7]; iVar2 != 0; iVar2 = iVar2 + -1) {
    midiOutUnprepareHeader((HMIDIOUT)param_1[5],pmh,0x40);
    pmh = (LPMIDIHDR)((int)pmh[1].dwReserved + (pmh->dwBufferLength - 0x20));
  }
  midiStreamClose((HMIDISTRM)param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  return 0;
}

