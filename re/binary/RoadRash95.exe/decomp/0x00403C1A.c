
void thunk_FUN_00411b60(void)

{
  UINT UVar1;
  int iVar2;
  char *apcStack_30 [10];
  char *pcStack_8;
  
  iVar2 = 0;
  apcStack_30[0] = "Stop playing the song";
  apcStack_30[1] = "Play the song";
  apcStack_30[2] = "Play a new song";
  apcStack_30[3] = "Update the Volume and Pan";
  apcStack_30[4] = "Done playing the current song";
  apcStack_30[5] = "Terminate the Thread";
  apcStack_30[6] = "Thread Ended";
  apcStack_30[7] = "Update real time control";
  apcStack_30[8] = "Update Mute";
  apcStack_30[9] = "Suspend Read";
  pcStack_8 = "Resume Read";
  do {
    UVar1 = RegisterWindowMessageA(*(LPCSTR *)((int)apcStack_30 + iVar2));
    *(UINT *)((int)&DAT_0061af80 + iVar2) = UVar1;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x28);
  return;
}

