
uint thunk_FUN_00462180(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = thunk_FUN_0046bb10();
  uVar2 = (uVar1 & 0xff) * 0x10000;
  uVar1 = uVar2 - 0x1000000;
  if (uVar2 < 0x800000) {
    uVar1 = uVar2;
  }
  return uVar1;
}

