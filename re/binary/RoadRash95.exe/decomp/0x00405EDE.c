
/* WARNING: Removing unreachable block (ram,0x004c96d4) */
/* WARNING: Removing unreachable block (ram,0x004c9822) */

undefined4
thunk_FUN_004c9518(uint param_1,uint param_2,int param_3,uint param_4,char param_5,
                  floating_point_value *param_6)

{
  floating_point_value fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iStack_1c;
  int iStack_c;
  
  uVar18 = CONCAT44(param_2,param_1);
  uVar15 = 0;
  if (param_2 == 0) {
    iVar6 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> iVar6 == 0; iVar6 = iVar6 + -1) {
      }
    }
    if (param_1 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = iVar6 + 1;
    }
  }
  else {
    iVar6 = 0x1f;
    if (param_2 != 0) {
      for (; param_2 >> iVar6 == 0; iVar6 = iVar6 + -1) {
      }
    }
    if (param_2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = iVar6 + 1;
    }
    iVar6 = iVar6 + 0x20;
  }
  fVar1 = param_6[4];
  iVar13 = 0x18;
  if (fVar1 != (floating_point_value)0x0) {
    iVar13 = 0x35;
  }
  iVar13 = iVar13 - iVar6;
  iStack_1c = 0x3ff;
  iStack_c = param_3 - iVar13;
  iVar6 = 0x7f;
  if (fVar1 != (floating_point_value)0x0) {
    iVar6 = 0x3ff;
  }
  if (iVar6 < iStack_c) {
LAB_004c989e:
    __crt_strtox::assemble_floating_point_infinity(param_4._0_1_,param_6);
    uVar10 = 3;
    goto LAB_004c98ac;
  }
  iVar7 = -0x7e;
  if (fVar1 != (floating_point_value)0x0) {
    iVar7 = -0x3fe;
  }
  if (iStack_c < iVar7) {
    iVar7 = param_3 + -1 + iVar6;
    iStack_c = -iVar6;
    if (iVar7 < 0) {
      uVar14 = -iVar7;
      if (uVar14 < 0x40) {
        uVar8 = uVar14 - 1;
        uVar11 = 1 << (uVar8 & 0x1f);
        uVar9 = 0;
        if (0x1f < uVar8) {
          uVar9 = uVar11;
        }
        uVar11 = uVar11 ^ uVar9;
        if (0x3f < uVar8) {
          uVar9 = uVar11;
        }
        uVar8 = 1 << (uVar14 & 0x1f);
        uVar12 = 0;
        if (0x1f < uVar14) {
          uVar12 = uVar8;
        }
        uVar8 = uVar8 ^ uVar12;
        if (0x3f < uVar14) {
          uVar12 = uVar8;
        }
        bVar2 = (uVar11 & param_1) != 0;
        bVar3 = (uVar9 & param_2) != 0;
        if ((param_5 == '\0') ||
           ((uVar11 - 1 & param_1) != 0 || ((uVar9 - 1) + (uint)(uVar11 != 0) & param_2) != 0)) {
          bVar4 = true;
          bVar5 = true;
        }
        else {
          bVar4 = false;
          bVar5 = false;
        }
        if ((bVar2 || bVar3) || (bVar4)) {
          iVar6 = thunk_FUN_004e4b90();
          if (iVar6 == 0) {
            if ((bVar2 || bVar3) && ((bVar5 || ((uVar8 & param_1) != 0 || (uVar12 & param_2) != 0)))
               ) {
              uVar15 = 1;
            }
          }
          else if (iVar6 == 0x100) {
            uVar15 = param_4 & 0xff;
          }
          else if (iVar6 == 0x200) {
            uVar15 = (uint)(param_4._0_1_ ^ 1);
          }
        }
        lVar16 = __aullshr();
        uVar18 = lVar16 + (ulonglong)uVar15;
        if (uVar18 != 0) {
          uVar17 = thunk_FUN_004cc25a();
          if (uVar17 < uVar18) {
            iStack_c = ((param_3 - iVar7) - iVar13) + -1;
          }
          goto LAB_004c985c;
        }
      }
      __crt_strtox::assemble_floating_point_zero(param_4._0_1_,param_6);
      uVar10 = 2;
      goto LAB_004c98ac;
    }
LAB_004c9849:
    uVar18 = __allshl();
  }
  else if (iVar13 < 0) {
    uVar14 = -iVar13;
    if (uVar14 < 0x40) {
      uVar8 = uVar14 - 1;
      uVar11 = 1 << (uVar8 & 0x1f);
      uVar9 = 0;
      if (0x1f < uVar8) {
        uVar9 = uVar11;
      }
      uVar11 = uVar11 ^ uVar9;
      if (0x3f < uVar8) {
        uVar9 = uVar11;
      }
      uVar8 = 1 << (uVar14 & 0x1f);
      uVar12 = 0;
      if (0x1f < uVar14) {
        uVar12 = uVar8;
      }
      uVar8 = uVar8 ^ uVar12;
      if (0x3f < uVar14) {
        uVar12 = uVar8;
      }
      bVar2 = (uVar11 & param_1) != 0;
      bVar3 = (uVar9 & param_2) != 0;
      if ((param_5 == '\0') ||
         ((uVar11 - 1 & param_1) != 0 || ((uVar9 - 1) + (uint)(uVar11 != 0) & param_2) != 0)) {
        bVar4 = true;
        bVar5 = true;
      }
      else {
        bVar4 = false;
        bVar5 = false;
      }
      if ((bVar2 || bVar3) || (bVar4)) {
        iVar6 = thunk_FUN_004e4b90();
        if (iVar6 == 0) {
          if ((bVar2 || bVar3) && ((bVar5 || ((uVar8 & param_1) != 0 || (uVar12 & param_2) != 0))))
          {
            uVar15 = 1;
          }
        }
        else if (iVar6 == 0x100) {
          uVar15 = param_4 & 0xff;
        }
        else if (iVar6 == 0x200) {
          uVar15 = (uint)(param_4._0_1_ ^ 1);
        }
      }
      lVar16 = __aullshr();
      uVar18 = lVar16 + (ulonglong)uVar15;
    }
    else {
      uVar18 = 0;
    }
    uVar17 = thunk_FUN_004cdabd();
    if (uVar17 < uVar18) {
      uVar18 = uVar18 >> 1;
      iStack_c = iStack_c + 1;
      iVar6 = 0x7f;
      if (param_6[4] != (floating_point_value)0x0) {
        iVar6 = iStack_1c;
      }
      if (iVar6 < iStack_c) goto LAB_004c989e;
    }
  }
  else if (0 < iVar13) goto LAB_004c9849;
LAB_004c985c:
  uVar17 = thunk_FUN_004cc25a();
  if (param_6[4] == (floating_point_value)0x0) {
    uVar10 = thunk_FUN_004c949a();
    uVar10 = thunk_FUN_004c09db(param_4,iStack_c,uVar18 & uVar17,uVar10);
  }
  else {
    uVar10 = thunk_FUN_004c946c();
    uVar10 = thunk_FUN_004c0a29(param_4,iStack_c,uVar18 & uVar17,uVar10);
  }
LAB_004c98ac:
  return uVar10;
}

