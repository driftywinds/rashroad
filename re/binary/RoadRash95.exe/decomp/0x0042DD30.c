
uint FUN_0042dd30(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  switch(param_3) {
  case 0:
    pbVar3 = (byte *)(param_2 + 0x25);
    pbVar2 = (byte *)(param_1 + 0x25);
    break;
  case 1:
    return (uint)*(byte *)(param_1 + 0x10) - (uint)*(byte *)(param_2 + 0x10);
  case 2:
    return (uint)*(byte *)(param_1 + 0x11) - (uint)*(byte *)(param_2 + 0x11);
  case 3:
    return (uint)*(byte *)(param_1 + 0x13) - (uint)*(byte *)(param_2 + 0x13);
  case 4:
    return (uint)*(byte *)(param_1 + 0x14) - (uint)*(byte *)(param_2 + 0x14);
  case 5:
    return (uint)*(byte *)(param_1 + 0x12) - (uint)*(byte *)(param_2 + 0x12);
  default:
    return param_3;
  }
  while( true ) {
    bVar1 = *pbVar2;
    bVar4 = bVar1 < *pbVar3;
    if (bVar1 != *pbVar3) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = pbVar2[1];
    bVar4 = bVar1 < pbVar3[1];
    if (bVar1 != pbVar3[1]) break;
    pbVar2 = pbVar2 + 2;
    pbVar3 = pbVar3 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return -(uint)bVar4 | 1;
}

