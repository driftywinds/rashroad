
/* Library Function - Single Match
    __set_new_mode
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 __set_new_mode(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = DAT_005d627c;
  if ((param_1 == 0) || (param_1 == 1)) {
    LOCK();
    DAT_005d627c = param_1;
    UNLOCK();
    return uVar1;
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  *puVar2 = 0x16;
  thunk_FUN_004dbef6();
  return 0xffffffff;
}

