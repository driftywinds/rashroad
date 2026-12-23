
undefined4 thunk_FUN_004fadd0(ulonglong param_1)

{
  uint uVar1;
  int iStack_c;
  uint uStack_8;
  
  uVar1 = (uint)(param_1 >> 0x34) & 0x7ff;
  iStack_c = (int)param_1;
  if (uVar1 == 0x7ff) {
    if (iStack_c == 0 && (param_1 & 0xfffff00000000) == 0) {
      return 1;
    }
    return 2;
  }
  if (uVar1 != 0) {
    return 0xffffffff;
  }
  if (iStack_c == 0 && (param_1 & 0x7fffffff00000000) == 0) {
    return 0;
  }
  return 0xfffffffe;
}

