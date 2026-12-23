
int FUN_004d8d69(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_004ec641(param_1);
  if (iVar2 == -1) {
    *(undefined1 *)(param_4 + 0x1c) = 1;
    *(undefined4 *)(param_4 + 0x18) = 9;
  }
  else {
    iVar2 = FUN_004d8e80(iVar2,param_2,param_3,param_4);
    if (iVar2 != -1) {
      pbVar1 = (byte *)((&DAT_005d6308)[(int)param_1 >> 6] + 0x28 + (param_1 & 0x3f) * 0x38);
      *pbVar1 = *pbVar1 & 0xfd;
      return iVar2;
    }
  }
  return -1;
}

