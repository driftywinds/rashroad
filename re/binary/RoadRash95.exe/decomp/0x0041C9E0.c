
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041c9e0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar6 = *(int *)(param_1 + 0xc);
  if (*(char *)(param_2 + 0x148 + iVar6) == -1) {
    if (*(int *)(param_2 * 8 + 0x74 + param_1) != 0) {
      return;
    }
    if (((*(byte *)(iVar6 + 0x37) & 0x10) == 0) || (*(char *)(*(int *)(iVar6 + 8) + 0x3c) == '\0'))
    {
      FUN_0041cbe0();
      FUN_0041cd20();
      return;
    }
    return;
  }
  FUN_0041cbe0();
  FUN_0041cd20();
  iVar4 = param_2 * 8;
  local_1c = *(int *)(iVar4 + 0x74 + param_1);
  iVar2 = iVar4 + param_1;
  iVar5 = *(int *)(param_1 + param_2 * 4);
  if ((*(byte *)(iVar6 + 0x37) & 0x18) == 0) {
    local_28 = *(int *)(iVar5 + 0x60 + param_2 * 8);
    local_20 = *(int *)(param_1 + 0x60 + param_2 * 8);
    local_24 = *(int *)(iVar4 + 0x54 + iVar5) - *(int *)(iVar2 + 0x84);
    local_14 = *(int *)(iVar2 + 0x54);
  }
  else {
    piVar3 = (int *)(param_1 + (param_2 + 0x14) * 8);
    if ((*(byte *)(iVar6 + 0x37) & 8) != 0) {
      local_c = *(int *)(iVar2 + 0xa4);
      local_24 = local_c - *(int *)(iVar2 + 0x84);
      local_14 = *(int *)(iVar2 + 0x54);
      local_28 = *piVar3;
      local_20 = *(int *)(param_1 + 0x60 + param_2 * 8);
      local_1c = local_14 - local_1c;
      goto LAB_0041cb0c;
    }
    local_28 = *(int *)(iVar5 + 0x60 + param_2 * 8);
    local_24 = *(int *)(iVar4 + 0x54 + iVar5) - *(int *)(iVar2 + 0x84);
    local_20 = *piVar3;
    local_14 = *(int *)(iVar2 + 0xa4);
  }
  local_1c = local_14 - local_1c;
  local_c = *(int *)(param_2 * 8 + 0x54 + iVar5);
LAB_0041cb0c:
  if (param_2 == 0) {
    if (local_28 <= local_20) {
      return;
    }
  }
  else if (local_20 <= local_28) {
    return;
  }
  if (((local_20 <= DAT_00591c0c * 0x10000) || (local_28 <= DAT_00591c0c * 0x10000)) &&
     ((-1 < local_20 || (-1 < local_28)))) {
    iVar6 = FUN_0041dcc0(&local_28);
    *(undefined4 *)(iVar6 + 0x30) = 0x1f;
    if (**(int **)(iVar6 + 8) == 0xbc614e) {
      puVar1 = (uint *)(*(int **)(iVar6 + 8) + 3);
      *puVar1 = *puVar1 | 0x40;
    }
    thunk_FUN_0046c800();
    thunk_FUN_0046c600();
  }
  return;
}

