
int __cdecl __commit(int _FileHandle)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack_14;
  int *piStack_10;
  int aiStack_c [2];
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 9;
  }
  else {
    if (((-1 < _FileHandle) && ((uint)_FileHandle < DAT_005d6570)) &&
       ((*(byte *)((&DAT_005d6308)[_FileHandle >> 6] + 0x28 + (_FileHandle & 0x3fU) * 0x38) & 1) !=
        0)) {
      piStack_10 = &_FileHandle;
      aiStack_c[0] = _FileHandle;
      iStack_14 = _FileHandle;
      iVar2 = FUN_004f5dc5(&iStack_14,&piStack_10,aiStack_c);
      return iVar2;
    }
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 9;
    thunk_FUN_004dbef6();
  }
  return -1;
}

