
void thunk_FUN_004dc10e(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(param_2 + 0x20) = param_1;
  uVar1 = thunk_FUN_004dc06d(param_1);
  *(undefined1 *)(param_2 + 0x1c) = 1;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}

