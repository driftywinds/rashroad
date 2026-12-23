
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041e7e0(int *param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_5c;
  int local_40;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (param_1[6] < 0x3d) {
    return;
  }
  if (((DAT_006187d8 != '\0') && (*(char *)(param_1[3] + 0x3c) == '\x03')) &&
     (*(char *)(*(int *)(*param_1 + 0xc) + 0x3c) == '\x03')) {
    return;
  }
  iVar4 = param_1[param_2];
  if ((*(char *)(param_1[3] + 0x3c) == '\x03') &&
     (*(char *)(*(int *)(*param_1 + 0xc) + 0x3c) == '\x03')) {
    local_1c = param_1[param_2 * 2 + 0x21];
    local_20 = param_1[param_2 * 2 + 0x20];
    local_18 = param_1[0x3d];
    local_28 = *(int *)(iVar4 + 0x80 + param_2 * 8);
    local_24 = *(int *)(iVar4 + 0x84 + param_2 * 8);
    local_10 = *(int *)(iVar4 + 0xf4);
    local_5c = *(int *)(iVar4 + 0xf8);
    local_14 = param_1[0x3e];
  }
  else {
    piVar1 = (int *)(param_2 * 8 + 0x70 + iVar4);
    if (*(char *)(*(int *)(iVar4 + 0xc) + 0x3c) == '\x04') {
      local_24 = piVar1[1];
      local_28 = *piVar1;
      local_10 = *(int *)(iVar4 + 0x60 + param_2 * 8);
      local_5c = *(int *)(iVar4 + 100 + param_2 * 8);
    }
    else {
      local_24 = *(int *)(iVar4 + 0x84 + param_2 * 8);
      local_28 = *(int *)(iVar4 + 0x80 + param_2 * 8);
      local_5c = piVar1[1];
      local_10 = *piVar1;
    }
    local_20 = param_1[(param_2 + 0x10) * 2];
    local_1c = param_1[(param_2 + 0x10) * 2 + 1];
    local_18 = param_1[param_2 * 2 + 0x1c];
    local_14 = param_1[param_2 * 2 + 0x1d];
  }
  local_14 = local_14 + 0x10000;
  local_c = local_5c + 0x10000;
  if (param_2 == 1) {
    if (local_10 < local_18) {
      if (DAT_00591c0c * 0x10000 <= local_10) goto LAB_0041e9f6;
      local_18 = local_18 + 0x10000;
      local_20 = local_20 + 0x10000;
    }
    else {
      if (((local_24 - local_1c >> 0xc) * (local_18 - local_20 >> 0xc) <=
           (local_28 - local_20 >> 0xc) * (local_14 - local_1c >> 0xc)) &&
         ((local_14 - local_c >> 0xc) * (local_28 - local_10 >> 0xc) <=
          (local_18 - local_10 >> 0xc) * (local_24 - local_c >> 0xc))) goto LAB_0041e9f6;
      local_18 = local_18 + 0x10000;
      local_20 = local_20 + 0x10000;
    }
LAB_0041eb34:
    thunk_FUN_0041e2d0(&local_28,0);
    puVar2 = (uint *)thunk_FUN_0046c8b0();
    if (param_2 == 1) {
      *puVar2 = *puVar2 & 0xfffcffff | 0x40000;
      local_40 = local_1c;
    }
    else {
      *puVar2 = *puVar2 & 0xfffaffff | 0x20000;
      local_40 = local_1c;
    }
  }
  else {
    if (local_18 < local_10) {
      if (0 < local_10) goto LAB_0041eb28;
    }
    else if (((local_18 - local_20 >> 0xc) * (local_24 - local_1c >> 0xc) <
              (local_14 - local_1c >> 0xc) * (local_28 - local_20 >> 0xc)) ||
            ((local_14 - local_c >> 0xc) * (local_28 - local_10 >> 0xc) <
             (local_18 - local_10 >> 0xc) * (local_24 - local_c >> 0xc))) {
LAB_0041eb28:
      local_18 = local_18 + -0x10000;
      local_20 = local_20 + -0x10000;
      goto LAB_0041eb34;
    }
LAB_0041e9f6:
    local_40 = local_1c;
  }
  if ((local_24 < local_40) && (0 < local_40)) {
    iVar5 = *(int *)(iVar4 + 0x24) * -4;
    if (param_2 != 0) {
      iVar5 = *(int *)(iVar4 + 0x24) * 4;
    }
    local_c = local_40;
    iVar4 = param_1[9] * -4;
    if (param_2 != 0) {
      iVar4 = param_1[9] * 4;
    }
    local_18 = iVar4 + local_20;
    local_1c = local_24;
    local_14 = local_40;
    iVar3 = local_28 + iVar5;
    local_10 = local_20;
    if (*(int *)(param_1[0x3f] + 0xc + param_2 * 4) != 0) {
      iVar3 = local_24 - local_40;
      if (-1 < local_40 - local_24) {
        iVar3 = local_40 - local_24;
      }
      local_20 = local_28 + iVar5;
      thunk_FUN_004655b0(iVar3);
      iVar3 = local_20;
    }
    local_20 = iVar3;
    if (param_2 == 0) {
      for (; (0 < local_28 || (0 < local_10)); local_10 = local_10 + iVar4) {
        thunk_FUN_0046cac0();
        local_28 = local_28 + iVar5;
        local_20 = local_20 + iVar5;
        local_18 = local_18 + iVar4;
      }
    }
    else {
      for (; (local_28 < DAT_00591c0c * 0x10000 || (local_10 < DAT_00591c0c * 0x10000));
          local_10 = local_10 + iVar4) {
        thunk_FUN_0046cac0();
        local_28 = local_28 + iVar5;
        local_20 = local_20 + iVar5;
        local_18 = local_18 + iVar4;
      }
    }
  }
  return;
}

