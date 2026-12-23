
/* Library Function - Single Match
    __set_fmode
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

errno_t __cdecl __set_fmode(int _Mode)

{
  undefined4 *puVar1;
  
  if (((_Mode == 0x4000) || (_Mode == 0x8000)) || (_Mode == 0x10000)) {
    LOCK();
    DAT_005d67e0 = _Mode;
    UNLOCK();
    return 0;
  }
  puVar1 = (undefined4 *)thunk_FUN_004dc155();
  *puVar1 = 0x16;
  thunk_FUN_004dbef6();
  return 0x16;
}

