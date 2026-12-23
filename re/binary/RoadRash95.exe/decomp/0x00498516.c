
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined2 ****
FUN_00498516(uint param_1,undefined4 param_2,undefined2 ****param_3,undefined2 ****param_4,
            int param_5,int param_6,undefined4 param_7)

{
  undefined2 ****ppppuVar1;
  undefined2 ****local_474;
  undefined2 ****local_470;
  undefined2 ****local_46c;
  undefined4 local_468;
  undefined4 ****local_464 [277];
  undefined4 local_10;
  undefined2 ****local_8;
  
  local_8 = (undefined2 ****)(DAT_005a58c0 ^ (uint)(local_464 + 0x118));
  local_464[0] = (undefined4 ****)param_3;
  if ((param_5 == 0) || ((param_4 != (undefined2 ****)0x0 && (param_3 == (undefined2 ****)0x0)))) {
    *(undefined1 *)(param_6 + 0x1c) = 1;
    *(undefined4 *)(param_6 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_6);
    return (undefined2 ****)0xffffffff;
  }
  local_474 = param_3;
  local_470 = param_4;
  local_46c = (undefined2 ****)0x0;
  if (((param_1 & 2) != 0) || (local_468 = 0, param_3 == (undefined2 ****)0x0)) {
    local_468 = 1;
  }
  local_464[0] = &local_474;
  thunk_FUN_004a4f1d(local_464,param_1,param_2,param_5,param_6,param_7);
  local_10 = 0;
  local_464[0] = (undefined4 ****)thunk_FUN_004a9352();
  if (param_3 != (undefined2 ****)0x0) {
    if ((param_1 & 1) == 0) {
      if ((param_1 & 2) == 0) {
        if (param_4 == (undefined2 ****)0x0) goto LAB_00498656;
        if (local_46c == param_4) {
          *(undefined2 *)((int)param_3 + ((int)param_4 - 1U) * 2) = 0;
          ppppuVar1 = (undefined2 ****)0xfffffffe;
          goto LAB_0049867d;
        }
LAB_00498671:
        *(undefined2 *)((int)param_3 + (int)local_46c * 2) = 0;
      }
      else if (param_4 != (undefined2 ****)0x0) {
        if ((int)local_464[0] < 0) {
          *(undefined2 *)param_3 = 0;
        }
        else {
          if (local_46c != param_4) goto LAB_00498671;
          *(undefined2 *)((int)param_3 + ((int)param_4 - 1U) * 2) = 0;
        }
      }
    }
    else {
      if ((param_4 == (undefined2 ****)0x0) && (local_464[0] != (undefined4 ****)0x0)) {
LAB_00498656:
        ppppuVar1 = (undefined2 ****)0xffffffff;
        goto LAB_0049867d;
      }
      if (local_46c == param_4) {
        if ((-1 < (int)local_464[0]) && (param_4 < local_464[0])) goto LAB_00498656;
      }
      else {
        *(undefined2 *)((int)param_3 + (int)local_46c * 2) = 0;
      }
    }
  }
  ppppuVar1 = (undefined2 ****)local_464[0];
LAB_0049867d:
  thunk_FUN_004a5536();
  return ppppuVar1;
}

