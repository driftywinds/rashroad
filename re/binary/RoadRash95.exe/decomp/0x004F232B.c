
/* Library Function - Single Match
    __umask_s
   
   Library: Visual Studio 2019 Release */

errno_t __cdecl __umask_s(int _NewMode,int *_OldMode)

{
  undefined4 *puVar1;
  
  if ((_OldMode == (int *)0x0) || (*_OldMode = DAT_005d6808, (_NewMode & 0xfffffe7fU) != 0)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return 0x16;
  }
  DAT_005d6808 = _NewMode;
  return 0;
}

