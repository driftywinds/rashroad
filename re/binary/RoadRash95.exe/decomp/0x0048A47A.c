
undefined4 FUN_0048a47a(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_005d5648;
  LOCK();
  DAT_005d5648 = param_1;
  UNLOCK();
  return uVar1;
}

