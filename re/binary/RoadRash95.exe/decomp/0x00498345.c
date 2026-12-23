
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 ****
FUN_00498345(uint param_1,undefined4 param_2,undefined1 ****param_3,undefined1 ****param_4,
            int param_5,int param_6,undefined4 param_7)

{
  undefined1 ****ppppuVar1;
  undefined1 ****local_474;
  undefined1 ****local_470;
  undefined1 ****local_46c;
  undefined4 local_468;
  undefined4 ****local_464 [277];
  undefined4 local_10;
  undefined1 ****local_8;
  
  local_8 = (undefined1 ****)(DAT_005a58c0 ^ (uint)(local_464 + 0x118));
  local_464[0] = (undefined4 ****)param_3;
  if ((param_5 == 0) || ((param_4 != (undefined1 ****)0x0 && (param_3 == (undefined1 ****)0x0)))) {
    *(undefined1 *)(param_6 + 0x1c) = 1;
    *(undefined4 *)(param_6 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_6);
    return (undefined1 ****)0xffffffff;
  }
  local_474 = param_3;
  local_470 = param_4;
  local_46c = (undefined1 ****)0x0;
  if (((param_1 & 2) != 0) || (local_468 = 0, param_3 == (undefined1 ****)0x0)) {
    local_468 = 1;
  }
  local_464[0] = &local_474;
  thunk_FUN_004a4e16(local_464,param_1,param_2,param_5,param_6,param_7);
  local_10 = 0;
  local_464[0] = (undefined4 ****)thunk_FUN_004a8038();
  if (param_3 != (undefined1 ****)0x0) {
    if ((param_1 & 1) == 0) {
      if ((param_1 & 2) == 0) {
        if (param_4 == (undefined1 ****)0x0) goto LAB_0049847c;
        if (local_46c == param_4) {
          *(undefined1 *)((int)param_3 + ((int)param_4 - 1U)) = 0;
          ppppuVar1 = (undefined1 ****)0xfffffffe;
          goto LAB_0049849d;
        }
LAB_00498494:
        *(undefined1 *)((int)param_3 + (int)local_46c) = 0;
      }
      else if (param_4 != (undefined1 ****)0x0) {
        if ((int)local_464[0] < 0) {
          *(undefined1 *)param_3 = 0;
        }
        else {
          if (local_46c != param_4) goto LAB_00498494;
          *(undefined1 *)((int)param_3 + ((int)param_4 - 1U)) = 0;
        }
      }
    }
    else {
      if ((param_4 == (undefined1 ****)0x0) && (local_464[0] != (undefined4 ****)0x0)) {
LAB_0049847c:
        ppppuVar1 = (undefined1 ****)0xffffffff;
        goto LAB_0049849d;
      }
      if (local_46c == param_4) {
        if ((-1 < (int)local_464[0]) && (param_4 < local_464[0])) goto LAB_0049847c;
      }
      else {
        *(undefined1 *)((int)param_3 + (int)local_46c) = 0;
      }
    }
  }
  ppppuVar1 = (undefined1 ****)local_464[0];
LAB_0049849d:
  thunk_FUN_004a5536();
  return ppppuVar1;
}

