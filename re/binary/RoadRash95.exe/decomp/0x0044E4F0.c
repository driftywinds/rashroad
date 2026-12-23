
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0044e4f0(int param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int local_1c;
  int local_18;
  int local_10;
  int local_c;
  
  iVar3 = *(int *)(param_1 + 0x98);
  if (iVar3 != 0) {
    thunk_FUN_00428140(param_2);
    if ((*(int *)(iVar3 + 0x10) != 0) && ((*(byte *)(*(int *)(iVar3 + 0x10) + 4) & 8) != 0)) {
      local_10 = local_10 + 0x7f0000;
    }
    local_1c = local_c;
    if (0x7effff < local_c) {
      local_1c = local_c + -0xff0000;
    }
    if (0x7effff < local_10) {
      local_10 = local_10 + -0xff0000;
    }
    bVar1 = *(byte *)(iVar3 + 8);
    if (bVar1 == 0) {
      local_18 = 0;
    }
    else {
      uVar10 = (uint)*(char *)(iVar3 + 6);
      if (bVar1 < 0xfa) {
        iVar5 = ((int)((uVar10 & 0xfffffffe) << 0xc) / (int)(uint)bVar1) *
                ((uint)bVar1 * 0x80 + ((int)(local_10 + (local_10 >> 0x1f & 0xffU)) >> 8));
        iVar5 = ((int)((iVar5 >> 0x1f & 0xfU) + iVar5) >> 4) + 0x8000;
      }
      else if (uVar10 == 2) {
        iVar5 = (int)((local_10 + 0x800000 >> 0x1f & 0x7fU) + local_10 + 0x800000) >> 7;
      }
      else if (uVar10 == 4) {
        iVar5 = (int)((local_10 + 0x800000 >> 0x1f & 0x3fU) + local_10 + 0x800000) >> 6;
      }
      else if (uVar10 == 8) {
        iVar5 = (int)((local_10 + 0x800000 >> 0x1f & 0x1fU) + local_10 + 0x800000) >> 5;
      }
      else {
        iVar5 = (local_10 + 0x800000) * uVar10;
        iVar5 = (int)((iVar5 >> 0x1f & 0xffU) + iVar5) >> 8;
      }
      iVar6 = uVar10 - 1;
      if (iVar5 >> 0x10 < (int)uVar10) {
        iVar6 = iVar5 >> 0x10;
      }
      local_18 = 0;
      if (-1 < iVar6) {
        local_18 = iVar6;
      }
    }
    if ((*(char *)(iVar3 + 9) == '\0') || (cVar2 = *(char *)(iVar3 + 5), cVar2 < '\x02')) {
      iVar5 = 0;
    }
    else {
      iVar5 = cVar2 + -1;
      iVar6 = (int)(char)((int)((uint)*(byte *)(iVar3 + 7) * 0x8000 + local_1c) /
                         (int)((longlong)((ulonglong)*(byte *)(iVar3 + 7) << 0x10) /
                              (longlong)(int)cVar2));
      if ((iVar6 <= iVar5) && (iVar5 = iVar6, iVar6 < 0)) {
        iVar5 = 0;
      }
      uVar10 = (*(int **)(iVar3 + 0x10))[(**(int **)(iVar3 + 0x10) + 1) * local_18 + iVar5 + 1];
      uVar9 = (-(uint)((uVar10 & 0x1000) != 0) & 0x55555) +
              (-(uint)((uVar10 & 0x2000) != 0) & 0xaaaaa) +
              (-(uint)((uVar10 & 0x800) != 0) & 0x2aaaa) +
              (-(uint)((uVar10 & 0x4000) != 0) & 0x155555) + (uVar10 & 0x8000) * 0x40;
      if (7 < uVar9) {
        uVar9 = 7;
      }
      uVar7 = -uVar9;
      if ((uVar10 & 0x10) == 0) {
        uVar7 = uVar9;
      }
      local_1c = local_1c - uVar7;
    }
    *(int *)(param_1 + 0xbc) = local_1c;
    if (*(char *)(iVar3 + 9) != '\0') {
      local_18 = iVar5;
    }
    puVar8 = (undefined4 *)thunk_FUN_0041be80(local_18 + *(char *)(iVar3 + 4),param_1 + 0xb8);
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xa8) = *puVar8;
      puVar8 = (undefined4 *)puVar8[2];
      if (puVar8 != (undefined4 *)0x0) {
        uVar4 = puVar8[1];
        *(undefined4 *)(param_1 + 0xb0) = *puVar8;
        *(undefined4 *)(param_1 + 0xb4) = uVar4;
        return;
      }
    }
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}

