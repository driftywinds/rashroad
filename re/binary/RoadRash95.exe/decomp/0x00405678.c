
int thunk_FUN_004f6184(undefined2 *param_1,undefined2 *param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iStack_18;
  int aiStack_14 [2];
  char cStack_c;
  uint uStack_8;
  
  if (param_1 == (undefined2 *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    iVar3 = 0x7fffffff;
  }
  else if (param_2 == (undefined2 *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    iVar3 = 0x7fffffff;
  }
  else if (param_3 == 0) {
    iVar3 = 0;
  }
  else {
    thunk_FUN_00497344(param_4);
    if (*(int *)(aiStack_14[0] + 0xa8) == 0) {
      iVar3 = thunk_FUN_004f6039(param_1,param_2,param_3);
    }
    else {
      do {
        uVar1 = *param_1;
        param_1 = param_1 + 1;
        uStack_8 = __towlower_internal(uVar1,aiStack_14);
        uStack_8 = uStack_8 & 0xffff;
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        uVar4 = __towlower_internal(uVar1,aiStack_14);
        iVar3 = uStack_8 - (uVar4 & 0xffff);
        if ((iVar3 != 0) || (uStack_8 == 0)) break;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (cStack_c != '\0') {
      *(uint *)(iStack_18 + 0x350) = *(uint *)(iStack_18 + 0x350) & 0xfffffffd;
    }
  }
  return iVar3;
}

