
void FUN_00411b60(void)

{
  UINT UVar1;
  int iVar2;
  char *local_30 [10];
  char *local_8;
  
  iVar2 = 0;
  local_30[0] = "Stop playing the song";
  local_30[1] = "Play the song";
  local_30[2] = "Play a new song";
  local_30[3] = "Update the Volume and Pan";
  local_30[4] = "Done playing the current song";
  local_30[5] = "Terminate the Thread";
  local_30[6] = "Thread Ended";
  local_30[7] = "Update real time control";
  local_30[8] = "Update Mute";
  local_30[9] = "Suspend Read";
  local_8 = "Resume Read";
  do {
    UVar1 = RegisterWindowMessageA(*(LPCSTR *)((int)local_30 + iVar2));
    *(UINT *)((int)&DAT_0061af80 + iVar2) = UVar1;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x28);
  return;
}

