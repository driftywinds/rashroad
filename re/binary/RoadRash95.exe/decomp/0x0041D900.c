
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041d900(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar1 = *(int *)(param_1 + param_2 * 4);
  local_10 = *(int *)(param_1 + 0x50 + param_2 * 8);
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  local_24 = *(int *)(iVar1 + 0x54 + param_2 * 8);
  local_28 = *(int *)(iVar1 + 0x50 + param_2 * 8);
  local_c = *(int *)(param_1 + 0x54 + param_2 * 8);
  if ((local_24 < local_c) && (local_24 <= *(int *)(*(int *)(param_1 + 8) + 0x10))) {
    local_20 = *(int *)(iVar1 + 0x60 + param_2 * 8);
    local_18 = *(undefined4 *)(param_1 + 0x60 + param_2 * 8);
    if (param_2 == 0) {
      if (local_28 < 0) {
        return;
      }
      if (DAT_00591c0c * 0x10000 < local_20) {
        return;
      }
    }
    else {
      if (local_20 < 0) {
        return;
      }
      if (DAT_00591c0c * 0x10000 < local_28) {
        return;
      }
    }
    if (param_3 < 0) {
      FUN_0041dd20(0,param_2,&local_28);
    }
    else {
      thunk_FUN_0041dda0(2,&local_28);
    }
    if (*(int *)(param_1 + 0x18) < 0x4d2) {
      thunk_FUN_00467670();
    }
    else {
      thunk_FUN_0046cac0();
    }
  }
  if (param_2 == 0) {
    bVar3 = local_10 <= local_28;
  }
  else {
    bVar3 = local_28 <= local_10;
  }
  if ((bVar3) && ((local_24 < iVar2 || (local_c < iVar2)))) {
    local_1c = *(undefined4 *)(iVar1 + 0x4c);
    local_14 = *(undefined4 *)(param_1 + 0x4c);
    local_20 = local_28;
    local_18 = local_10;
    if (param_3 < 0) {
      FUN_0041dd20(1,param_2,&local_28);
    }
    else {
      thunk_FUN_0041dda0(3,&local_28);
    }
    if (*(int *)(param_1 + 0x18) < 0x4d2) {
      thunk_FUN_00467290();
    }
    else {
      thunk_FUN_0046c8b0();
    }
  }
  if (((*(byte *)(*(int *)(param_1 + 0xc) + 0x37) & 0x10) != 0) &&
     (*(int *)(param_1 + 0x54 + param_2 * 8) < iVar2)) {
    local_24 = *(undefined4 *)(param_1 + 0x54 + param_2 * 8);
    local_28 = *(int *)(param_1 + 0x50 + param_2 * 8);
    local_20 = *(undefined4 *)(param_1 + 0x60 + param_2 * 8);
    local_c = *(undefined4 *)(param_1 + 0x4c);
    local_18 = local_20;
    local_10 = local_28;
    FUN_0041dd20(1,param_2,&local_28);
    thunk_FUN_0046cac0();
  }
  return;
}

