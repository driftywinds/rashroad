
undefined4 FUN_004fbc57(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((uint)*param_1 != (uint)*param_2) &&
     (uVar1 = 0xffffffff, 0 < (int)((uint)*param_1 - (uint)*param_2))) {
    uVar1 = 1;
  }
  return uVar1;
}

