
undefined8 FUN_004bc484(short *param_1,short *param_2)

{
  bool bVar1;
  uint local_c;
  int iStack_8;
  
  iStack_8 = 0;
  local_c = 0;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (*param_1 == 10) {
      bVar1 = 0xfffffffe < local_c;
      local_c = local_c + 1;
      iStack_8 = iStack_8 + (uint)bVar1;
    }
  }
  return CONCAT44(iStack_8,local_c);
}

