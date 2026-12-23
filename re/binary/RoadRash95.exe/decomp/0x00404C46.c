
byte * thunk_FUN_004d4d88(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  ___acrt_initialize_multibyte();
  pbVar5 = &DAT_005d6270;
  if (DAT_005d67d8 != (byte *)0x0) {
    pbVar5 = DAT_005d67d8;
  }
  bVar1 = false;
  do {
    bVar2 = *pbVar5;
    if (bVar2 < 0x21) {
      if (bVar2 == 0) {
        return pbVar5;
      }
      if (!bVar1) {
        do {
          if (0x20 < bVar2) {
            return pbVar5;
          }
          pbVar5 = pbVar5 + 1;
          bVar2 = *pbVar5;
        } while (bVar2 != 0);
        return pbVar5;
      }
    }
    if (bVar2 == 0x22) {
      bVar1 = !bVar1;
    }
    iVar3 = __ismbblead((uint)bVar2);
    pbVar4 = pbVar5 + 1;
    if (iVar3 == 0) {
      pbVar4 = pbVar5;
    }
    pbVar5 = pbVar4 + 1;
  } while( true );
}

