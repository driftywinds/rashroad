
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004b8626(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined8 local_38;
  undefined2 *local_30;
  int local_2c;
  undefined4 *local_28;
  undefined1 local_24 [8];
  undefined4 *local_1c [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0xffffffff;
  puStack_c = &LAB_00501bb1;
  local_10 = ExceptionList;
  local_14 = DAT_005a58c0 ^ (uint)(local_1c + 6);
  ExceptionList = &local_10;
  piVar1 = (int *)(param_1 + 0x34);
  if ((*(char *)(param_1 + 0x38) == '\0') || (iVar4 = 0, *piVar1 < 1)) {
    thunk_FUN_004b9651(*(undefined4 *)(param_1 + 0x30),*piVar1,param_1 + 0x14,
                       *(undefined4 *)(param_1 + 8));
  }
  else {
    local_28 = *(undefined4 **)(param_1 + 8);
    if (*(char *)((int)local_28 + 0x14) == '\0') {
      thunk_FUN_004b63e0(local_14);
    }
    local_30 = *(undefined2 **)(param_1 + 0x30);
    if (*(int *)(*(int *)((int)local_28 + 0xc) + 8) == 0xfde9) {
      local_38 = 0;
      if (*piVar1 != 0) {
        local_28 = (undefined4 *)(param_1 + 0x14);
        do {
          uVar2 = *local_30;
          local_30 = local_30 + 1;
          iVar3 = thunk_FUN_004df688(local_1c,uVar2,&local_38,*(undefined4 *)(param_1 + 8));
          if (iVar3 == -1) {
            local_38._4_4_ = local_28;
LAB_004b86f1:
            *local_38._4_4_ = 0xffffffff;
            ExceptionList = local_10;
            return 1;
          }
          thunk_FUN_004b9651(local_1c,iVar3,param_1 + 0x14,*(undefined4 *)(param_1 + 8));
          iVar4 = iVar4 + 1;
        } while (iVar4 != *piVar1);
      }
    }
    else {
      local_28 = (undefined4 *)0x0;
      if (*piVar1 != 0) {
        local_38._4_4_ = (undefined4 *)(param_1 + 0x14);
        do {
          local_1c[0] = (undefined4 *)(param_1 + 0x14);
          uVar2 = *local_30;
          local_30 = local_30 + 1;
          local_2c = 0;
          iVar4 = thunk_FUN_004dee82(&local_2c,local_24,6,uVar2,*(undefined4 *)(param_1 + 8));
          if (iVar4 != 0) {
            local_38._4_4_ = local_1c[0];
            goto LAB_004b86f1;
          }
          if (local_2c == 0) goto LAB_004b86f1;
          local_38._4_4_ = (undefined4 *)(param_1 + 0x14);
          thunk_FUN_004b9651(local_24,local_2c,local_38._4_4_,*(undefined4 *)(param_1 + 8));
          local_28 = (undefined4 *)((int)local_28 + 1);
        } while (local_28 != (undefined4 *)*piVar1);
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}

