
int FUN_004dfcb3(int param_1,int *param_2,int param_3,undefined *param_4,int param_5)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501f41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == (int *)0x0) {
    *(undefined1 *)(param_5 + 0x1c) = 1;
    *(undefined4 *)(param_5 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_5);
  }
  else {
    iVar3 = 0;
    iVar2 = *param_2;
    puVar1 = &DAT_005d62f0;
    if (param_4 != (undefined *)0x0) {
      puVar1 = param_4;
    }
    local_18 = 0;
    if (*(char *)(param_5 + 0x14) == '\0') {
      thunk_FUN_004b63e0(DAT_005a58c0 ^ (int)register0x00000010 - 4U);
    }
    if (*(int *)(*(int *)(param_5 + 0xc) + 8) == 0xfde9) {
      iVar2 = thunk_FUN_004df8be(param_1,param_2,param_3,puVar1,param_5);
      ExceptionList = local_10;
      return iVar2;
    }
    local_14 = param_1;
    if (param_1 != 0) {
      do {
        if (param_3 == 0) {
LAB_004dfdf8:
          *param_2 = iVar2;
          ExceptionList = local_10;
          return iVar3;
        }
        FUN_004dfa15(&local_18,local_14,iVar2,0x7fffffff,puVar1,param_5);
        if (local_18 < 0) {
          iVar3 = -1;
          goto LAB_004dfdf8;
        }
        if (local_18 == 0) {
          iVar2 = 0;
          goto LAB_004dfdf8;
        }
        iVar2 = iVar2 + local_18;
        iVar3 = iVar3 + 1;
        local_14 = local_14 + 2;
        param_3 = param_3 + -1;
      } while( true );
    }
    FUN_004dfa15(&local_18,&local_14,iVar2,0x7fffffff,puVar1,param_5);
    while (-1 < local_18) {
      if (local_18 == 0) {
        ExceptionList = local_10;
        return iVar3;
      }
      iVar2 = iVar2 + local_18;
      iVar3 = iVar3 + 1;
      FUN_004dfa15(&local_18,&local_14,iVar2,0x7fffffff,puVar1,param_5);
    }
  }
  ExceptionList = local_10;
  return -1;
}

