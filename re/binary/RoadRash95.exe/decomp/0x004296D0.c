
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004296d0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = *param_3;
  iVar2 = FUN_00429490();
  if (iVar2 == 0) {
    return DAT_006185dc;
  }
  iVar1 = *(int *)(param_2 + 8);
  if (*param_3 == 0) {
    if (param_3[0xc] != iVar1) {
      param_3[0xc] = iVar1;
      thunk_FUN_004d8f7c(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(param_2 + 8),0);
    }
    iVar3 = thunk_FUN_004dac68(*(undefined4 *)(iVar2 + 0x24),iVar3,*(undefined4 *)(param_2 + 0xc));
    param_3[0xc] = param_3[0xc] + iVar3;
    if (iVar3 < *(int *)(param_2 + 0xc)) {
      return 4;
    }
  }
  else if (param_3[5] != iVar1) {
    param_3[5] = iVar1;
    pcVar4 = (char *)(*(int *)(param_2 + 8) + param_3[3]);
    param_3[4] = (int)pcVar4;
    _DAT_006185cc = (int)*pcVar4;
  }
  return 0;
}

