
undefined4 thunk_FUN_004f83e0(uint *param_1)

{
  int iVar1;
  uint uStack_c;
  uint uStack_8;
  
  uStack_c = 0;
  uStack_8 = 0;
  iVar1 = fegetenv(&uStack_c);
  if (iVar1 == 0) {
    *param_1 = uStack_c;
    uStack_c = uStack_c | 0x1f;
    param_1[1] = uStack_8;
    iVar1 = thunk_FUN_004f8370(&uStack_c);
    if (iVar1 == 0) {
      thunk_FUN_004f142b();
      return 0;
    }
  }
  return 1;
}

