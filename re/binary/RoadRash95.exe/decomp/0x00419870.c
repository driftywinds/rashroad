
undefined4 __fastcall FUN_00419870(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_005a69f0 == 0) || (*(int *)(param_1 + 0x2fc) != *(int *)(DAT_005a69f0 + 0x2fc))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar2 = thunk_FUN_004622c0(param_2,param_3);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = *(int *)(iVar2 + 0x28) >> 8;
    if (((*(int *)(*(int *)(iVar2 + 0x2c) + 0xe0) < iVar3) &&
        (iVar3 < *(int *)(*(int *)(iVar2 + 0x2c) + 0xe4))) || (bVar1)) break;
    iVar2 = thunk_FUN_004622c0(param_2,param_3);
  }
  return *(undefined4 *)(iVar2 + 0x1c4);
}

