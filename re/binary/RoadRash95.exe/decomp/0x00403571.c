
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_00429ea0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_c [4];
  int iStack_8;
  
  iVar1 = thunk_FUN_0042a880(&iStack_8,auStack_c);
  if (iVar1 == 0) {
    DAT_006185dc = 3;
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    if (((uint)param_1 & 0x10) != 0) {
      DAT_006185dc = 5;
      return 0;
    }
    iVar2 = thunk_FUN_0042adf0();
    if (iVar2 == 0) {
      DAT_006185dc = 1;
      return 0;
    }
    iStack_8 = FUN_00429490();
    if (iStack_8 == 0) {
      if (DAT_006185dc != 0) {
LAB_00429fac:
        thunk_FUN_0042acf0();
        return 0;
      }
    }
    else if (*param_1 == 0) {
      if (param_1[0xc] != *(int *)(iVar1 + 8)) {
        param_1[0xc] = *(int *)(iVar1 + 8);
        thunk_FUN_004d8f7c(*(undefined4 *)(iStack_8 + 0x24),*(undefined4 *)(iVar1 + 8),0);
      }
      iVar3 = thunk_FUN_004dac68(*(undefined4 *)(iStack_8 + 0x24),iVar2,*(undefined4 *)(iVar1 + 0xc)
                                );
      param_1[0xc] = param_1[0xc] + iVar3;
      if (iVar3 < *(int *)(iVar1 + 0xc)) goto LAB_00429fac;
    }
    else if (param_1[5] != *(int *)(iVar1 + 8)) {
      param_1[5] = *(int *)(iVar1 + 8);
      pcVar4 = (char *)(*(int *)(iVar1 + 8) + param_1[3]);
      param_1[4] = (int)pcVar4;
      _DAT_006185cc = (int)*pcVar4;
      *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 1;
      *(int *)(iVar1 + 0x14) = iVar2;
      return iVar2;
    }
    *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 1;
    *(int *)(iVar1 + 0x14) = iVar2;
  }
  return iVar2;
}

