
int __fastcall thunk_FUN_00422cd0(int param_1,int param_2,int param_3)

{
  return (param_3 + -1) * *(int *)(param_1 + 0x24) +
         ((*(int *)(param_1 + 0x2c) >> 4) * (param_3 + -1) + (*(int *)(param_1 + 0x1c) >> 4)) *
         param_2 + *(int *)(param_1 + 0x14);
}

