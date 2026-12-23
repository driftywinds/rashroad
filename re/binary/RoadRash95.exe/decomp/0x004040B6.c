
int __fastcall thunk_FUN_00422c20(int param_1,int param_2,int param_3)

{
  return (param_3 + -1) * *(int *)(param_1 + 0x20) +
         ((*(int *)(param_1 + 0x28) >> 4) * (param_3 + -1) + (*(int *)(param_1 + 0x18) >> 4)) *
         param_2 + *(int *)(param_1 + 0x10);
}

