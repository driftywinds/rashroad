
int __thiscall
thunk_FUN_0049763b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  thunk_FUN_00497695(param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)(param_1 + 0x458) = 0;
  *(undefined4 *)(param_1 + 0x45c) = 0;
  *(undefined4 *)(param_1 + 0xaa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xaa8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x460) = *(undefined4 *)(param_1 + 0xc);
  return param_1;
}

