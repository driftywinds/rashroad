
undefined4 __fastcall FUN_004b8a12(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined8 local_30;
  undefined4 local_28;
  undefined2 uStack_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501c05;
  local_10 = ExceptionList;
  uVar2 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar1 = (int *)(param_1 + 0x34);
  if ((*(char *)(param_1 + 0x38) == '\0') && (iVar3 = 0, 0 < *piVar1)) {
    local_1c = *(undefined4 **)(param_1 + 8);
    if (*(char *)(local_1c + 5) == '\0') {
      thunk_FUN_004b63e0(uVar2);
    }
    if (*(int *)(local_1c[3] + 8) == 0xfde9) {
      local_1c = *(undefined4 **)(param_1 + 0x30);
      local_30 = 0;
      local_14 = (undefined4 *)0x0;
      if (*piVar1 != 0) {
        local_20 = (undefined4 *)(param_1 + 0x14);
        do {
          local_28._0_2_ = 0;
          local_28._2_2_ = 0;
          local_18 = thunk_FUN_004df8be(&local_28,&local_1c,2,&local_30,*(undefined4 *)(param_1 + 8)
                                       );
          if (local_18 == -1) goto LAB_004b8b06;
          thunk_FUN_004b7b51(CONCAT22(local_28._2_2_,(undefined2)local_28),param_1 + 0x14,
                             *(undefined4 *)(param_1 + 8));
          if (local_18 == 2) {
            thunk_FUN_004b7b51(CONCAT22(uStack_24,local_28._2_2_),param_1 + 0x14,
                               *(undefined4 *)(param_1 + 8));
            local_14 = (undefined4 *)((int)local_14 + 1);
          }
          local_14 = (undefined4 *)((int)local_14 + 1);
        } while (local_14 != (undefined4 *)*piVar1);
      }
    }
    else {
      local_1c = *(undefined4 **)(param_1 + 8);
      if (*(char *)(local_1c + 5) == '\0') {
        thunk_FUN_004b63e0(uVar2);
      }
      local_18 = *(int *)(param_1 + 0x30);
      if (*piVar1 != 0) {
        local_28 = (undefined4 *)(param_1 + 0x14);
        do {
          local_14 = (undefined4 *)((uint)local_14 & 0xffff0000);
          local_20 = (undefined4 *)
                     thunk_FUN_004df1c2(&local_14,local_18,*(undefined4 *)(local_1c[3] + 4),
                                        *(undefined4 *)(param_1 + 8));
          if ((int)local_20 < 1) {
            local_20 = local_28;
LAB_004b8b06:
            *local_20 = 0xffffffff;
            ExceptionList = local_10;
            return 1;
          }
          thunk_FUN_004b7b51(local_14,param_1 + 0x14,*(undefined4 *)(param_1 + 8));
          local_18 = local_18 + (int)local_20;
          iVar3 = iVar3 + 1;
        } while (iVar3 != *piVar1);
      }
    }
  }
  else {
    write_string(*(undefined4 *)(param_1 + 0x30),*piVar1,param_1 + 0x14,*(undefined4 *)(param_1 + 8)
                );
  }
  ExceptionList = local_10;
  return 1;
}

