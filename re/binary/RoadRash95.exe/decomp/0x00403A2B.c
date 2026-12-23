
int __fastcall thunk_FUN_0046bb10(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == 0) && (param_2 == 0)) {
    return 0;
  }
  bVar1 = (byte)(param_1 >> 0x18);
  iVar4 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  iVar3 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  bVar2 = bVar1 >> 7 | 2;
  if (-1 < (int)param_2) {
    bVar2 = bVar1 >> 7;
  }
  bVar1 = bVar2 | 4;
  if (iVar3 <= iVar4) {
    bVar1 = bVar2;
  }
  switch(bVar1) {
  case 0:
    return (iVar3 * 0x20) / iVar4;
  case 1:
    return 0x80 - (iVar3 * 0x20) / iVar4;
  case 2:
    return -((iVar3 * 0x20) / iVar4);
  case 3:
    return (iVar3 * 0x20) / iVar4 + -0x80;
  case 4:
    return 0x40 - (iVar4 * 0x20) / iVar3;
  case 5:
    return (iVar4 * 0x20) / iVar3 + 0x40;
  case 6:
    return (iVar4 * 0x20) / iVar3 + -0x40;
  case 7:
    return -0x40 - (iVar4 * 0x20) / iVar3;
  }
}

