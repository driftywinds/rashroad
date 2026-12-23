
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined2 **
FUN_004988fd(uint param_1,undefined4 param_2,undefined2 *param_3,undefined2 **param_4,int param_5,
            int param_6,undefined2 *param_7)

{
  undefined2 **ppuVar1;
  uint local_ae0;
  undefined4 local_adc;
  uint local_ad8;
  int local_ad4;
  undefined2 *local_ad0;
  undefined2 **local_acc;
  undefined2 **local_ac8;
  undefined4 local_ac4;
  undefined2 **local_ac0;
  undefined2 *local_abc [685];
  undefined2 *local_8;
  
  local_8 = (undefined2 *)(DAT_005a58c0 ^ (uint)(local_abc + 0x2ae));
  local_abc[0] = param_3;
  if ((param_5 == 0) || ((param_4 != (undefined2 **)0x0 && (param_3 == (undefined2 *)0x0)))) {
    *(undefined1 *)(param_6 + 0x1c) = 1;
    *(undefined4 *)(param_6 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_6);
    return (undefined2 **)0xffffffff;
  }
  local_ad8 = param_1 & 2;
  local_ad0 = param_3;
  local_acc = param_4;
  local_ac8 = (undefined2 **)0x0;
  if ((local_ad8 != 0) || (local_ac4 = 0, param_3 == (undefined2 *)0x0)) {
    local_ac4 = 1;
  }
  local_ac0 = &local_ad0;
  local_ae0 = param_1;
  local_abc[0] = param_7;
  local_ad4 = param_5;
  local_adc = param_2;
  thunk_FUN_00497887(&local_ac0,&local_ae0,&local_ad4,param_6,local_abc);
  local_ac0 = (undefined2 **)thunk_FUN_004a9640();
  if (param_3 != (undefined2 *)0x0) {
    if ((param_1 & 1) == 0) {
      if (local_ad8 == 0) {
        if (param_4 == (undefined2 **)0x0) goto LAB_00498a66;
        if (local_ac8 == param_4) {
          param_3[(int)param_4 - 1] = 0;
          ppuVar1 = (undefined2 **)0xfffffffe;
          goto LAB_00498a8d;
        }
LAB_00498a81:
        param_3[(int)local_ac8] = 0;
      }
      else if (param_4 != (undefined2 **)0x0) {
        if ((int)local_ac0 < 0) {
          *param_3 = 0;
        }
        else {
          if (local_ac8 != param_4) goto LAB_00498a81;
          param_3[(int)param_4 - 1] = 0;
        }
      }
    }
    else {
      if ((param_4 == (undefined2 **)0x0) && (local_ac0 != (undefined2 **)0x0)) {
LAB_00498a66:
        ppuVar1 = (undefined2 **)0xffffffff;
        goto LAB_00498a8d;
      }
      if (local_ac8 == param_4) {
        if ((-1 < (int)local_ac0) && (param_4 < local_ac0)) goto LAB_00498a66;
      }
      else {
        param_3[(int)local_ac8] = 0;
      }
    }
  }
  ppuVar1 = local_ac0;
LAB_00498a8d:
  thunk_FUN_004a5536();
  return ppuVar1;
}

