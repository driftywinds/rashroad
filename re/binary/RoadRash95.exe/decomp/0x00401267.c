
undefined4 * __thiscall
thunk_FUN_0048d1d2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 10; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  *param_1 = 0xffffffff;
  puVar2 = param_1 + 0xc;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0xb] = 0xffffffff;
  DAT_005d56b4 = param_2;
  DAT_005d56b0 = param_2;
  DAT_005d56b8 = param_4;
  DAT_005d56c0 = param_3;
  DAT_005d56bc = 0;
  DAT_005d56c4 = 0;
  DAT_005d56c8 = 0;
  DAT_005d56a4 = param_1;
  DAT_005d56a8 = param_1 + 0xb;
  return param_1;
}

