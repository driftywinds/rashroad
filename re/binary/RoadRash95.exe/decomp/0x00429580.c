
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00429580(undefined4 param_1,int param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *local_c;
  
  iVar1 = FUN_00429490();
  if (iVar1 == 0) {
    return DAT_006185dc;
  }
  if (*local_c == 0) {
    puVar2 = (undefined4 *)thunk_FUN_00466080();
    if (local_c[0xc] != *(int *)(param_2 + 8)) {
      local_c[0xc] = *(int *)(param_2 + 8);
      thunk_FUN_004d8f7c(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(param_2 + 8),0);
    }
    iVar1 = thunk_FUN_004dac68(*(undefined4 *)(iVar1 + 0x24),puVar2,*(undefined4 *)(param_2 + 0xc));
    local_c[0xc] = local_c[0xc] + iVar1;
    if (iVar1 < *(int *)(param_2 + 0xc)) {
      return 4;
    }
  }
  else {
    if (local_c[5] != *(int *)(param_2 + 8)) {
      local_c[5] = *(int *)(param_2 + 8);
      pcVar3 = (char *)(*(int *)(param_2 + 8) + local_c[3]);
      local_c[4] = (int)pcVar3;
      _DAT_006185cc = (int)*pcVar3;
    }
    puVar2 = (undefined4 *)local_c[4];
  }
  if (puVar2[3] == 0) {
    thunk_FUN_0048a7a0(*param_3,puVar2 + 4,puVar2[1]);
    return 0;
  }
  if (param_4 != '\0') {
    iVar1 = thunk_FUN_004bfa70(*param_3,*puVar2);
    *param_3 = iVar1;
    if (iVar1 == 0) {
      return 1;
    }
  }
  uVar4 = thunk_FUN_004201d0(puVar2[2],*param_3,*puVar2);
  return uVar4;
}

