
undefined4 __fastcall FUN_004b934e(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined8 local_28;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501c95;
  local_10 = ExceptionList;
  uVar3 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar1 = (uint *)(param_1 + 0x34);
  if ((*(char *)(param_1 + 0x38) == '\0') && (uVar5 = 0, 0 < (int)*puVar1)) {
    local_1c = *(int *)(param_1 + 8);
    if (*(char *)(local_1c + 0x14) == '\0') {
      thunk_FUN_004b63e0(uVar3);
    }
    if (*(int *)(*(int *)(local_1c + 0xc) + 8) == 0xfde9) {
      local_1c = *(int *)(param_1 + 0x30);
      local_28 = 0;
      local_14 = 0;
      if (*puVar1 != 0) {
        do {
          local_18 = 0;
          iVar4 = thunk_FUN_004df8be(&local_18,&local_1c,2,&local_28,*(undefined4 *)(param_1 + 8));
          if (iVar4 == -1) goto LAB_004b9493;
          iVar2 = *(int *)(param_1 + 0x448);
          local_20 = local_18 & 0xffff;
          if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
            if (*(char *)(iVar2 + 0xc) == '\0') {
              *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
            }
            else {
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            }
          }
          else {
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
            *(undefined2 *)**(undefined4 **)(param_1 + 0x448) = (undefined2)local_18;
            **(int **)(param_1 + 0x448) = **(int **)(param_1 + 0x448) + 2;
          }
          if (iVar4 == 2) {
            iVar4 = *(int *)(param_1 + 0x448);
            if (*(int *)(iVar4 + 8) == *(int *)(iVar4 + 4)) {
              if (*(char *)(iVar4 + 0xc) == '\0') {
                *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
              }
              else {
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              }
            }
            else {
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
              *(undefined2 *)**(undefined4 **)(param_1 + 0x448) = local_18._2_2_;
              **(int **)(param_1 + 0x448) = **(int **)(param_1 + 0x448) + 2;
            }
            local_14 = local_14 + 1;
          }
          local_14 = local_14 + 1;
        } while (local_14 != *puVar1);
      }
    }
    else {
      local_1c = *(int *)(param_1 + 8);
      if (*(char *)(local_1c + 0x14) == '\0') {
        thunk_FUN_004b63e0(uVar3);
      }
      local_18 = *(int *)(param_1 + 0x30);
      bVar6 = *puVar1 == 0;
      while (!bVar6) {
        local_14 = local_14 & 0xffff0000;
        iVar4 = thunk_FUN_004df1c2(&local_14,local_18,*(undefined4 *)(*(int *)(local_1c + 0xc) + 4),
                                   *(undefined4 *)(param_1 + 8));
        if (iVar4 < 1) {
LAB_004b9493:
          *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
          ExceptionList = local_10;
          return 1;
        }
        iVar2 = *(int *)(param_1 + 0x448);
        local_20 = local_14 & 0xffff;
        if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
          if (*(char *)(iVar2 + 0xc) == '\0') {
            *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
          }
          else {
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          }
        }
        else {
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
          *(short *)**(undefined4 **)(param_1 + 0x448) = (short)local_14;
          **(int **)(param_1 + 0x448) = **(int **)(param_1 + 0x448) + 2;
        }
        local_18 = local_18 + iVar4;
        uVar5 = uVar5 + 1;
        bVar6 = uVar5 == *puVar1;
      }
    }
  }
  else {
    thunk_FUN_004b96db(*(undefined4 *)(param_1 + 0x30),*puVar1,param_1 + 0x14,
                       *(undefined4 *)(param_1 + 8));
  }
  ExceptionList = local_10;
  return 1;
}

