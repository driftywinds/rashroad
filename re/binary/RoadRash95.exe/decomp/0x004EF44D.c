
void FUN_004ef44d(uint *param_1)

{
  LCID LVar1;
  
  *param_1 = *param_1 | 0x104;
  LVar1 = GetUserDefaultLCID();
  param_1[2] = LVar1;
  param_1[1] = LVar1;
  return;
}

