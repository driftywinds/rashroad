
/* Library Function - Single Match
    __msize_base
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

SIZE_T __msize_base(LPCVOID param_1)

{
  undefined4 *puVar1;
  SIZE_T SVar2;
  
  if (param_1 == (LPCVOID)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return 0xffffffff;
  }
  SVar2 = HeapSize(DAT_005d67ec,0,param_1);
  return SVar2;
}

