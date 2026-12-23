
undefined * thunk_FUN_004c059e(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
  if ((DAT_005841d8 < param_1) ||
     ((puVar1 = (uint *)thunk_FUN_004e3c0e(), *puVar1 < param_1 && (param_1 < DAT_005841d4)))) {
    iVar2 = thunk_FUN_004e3c08();
    piVar3 = (int *)thunk_FUN_004e3c0e();
    return *(undefined **)(iVar2 + *piVar3 * 4);
  }
  puVar1 = (uint *)thunk_FUN_004e3c0e();
  if (*puVar1 < param_1) {
    return (&PTR_s_address_in_use_005841e0)[param_1 - DAT_005841d4];
  }
  iVar2 = thunk_FUN_004e3c08();
  return *(undefined **)(iVar2 + param_1 * 4);
}

