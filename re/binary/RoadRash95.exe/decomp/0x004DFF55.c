
undefined4 FUN_004dff55(int param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined1 local_40 [40];
  undefined8 local_18;
  int local_10;
  undefined2 local_c [3];
  undefined1 local_5;
  
  if (param_1 == -1) {
    return 0xffff;
  }
  local_10 = -1;
  local_5 = (undefined1)param_1;
  local_18 = 0;
  local_c[0] = 0;
  thunk_FUN_004a52a0(0);
  FUN_004dfa15(&local_10,local_c,&local_5,1,&local_18,local_40);
  uVar1 = local_c[0];
  if (local_10 < 0) {
    uVar1 = 0xffff;
  }
  thunk_FUN_004a54e0();
  return CONCAT22(extraout_var,uVar1);
}

