
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2019 Release */

int __cdecl __commit(int _FileHandle)

{
  undefined4 *puVar1;
  int iVar2;
  int local_14;
  int *local_10;
  int local_c [2];
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_005d6570)) &&
       ((*(byte *)((&DAT_005d6308)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x38) & 1) !=
        0)) {
      local_10 = &_FileHandle;
      local_c[0] = _FileHandle;
      local_14 = _FileHandle;
      iVar2 = FUN_004f5dc5(&local_14,&local_10,local_c);
      return iVar2;
    }
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 9;
    thunk_FUN_004dbef6();
  }
  return -1;
}

