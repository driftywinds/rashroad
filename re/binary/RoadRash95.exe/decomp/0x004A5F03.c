
void __thiscall FUN_004a5f03(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  *param_2 = param_1;
  uVar2 = param_1[1];
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  *(undefined1 *)(param_2 + 3) = 1;
  return;
}

