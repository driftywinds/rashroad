
void thunk_FUN_004cca85(void)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)thunk_FUN_004cc214();
  pbVar1 = pbVar2 + 0x2000;
  for (; pbVar2 != pbVar1; pbVar2 = pbVar2 + 1) {
    *pbVar2 = ~*pbVar2;
  }
  return;
}

