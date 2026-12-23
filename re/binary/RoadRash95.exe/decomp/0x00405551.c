
int __fastcall FUN_00405551(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 0) {
    param_2 = 0;
    DAT_005ce8d0 = param_1;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    if ((param_1[1] & 0x20U) == 0) {
      param_1[1] = param_1[1] | 0x20;
      if (param_2 != 0) {
        FUN_00405551();
        *(int *)(param_1[4] + 0x28) = -param_2;
        return -param_2;
      }
      iVar2 = *(int *)(param_1[4] + 0x2c);
      iVar1 = param_1[5];
      if (iVar2 == 0) {
        iVar2 = FUN_00405551();
        *(int *)(param_1[4] + 0x28) = iVar1 + iVar2;
        return iVar1 + iVar2;
      }
      FUN_00405551();
      *(int *)(param_1[4] + 0x28) = iVar2;
      return iVar2;
    }
    if (param_1 != DAT_005ce8d0) {
      return *(int *)(param_1[4] + 0x28);
    }
  }
  else {
    if (iVar2 == 1) {
      iVar2 = FUN_00405551();
      FUN_00405551();
      return iVar2;
    }
    if (iVar2 == 2) {
      iVar2 = FUN_00405551();
      return iVar2;
    }
  }
  return 0;
}

