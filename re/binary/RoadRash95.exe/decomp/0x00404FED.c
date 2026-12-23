
void __thiscall thunk_FUN_0041ba00(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0xec) < 1) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    return;
  }
  iVar1 = thunk_FUN_0046bd70();
  uVar2 = (*(int *)(param_1 + 0xec) * ((int)((iVar1 >> 0x1f & 0xffU) + iVar1) >> 8)) /
          *(int *)(param_1 + 0x2b0);
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)(*(int *)(param_1 + 0x29c) + (*(int *)(param_1 + 0x29c) >> 0x1f & 3U)) >> 2;
  }
  uVar4 = *(int *)(param_1 + 0x29c) + iVar1;
  uVar5 = uVar4;
  if (((int)uVar2 <= (int)uVar4) && (uVar5 = uVar2, (int)uVar2 < (int)-uVar4)) {
    uVar5 = -uVar4;
  }
  uVar2 = *(uint *)(param_1 + 0x288);
  *(uint *)(param_1 + 0x28c) = uVar2;
  if ((uVar5 == 0) ||
     ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) <=
      (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)))) {
    iVar1 = *(int *)(param_1 + 0x2ac);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2a8);
  }
  iVar1 = *(int *)(param_1 + 0x18) * iVar1;
  if ((int)uVar5 < (int)uVar2) {
    if (iVar1 < (int)(uVar2 - uVar5)) {
      if (param_2 < 0) {
        iVar3 = *(int *)(param_1 + 0x2d0) * iVar1;
        uVar2 = uVar2 - ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
      }
      else if (0 < param_2) {
        iVar1 = *(int *)(param_1 + 0x2d4) * iVar1;
        uVar2 = uVar2 - ((int)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8);
        goto LAB_0041bb74;
      }
      uVar2 = uVar2 - iVar1;
      goto LAB_0041bb74;
    }
  }
  else {
    if ((int)uVar5 <= (int)uVar2) goto LAB_0041bb74;
    if (iVar1 < (int)(uVar5 - uVar2)) {
      if (param_2 < 1) {
        if (param_2 < 0) {
          iVar1 = *(int *)(param_1 + 0x2d4) * iVar1;
          iVar1 = (int)((iVar1 >> 0x1f & 0xffU) + iVar1) >> 8;
        }
        uVar2 = uVar2 + iVar1;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x2d0) * iVar1;
        uVar2 = uVar2 + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8) + iVar1;
      }
      goto LAB_0041bb74;
    }
  }
  uVar2 = uVar5;
LAB_0041bb74:
  *(uint *)(param_1 + 0x288) = uVar2;
  *(int *)(param_1 + 0xf0) =
       ((int)(uVar2 + ((int)uVar2 >> 0x1f & 0xffU)) >> 8) * *(int *)(param_1 + 0x2b0);
  return;
}

