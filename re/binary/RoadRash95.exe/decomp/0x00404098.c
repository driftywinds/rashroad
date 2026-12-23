
void thunk_FUN_004459c0(void)

{
  int *piVar1;
  MMRESULT MVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_005c53f0 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)*DAT_005c53f0;
  if (*piVar1 != 0x4953444d) {
    return;
  }
  if ((HMIDISTRM)piVar1[5] == (HMIDISTRM)0x0) {
    return;
  }
  piVar3 = DAT_005c53f0;
  if ((*(byte *)(piVar1 + 6) & 4) == 0) {
    MVar2 = midiStreamPause((HMIDISTRM)piVar1[5]);
    piVar3 = DAT_005c53f0;
    if (MVar2 != 0) {
      iVar4 = 5;
      goto LAB_004459f7;
    }
    piVar1[6] = piVar1[6] | 4;
  }
  iVar4 = 0;
LAB_004459f7:
  if (iVar4 == 0) {
    piVar3[1] = 0;
  }
  return;
}

