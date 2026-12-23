
void FUN_0046de60(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = (uint *)&DAT_00602660;
  uVar4 = 1;
  uVar5 = 0xffffffff;
  do {
    puVar3 = puVar3 + 1;
    if ((uVar5 & uVar4) == uVar4) {
      uVar2 = 0;
      uVar1 = uVar4;
      while (uVar1 = (int)uVar1 >> 1, uVar1 != 0) {
        uVar2 = uVar2 + 1;
      }
      uVar2 = uVar2 | 0x80000000;
    }
    else {
      uVar2 = (int)(0x400000 / (ulonglong)uVar4) << 9 | uVar4;
    }
    uVar5 = uVar5 - 1;
    *puVar3 = uVar2;
    uVar4 = uVar4 + 1;
  } while (-0x400 < (int)uVar5);
  return;
}

