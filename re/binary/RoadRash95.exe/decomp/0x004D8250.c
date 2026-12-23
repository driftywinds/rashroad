
code * FUN_004d8250(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = thunk_FUN_004dccd3();
  pcVar2 = FUN_00404804;
  if (*(int *)(iVar1 + 0xc) != 0) {
    pcVar2 = *(code **)(iVar1 + 0xc);
  }
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  return pcVar2;
}

