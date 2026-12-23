
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041e3c0(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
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
  if (((DAT_006187d8 != '\0') && (*(char *)(param_1[3] + 0x3c) == '\x03')) &&
     (*(char *)(*(int *)(*param_1 + 0xc) + 0x3c) == '\x03')) {
    return;
  }
  iVar3 = param_1[param_2];
  local_18 = param_1[param_2 * 2 + 0x20];
  piVar1 = (int *)(iVar3 + (param_2 + 0xe) * 8);
  local_28 = *piVar1;
  local_14 = param_1[param_2 * 2 + 0x21];
  piVar2 = param_1 + param_2 * 2 + 0x1c;
  local_20 = *piVar2;
  local_24 = piVar1[1] + -0x6000;
  local_1c = piVar2[1] + -0x6000;
  local_10 = *(int *)(iVar3 + 0x80 + param_2 * 8);
  local_c = *(int *)(iVar3 + 0x84 + param_2 * 8);
  if (param_2 == 1) {
    if (local_20 < local_28) {
      if (DAT_00591c0c * 0x10000 <= local_20) goto LAB_0041e4e8;
    }
    else if (((local_c - local_14 >> 0xc) * (local_20 - local_18 >> 0xc) <=
              (local_10 - local_18 >> 0xc) * (local_1c - local_14 >> 0xc)) &&
            ((local_10 - local_28 >> 0xc) * (local_1c - local_24 >> 0xc) <=
             (local_c - local_24 >> 0xc) * (local_20 - local_28 >> 0xc))) goto LAB_0041e4e8;
LAB_0041e5b0:
    thunk_FUN_0041e2d0(&local_28,0);
    puVar5 = (uint *)thunk_FUN_0046c8b0();
    local_28 = local_18;
    if (param_2 == 1) {
      *puVar5 = *puVar5 & 0xfffaffff | 0x20000;
    }
    else {
      *puVar5 = *puVar5 & 0xfffcffff | 0x40000;
    }
  }
  else {
    if (local_28 < local_20) {
      if (local_20 < 1) goto LAB_0041e4e8;
      goto LAB_0041e5b0;
    }
    if (((local_c - local_14 >> 0xc) * (local_20 - local_18 >> 0xc) <
         (local_1c - local_14 >> 0xc) * (local_10 - local_18 >> 0xc)) ||
       ((local_10 - local_28 >> 0xc) * (local_1c - local_24 >> 0xc) <
        (local_c - local_24 >> 0xc) * (local_20 - local_28 >> 0xc))) goto LAB_0041e5b0;
LAB_0041e4e8:
    local_28 = local_18;
  }
  if (local_c < DAT_00591c08 * 0x10000) {
    if (param_2 == 1) {
      local_18 = DAT_00591c0c * 0x10000;
      if ((local_18 <= local_10) && (local_18 <= local_28)) goto LAB_0041e67a;
      iVar7 = (DAT_00591c0c + -0x100) * 0x10000;
      if (local_28 < iVar7) {
        local_20 = local_18;
      }
      else {
        local_20 = local_28 + 0x1000000;
      }
      if (iVar7 <= local_10) {
        local_18 = local_10 + 0x1000000;
      }
    }
    else {
      if ((-1 < local_28) || (-1 < local_10)) goto LAB_0041e67a;
      local_20 = local_28 + -0x1000000;
      local_18 = local_10 + -0x1000000;
    }
    local_24 = local_14;
    *(undefined4 *)(DAT_006187d4 + 0x30) = 0x8000;
    iVar7 = thunk_FUN_0046c800();
    *(undefined4 *)(iVar7 + 0x40) = DAT_006026e0;
    uVar6 = thunk_FUN_0046d380();
    *(undefined4 *)(iVar7 + 8) = uVar6;
    thunk_FUN_0046c4d0();
  }
LAB_0041e67a:
  if (*(char *)(param_1[3] + 0x3c) == '\x03') {
    local_20 = param_1[0x3d];
    local_28 = *(int *)(iVar3 + 0xf4);
    local_24 = *(undefined4 *)(iVar3 + 0xf8);
    local_1c = param_1[0x3e];
    local_18 = *piVar2;
    local_14 = piVar2[1];
    local_10 = *piVar1;
    local_c = piVar1[1];
    bVar4 = local_20 < local_28;
    if (param_2 == 0) {
      bVar4 = local_28 <= local_20;
    }
    if (bVar4) {
      thunk_FUN_0041e2d0(&local_28,0);
      thunk_FUN_0046c8b0();
    }
  }
  return;
}

