
code * FUN_004972c5(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = ___vcrt_getptd();
  pcVar2 = thunk_FUN_004d8279;
  if (*(int *)(iVar1 + 4) != 0) {
    pcVar2 = *(code **)(iVar1 + 4);
  }
  *(undefined4 *)(iVar1 + 4) = param_1;
  return pcVar2;
}

