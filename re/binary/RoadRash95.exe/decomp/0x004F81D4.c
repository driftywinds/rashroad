
int FUN_004f81d4(ushort *param_1,ushort *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int local_1c;
  int local_18 [2];
  char local_10;
  uint local_c;
  uint local_8;
  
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
    if (*(int *)(local_18[0] + 0xa8) == 0) {
      iVar2 = thunk_FUN_004f811e(param_1,param_2);
    }
    else {
      do {
        uVar3 = (uint)*param_1;
        param_1 = param_1 + 1;
        local_8 = (uint)*param_2;
        param_2 = param_2 + 1;
        if (uVar3 != local_8) {
          local_c = local_8;
          uVar3 = __towlower_internal(uVar3,local_18);
          uVar3 = uVar3 & 0xffff;
          if (uVar3 != local_8) {
            local_8 = __towlower_internal(local_c,local_18);
            local_8 = local_8 & 0xffff;
          }
        }
        iVar2 = uVar3 - local_8;
      } while ((iVar2 == 0) && (uVar3 != 0));
    }
    if (local_10 != '\0') {
      *(uint *)(local_1c + 0x350) = *(uint *)(local_1c + 0x350) & 0xfffffffd;
    }
  }
  return iVar2;
}

