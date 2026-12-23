
void thunk_FUN_0046c7c0(void)

{
  int iVar1;
  
  iVar1 = DAT_005ce84c;
  if (DAT_005ce84c != DAT_005ce844) {
    *(uint *)(DAT_005ce84c + -0xa8) = *(uint *)(DAT_005ce84c + -0xa8) | 0x40000000;
    *(undefined4 *)(iVar1 + -0x9c) = 0x40000000;
    thunk_FUN_004227f0();
    DAT_005ce84c = DAT_005ce844;
  }
  return;
}

