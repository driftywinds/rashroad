
void FUN_004f8c0d(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 local_24;
  char *local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  if (DAT_005d680c == 0) {
    pcVar1 = thunk_FUN_004d38a0;
  }
  else {
    pcVar1 = DecodePointer(DAT_0061b0c0);
  }
  if (0x1a < param_4) {
    if (param_4 != 0x1b) {
      if (param_4 == 0x1c) {
        local_20 = "pow";
      }
      else if (param_4 == 0x31) {
        local_20 = "sqrt";
      }
      else if (param_4 == 0x3a) {
        local_20 = "acos";
      }
      else {
        if (param_4 != 0x3d) {
          if ((param_4 != 1000) && (param_4 != 0x3e9)) {
            return;
          }
          uVar4 = *param_1;
          goto LAB_004f8d27;
        }
        local_20 = "asin";
      }
      goto LAB_004f8d8b;
    }
    local_24 = 2;
LAB_004f8ddd:
    local_20 = "pow";
    goto LAB_004f8de4;
  }
  if (param_4 == 0x1a) {
    uVar4 = DAT_0056f440;
LAB_004f8d27:
    *param_3 = uVar4;
    return;
  }
  if (0xe < param_4) {
    if (param_4 == 0xf) {
      local_20 = "exp";
    }
    else {
      if (param_4 == 0x18) {
        local_24 = 3;
        goto LAB_004f8ddd;
      }
      if (param_4 != 0x19) {
        return;
      }
      local_20 = "pow";
    }
    local_24 = 4;
    local_1c = *param_1;
    local_14 = *param_2;
    local_c = *param_3;
    (*(code *)PTR_guard_check_icall_00620000)(&local_24);
    (*pcVar1)();
    goto LAB_004f8e26;
  }
  if (param_4 == 0xe) {
    local_24 = 3;
    local_20 = "exp";
  }
  else {
    if (param_4 != 2) {
      if (param_4 == 3) {
        local_20 = "log";
      }
      else {
        if (param_4 == 8) {
          local_24 = 2;
          local_20 = "log10";
          goto LAB_004f8de4;
        }
        if (param_4 != 9) {
          return;
        }
        local_20 = "log10";
      }
LAB_004f8d8b:
      local_24 = 1;
      local_1c = *param_1;
      local_14 = *param_2;
      local_c = *param_3;
      (*(code *)PTR_guard_check_icall_00620000)(&local_24);
      iVar2 = (*pcVar1)();
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)thunk_FUN_004dc155();
        *puVar3 = 0x21;
      }
      goto LAB_004f8e26;
    }
    local_24 = 2;
    local_20 = "log";
  }
LAB_004f8de4:
  local_1c = *param_1;
  local_14 = *param_2;
  local_c = *param_3;
  (*(code *)PTR_guard_check_icall_00620000)(&local_24);
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    *puVar3 = 0x22;
  }
LAB_004f8e26:
  *param_3 = local_c;
  return;
}

