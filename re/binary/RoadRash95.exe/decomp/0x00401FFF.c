
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0041c9e0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_14;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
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
  iStack_1c = *(int *)(iVar4 + 0x74 + param_1);
  iVar2 = iVar4 + param_1;
  iVar5 = *(int *)(param_1 + param_2 * 4);
  if ((*(byte *)(iVar6 + 0x37) & 0x18) == 0) {
    iStack_28 = *(int *)(iVar5 + 0x60 + param_2 * 8);
    iStack_20 = *(int *)(param_1 + 0x60 + param_2 * 8);
    iStack_24 = *(int *)(iVar4 + 0x54 + iVar5) - *(int *)(iVar2 + 0x84);
    iStack_14 = *(int *)(iVar2 + 0x54);
  }
  else {
    piVar3 = (int *)(param_1 + (param_2 + 0x14) * 8);
    if ((*(byte *)(iVar6 + 0x37) & 8) != 0) {
      iStack_c = *(int *)(iVar2 + 0xa4);
      iStack_24 = iStack_c - *(int *)(iVar2 + 0x84);
      iStack_14 = *(int *)(iVar2 + 0x54);
      iStack_28 = *piVar3;
      iStack_20 = *(int *)(param_1 + 0x60 + param_2 * 8);
      iStack_1c = iStack_14 - iStack_1c;
      goto LAB_0041cb0c;
    }
    iStack_28 = *(int *)(iVar5 + 0x60 + param_2 * 8);
    iStack_24 = *(int *)(iVar4 + 0x54 + iVar5) - *(int *)(iVar2 + 0x84);
    iStack_20 = *piVar3;
    iStack_14 = *(int *)(iVar2 + 0xa4);
  }
  iStack_1c = iStack_14 - iStack_1c;
  iStack_c = *(int *)(param_2 * 8 + 0x54 + iVar5);
LAB_0041cb0c:
  if (param_2 == 0) {
    if (iStack_28 <= iStack_20) {
      return;
    }
  }
  else if (iStack_20 <= iStack_28) {
    return;
  }
  if (((iStack_20 <= DAT_00591c0c * 0x10000) || (iStack_28 <= DAT_00591c0c * 0x10000)) &&
     ((-1 < iStack_20 || (-1 < iStack_28)))) {
    iVar6 = FUN_0041dcc0(&iStack_28);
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

