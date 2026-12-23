
undefined4 FUN_004959af(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_005d5714;
  LOCK();
  DAT_005d5714 = param_1;
  UNLOCK();
  return uVar1;
}

