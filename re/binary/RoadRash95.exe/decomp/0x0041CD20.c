
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041cd20(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  
  local_2c = *(int *)(param_1 + 0x84 + param_2 * 8);
  if (local_2c == 0) {
    iVar4 = *(int *)(param_1 + param_2 * 4);
    if (*(int *)(param_1 + 0x54 + param_2 * 8) <= *(int *)(iVar4 + 0x54 + param_2 * 8)) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x60 + param_2 * 8);
    iVar4 = *(int *)(iVar4 + 0x60 + param_2 * 8);
    if (param_2 == 0) {
      if (iVar4 <= iVar3) {
        return;
      }
      if (iVar4 < 1) {
        return;
      }
    }
    else {
      if (iVar3 <= iVar4) {
        return;
      }
      if (DAT_00591c0c * 0x10000 <= iVar4) {
        return;
      }
    }
    goto LAB_0041cf13;
  }
  iVar4 = *(int *)(param_1 + 0x74 + param_2 * 8);
  if (*(int *)(param_1 + 0x90 + param_2 * 8) != 0) {
    iVar4 = iVar4 - ((iVar4 >> 4) + (iVar4 >> 3));
    local_2c = local_2c - ((local_2c >> 4) + (local_2c >> 3));
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 0x37);
  if ((bVar1 & 0x18) == 0) {
    iVar3 = *(int *)(param_1 + 0x60 + param_2 * 8);
    iVar2 = *(int *)(param_1 + 0x54 + param_2 * 8);
LAB_0041ceaf:
    iVar4 = iVar2 - iVar4;
    iVar2 = *(int *)(*(int *)(param_1 + param_2 * 4) + 0x60 + param_2 * 8);
    iVar5 = *(int *)(*(int *)(param_1 + param_2 * 4) + 0x54 + param_2 * 8);
  }
  else {
    if ((bVar1 & 8) == 0) {
      iVar3 = *(int *)(param_1 + 0xa0 + param_2 * 8);
      iVar2 = *(int *)(param_1 + 0xa4 + param_2 * 8);
      goto LAB_0041ceaf;
    }
    iVar3 = *(int *)(param_1 + 0x60 + param_2 * 8);
    iVar4 = *(int *)(param_1 + 0x54 + param_2 * 8) - iVar4;
    iVar2 = *(int *)(param_1 + 0xa0 + param_2 * 8);
    iVar5 = *(int *)(param_1 + 0xa4 + param_2 * 8);
  }
  if (iVar4 <= iVar5 - local_2c) {
    return;
  }
  if (param_2 == 0) {
    if (iVar2 <= iVar3) {
      return;
    }
  }
  else if (iVar3 <= iVar2) {
    return;
  }
  if ((DAT_00591c0c * 0x10000 < iVar3) && (DAT_00591c0c * 0x10000 < iVar2)) {
    return;
  }
  if ((iVar3 < 0) && (iVar2 < 0)) {
    return;
  }
LAB_0041cf13:
  thunk_FUN_0046d450();
  return;
}

