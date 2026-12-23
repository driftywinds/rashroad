
undefined4 __thiscall
thunk_FUN_004b6b92(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char cVar2;
  
  if (*param_2 == 0) {
    *param_2 = param_3;
    *(undefined2 *)(param_2 + 1) = (undefined2)param_4;
    param_2[3] = param_5;
  }
  else {
    cVar2 = is_positional_parameter_reappearance_consistent(param_2,param_3,param_4,param_5);
    if (cVar2 == '\0') {
      iVar1 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar1 + 0x1c) = 1;
      *(undefined4 *)(iVar1 + 0x18) = 0x16;
      thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
      return 0;
    }
  }
  return 1;
}

