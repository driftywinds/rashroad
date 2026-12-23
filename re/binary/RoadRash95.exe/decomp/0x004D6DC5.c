
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ushort * FUN_004d6dc5(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  ushort *puVar16;
  wchar_t *pwVar17;
  bool bVar18;
  undefined4 local_2c8;
  int local_2c4;
  wchar_t *local_2c0;
  undefined1 local_2bc [172];
  ushort local_210 [128];
  ushort local_110 [132];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_110 + 0x86);
  iVar9 = thunk_FUN_004dccd3();
  puVar10 = (undefined4 *)(iVar9 + 0x278);
  iVar11 = FUN_004d5f5b(param_3,local_110,0x83,local_2bc,0x55,&local_2c8);
  if (iVar11 != 0) {
    iVar11 = param_2 + 2;
    puVar12 = local_110;
    puVar2 = *(ushort **)(param_1 + iVar11 * 0x10);
    puVar16 = puVar2;
    do {
      local_2c0 = (wchar_t *)0x0;
      bVar18 = *puVar12 < *puVar16;
      if (*puVar12 != *puVar16) {
LAB_004d6e8d:
        uVar13 = -(uint)bVar18 | 1;
        goto LAB_004d6e92;
      }
      if (*puVar12 == 0) break;
      uVar1 = puVar12[1];
      bVar18 = uVar1 < puVar16[1];
      if (uVar1 != puVar16[1]) goto LAB_004d6e8d;
      puVar12 = puVar12 + 2;
      puVar16 = puVar16 + 2;
    } while (uVar1 != 0);
    uVar13 = 0;
LAB_004d6e92:
    if (uVar13 == 0) {
      return puVar2;
    }
    puVar12 = local_110;
    do {
      uVar1 = *puVar12;
      puVar12 = puVar12 + 1;
    } while (uVar1 != 0);
    local_2c4 = ((int)puVar12 - (int)(local_110 + 1) >> 1) + 1;
    puVar14 = (undefined4 *)FUN_00403a76(local_2c4 * 2 + 4);
    if (puVar14 != (undefined4 *)0x0) {
      puVar3 = *(undefined2 **)(param_1 + iVar11 * 0x10);
      uVar4 = *(undefined4 *)(param_1 + 0xa0 + param_2 * 4);
      uVar5 = *(undefined4 *)(param_1 + 8);
      iVar15 = thunk_FUN_004e6a22(puVar14 + 1,local_2c4,local_110);
      if (iVar15 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson(local_2c0,local_2c0,local_2c0,(uint)local_2c0,(uintptr_t)local_2c0);
      }
      *(undefined4 **)(param_1 + iVar11 * 0x10) = puVar14 + 1;
      if ((local_110[0] == 0x43) && (local_110[1] == 0)) {
        pwVar17 = local_2c0;
      }
      else {
        pwVar17 = (wchar_t *)thunk_FUN_004d5b42(local_2bc);
      }
      *(wchar_t **)(param_1 + 0xa0 + param_2 * 4) = pwVar17;
      if (param_2 == 2) {
        *(undefined4 *)(param_1 + 8) = local_2c8;
        pwVar17 = local_2c0;
        local_2c8 = *(undefined4 *)(iVar9 + 0x29c);
        local_2c4 = *(int *)(iVar9 + 0x298);
        do {
          if (*(int *)(param_1 + 8) == puVar10[(int)pwVar17 * 2]) {
            if (pwVar17 != (wchar_t *)0x0) {
              uVar6 = *(undefined4 *)(iVar9 + 0x27c + (int)pwVar17 * 8);
              *puVar10 = puVar10[(int)pwVar17 * 2];
              *(undefined4 *)(iVar9 + 0x27c) = uVar6;
              puVar10[(int)pwVar17 * 2] = local_2c4;
              *(undefined4 *)(iVar9 + 0x27c + (int)pwVar17 * 8) = local_2c8;
            }
            break;
          }
          iVar11 = puVar10[(int)pwVar17 * 2];
          uVar6 = *(undefined4 *)(iVar9 + 0x27c + (int)pwVar17 * 8);
          puVar10[(int)pwVar17 * 2] = local_2c4;
          *(undefined4 *)(iVar9 + 0x27c + (int)pwVar17 * 8) = local_2c8;
          pwVar17 = (wchar_t *)((int)pwVar17 + 1);
          local_2c8 = uVar6;
          local_2c4 = iVar11;
        } while ((int)pwVar17 < 5);
        if (pwVar17 == (wchar_t *)0x5) {
          iVar11 = thunk_FUN_004ee1a9(local_2c0,1,&DAT_00582d58,0x7f,local_210,
                                      *(undefined4 *)(param_1 + 8),1);
          if (iVar11 == 0) {
            pwVar17 = local_2c0;
          }
          else {
            pwVar17 = local_2c0;
            do {
              local_210[(int)pwVar17] = local_210[(int)pwVar17] & 0x1ff;
              pwVar17 = (wchar_t *)((int)pwVar17 + 1);
            } while (pwVar17 < (wchar_t *)0x7f);
            iVar11 = thunk_FUN_004fbda5(local_210,PTR_DAT_005a5a4c,0xfe);
            pwVar17 = (wchar_t *)(uint)(iVar11 == 0);
          }
          *(wchar_t **)(iVar9 + 0x27c) = pwVar17;
          *puVar10 = *(undefined4 *)(param_1 + 8);
        }
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar9 + 0x27c);
      }
      else if (param_2 == 1) {
        *(undefined4 *)(param_1 + 0x10) = local_2c8;
      }
      else if (param_2 == 5) {
        *(undefined4 *)(param_1 + 0x14) = local_2c8;
      }
      pcVar7 = (code *)(&PTR_LAB_00582df8)[param_2 * 3];
      (*(code *)PTR_guard_check_icall_00620000)(param_1);
      iVar9 = (*pcVar7)();
      if (iVar9 == 0) {
        if (puVar3 != &DAT_005a5c80) {
          piVar8 = *(int **)(param_1 + 0x28 + param_2 * 0x10);
          LOCK();
          iVar9 = *piVar8 + -1;
          *piVar8 = iVar9;
          UNLOCK();
          if (iVar9 == 0) {
            thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x28 + param_2 * 0x10));
            thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x24 + param_2 * 0x10));
            thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0xa0 + param_2 * 4));
            *(wchar_t **)(param_1 + (param_2 + 2) * 0x10) = local_2c0;
            *(wchar_t **)(param_1 + 0xa0 + param_2 * 4) = local_2c0;
          }
        }
        *puVar14 = 1;
        *(undefined4 **)(param_1 + 0x28 + param_2 * 0x10) = puVar14;
        return *(ushort **)(param_1 + (param_2 + 2) * 0x10);
      }
      *(undefined2 **)(param_1 + (param_2 + 2) * 0x10) = puVar3;
      thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0xa0 + param_2 * 4));
      *(undefined4 *)(param_1 + 0xa0 + param_2 * 4) = uVar4;
      thunk_FUN_004dd020(puVar14);
      *(undefined4 *)(param_1 + 8) = uVar5;
    }
  }
  return (ushort *)0x0;
}

