
void __thiscall write_string(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  if (((*(uint *)(*param_1 + 0xc) >> 0xc & 1) == 0) || (*(int *)(*param_1 + 4) != 0)) {
    thunk_FUN_004b9772();
    return;
  }
  *param_4 = *param_4 + param_3;
  return;
}

