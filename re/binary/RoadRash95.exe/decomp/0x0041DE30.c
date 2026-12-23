
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041de30(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar3 = param_1[5];
  iVar2 = param_1[6];
  if (param_2 != 0) {
    if (param_2 == 1) {
      if (*(int *)(*param_1 + 0x2c) == 5) {
        local_28 = *(undefined4 *)(iVar3 + 0x68);
        local_24 = *(int *)(iVar3 + 0x5c) - *(int *)(iVar3 + 0x7c);
        local_20 = *(undefined4 *)(iVar2 + 0x60);
        local_14 = *(undefined4 *)(iVar2 + 0x54);
        local_c = *(undefined4 *)(iVar3 + 0x5c);
        local_1c = local_24;
        local_18 = local_20;
        local_10 = local_28;
        iVar3 = FUN_0041dcc0(&local_28);
        *(undefined4 *)(iVar3 + 0x30) = 0x1f;
        if (**(int **)(iVar3 + 8) == 0xbc614e) {
          puVar1 = (uint *)(*(int **)(iVar3 + 8) + 3);
          *puVar1 = *puVar1 | 0x40;
        }
        thunk_FUN_0046c800();
        thunk_FUN_0046c600();
      }
    }
    else if (param_2 != 2) {
      return;
    }
    thunk_FUN_0044f5b0();
    thunk_FUN_0044f5b0();
    return;
  }
  if ((param_3 != 1) && (param_3 != 2)) {
    thunk_FUN_0044f070();
    return;
  }
  thunk_FUN_0041d900(0xffffffff);
  thunk_FUN_0041d900(0xffffffff);
  local_28 = *(undefined4 *)(param_1[0x8e] + 0x68);
  local_24 = *(undefined4 *)(param_1[0x8e] + 0x5c);
  local_20 = *(undefined4 *)(param_1[0x8f] + 0x60);
  local_1c = *(undefined4 *)(param_1[0x8f] + 0x54);
  local_18 = *(undefined4 *)(iVar2 + 0x60);
  local_14 = *(undefined4 *)(iVar2 + 0x54);
  local_10 = *(undefined4 *)(iVar3 + 0x68);
  local_c = *(undefined4 *)(iVar3 + 0x5c);
  FUN_0041dd20(2,1,&local_28);
  thunk_FUN_0046c8b0();
  if ((param_3 == 2) && (*(int *)(*param_1 + 0x2c) == 5)) {
    local_28 = *(undefined4 *)(iVar3 + 0x68);
    local_24 = *(undefined4 *)(iVar3 + 0x5c);
    local_20 = *(undefined4 *)(iVar3 + 0x58);
    local_1c = *(undefined4 *)(iVar3 + 0x5c);
    local_14 = *(undefined4 *)(iVar3 + 0x4c);
    local_18 = local_20;
    local_10 = local_28;
    local_c = local_14;
    FUN_0041dd20(3,1,&local_28);
    thunk_FUN_0046c8b0();
    local_28 = local_20;
    local_10 = local_18;
    local_20 = *(undefined4 *)(iVar2 + 0x60);
    local_18 = *(undefined4 *)(iVar2 + 0x60);
    FUN_0041dd20(3,0,&local_28);
    thunk_FUN_0046c8b0();
    local_28 = local_20;
    local_10 = local_18;
    local_20 = *(undefined4 *)(iVar2 + 0x50);
    local_18 = *(undefined4 *)(iVar2 + 0x50);
    FUN_0041dd20(3,0,&local_28);
    thunk_FUN_0046c8b0();
  }
  return;
}

