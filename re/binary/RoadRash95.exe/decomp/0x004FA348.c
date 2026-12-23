
undefined4 FUN_004fa348(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((((param_2 & 0x7ff00000) == 0x7ff00000) &&
      (((param_1 != 0 || ((param_2 & 0x7fffffff) != 0x7ff00000)) &&
       ((param_2 & 0x7ff80000) != 0x7ff80000)))) || ((param_2 & 0x7ff80000) == 0x7ff80000)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

