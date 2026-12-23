
int thunk_FUN_004f81d4(ushort *param_1,ushort *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iStack_1c;
  int aiStack_18 [2];
  char cStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if (param_1 == (ushort *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    iVar2 = 0x7fffffff;
  }
  else if (param_2 == (ushort *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    iVar2 = 0x7fffffff;
  }
  else {
    thunk_FUN_00497344(param_3);
    if (*(int *)(aiStack_18[0] + 0xa8) == 0) {
      iVar2 = thunk_FUN_004f811e(param_1,param_2);
    }
    else {
      do {
        uVar3 = (uint)*param_1;
        param_1 = param_1 + 1;
        uStack_8 = (uint)*param_2;
        param_2 = param_2 + 1;
        if (uVar3 != uStack_8) {
          uStack_c = uStack_8;
          uVar3 = __towlower_internal(uVar3,aiStack_18);
          uVar3 = uVar3 & 0xffff;
          if (uVar3 != uStack_8) {
            uStack_8 = __towlower_internal(uStack_c,aiStack_18);
            uStack_8 = uStack_8 & 0xffff;
          }
        }
        iVar2 = uVar3 - uStack_8;
      } while ((iVar2 == 0) && (uVar3 != 0));
    }
    if (cStack_10 != '\0') {
      *(uint *)(iStack_1c + 0x350) = *(uint *)(iStack_1c + 0x350) & 0xfffffffd;
    }
  }
  return iVar2;
}

