
int thunk_FUN_004e8cc4(short *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  int *piVar4;
  
  if (param_1 == (short *)0x0) {
    deallocate();
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  else {
    if (*param_1 != 0) {
      uVar2 = thunk_FUN_004eb3bb(param_4,0,param_1,0xffffffff,0,0,0,0);
      if (uVar2 == 0) {
        DVar3 = GetLastError();
        ___acrt_errno_map_os_error(DVar3);
        piVar4 = (int *)thunk_FUN_004dc155();
        return *piVar4;
      }
      if ((*(uint *)(param_2 + 0xc) < uVar2) && (iVar1 = allocate(uVar2), iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = thunk_FUN_004e9aaf(param_4,param_1,*(undefined4 *)(param_2 + 8),
                                 *(undefined4 *)(param_2 + 0xc));
      if (iVar1 == 0) {
        DVar3 = GetLastError();
        ___acrt_errno_map_os_error(DVar3);
        piVar4 = (int *)thunk_FUN_004dc155();
        return *piVar4;
      }
      *(int *)(param_2 + 0x10) = iVar1 + -1;
      return 0;
    }
    if ((*(int *)(param_2 + 0xc) == 0) && (iVar1 = allocate(1), iVar1 != 0)) {
      return iVar1;
    }
    **(undefined1 **)(param_2 + 8) = 0;
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  return 0;
}

