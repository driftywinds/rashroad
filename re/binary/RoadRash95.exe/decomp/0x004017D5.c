
undefined4 __fastcall thunk_FUN_00454e90(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0xc4) == 4) {
    pbVar2 = &DAT_00615800 + *(char *)(param_1 + 0x328) * 0x18;
  }
  else {
    pbVar2 = &DAT_00615500 + *(char *)(*(int *)(param_1 + 0x1c4) + 0x328) * 0x18;
  }
  if ((byte)(*pbVar2 >> 4) != (byte)((*(int *)(param_1 + 0xc4) != 4) + 1U)) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0x1dc) = *(undefined4 *)(pbVar2 + 0xc);
  *(undefined4 *)(param_2 + 0x1d8) = *(undefined4 *)(pbVar2 + 8);
  *(undefined4 *)(param_2 + 0x1ec) = *(undefined4 *)(pbVar2 + 0x14);
  bVar1 = pbVar2[5];
  *(int *)(param_1 + 0x5c) = (int)(char)bVar1 << 0x10;
  *(int *)(param_1 + 0x60) = (int)(char)pbVar2[6] << 0x10;
  *(int *)(param_2 + 500) = (int)(char)bVar1 << 0x10;
  *(undefined4 *)(param_2 + 0x1f8) = *(undefined4 *)(param_1 + 0x60);
  *(uint *)(param_2 + 0x200) = (uint)pbVar2[0x13];
  *(uint *)(param_2 + 0x1fc) = *(uint *)(pbVar2 + 0x10) & 0xffffff;
  if ((DAT_0061805a != '\0') && (bVar1 = pbVar2[7], (bVar1 & 1) != 0)) {
    pbVar2[7] = bVar1 & 0xfe;
    thunk_FUN_00444a80(bVar1 >> 4);
    thunk_FUN_00444020();
  }
  return 0;
}

