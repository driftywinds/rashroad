
undefined4 thunk_FUN_004e6d70(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2 & 0x1f) == 0) {
    *param_1 = 0;
    return 0;
  }
  uVar1 = thunk_FUN_004e852f();
  uVar2 = thunk_FUN_004e850f(param_2 & 0x1f);
  *param_1 = uVar2 & uVar1;
  return 0;
}

