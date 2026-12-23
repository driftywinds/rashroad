
undefined4 __fastcall thunk_FUN_0044e840(int param_1,char param_2)

{
  int iVar1;
  
  if (param_2 != -1) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + param_2 * 4);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) {
      return 0;
    }
  }
  *(char *)(param_1 + 0x12) = param_2;
  return 1;
}

