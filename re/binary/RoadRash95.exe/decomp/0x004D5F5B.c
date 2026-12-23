
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ushort * FUN_004d5f5b(ushort *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,uint *param_6)

{
  uint *puVar1;
  ushort *puVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  short *psVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  bool bVar14;
  undefined1 local_1d4 [256];
  ushort local_d4;
  ushort local_d2;
  ushort local_d0;
  short local_ce;
  short local_cc;
  short local_ca;
  short local_b4;
  undefined1 local_b2 [170];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_b2 + 0xae);
  if (param_1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if ((*param_1 == 0x43) && (param_1[1] == 0)) {
    iVar6 = thunk_FUN_004e6a22(param_2,param_3,&DAT_00582ef8);
    if (iVar6 == 0) {
      *param_6 = 0;
      return param_2;
    }
    goto LAB_004d6324;
  }
  iVar6 = thunk_FUN_004dccd3();
  puVar1 = (uint *)(iVar6 + 0x68);
  puVar12 = (ushort *)(iVar6 + 0x172);
  puVar2 = (ushort *)(iVar6 + 0x6c);
  thunk_FUN_004d56ad(param_4,param_5,iVar6 + 0x50);
  puVar8 = param_1;
  do {
    uVar3 = *puVar8;
    puVar8 = puVar8 + 1;
  } while (uVar3 != 0);
  uVar13 = (int)puVar8 - (int)(param_1 + 1) >> 1;
  if (uVar13 < 0x83) {
    puVar8 = puVar12;
    puVar9 = param_1;
    do {
      uVar3 = *puVar8;
      bVar14 = uVar3 < *puVar9;
      if (uVar3 != *puVar9) {
LAB_004d604b:
        uVar7 = -(uint)bVar14 | 1;
        goto LAB_004d6050;
      }
      if (uVar3 == 0) break;
      uVar3 = puVar8[1];
      bVar14 = uVar3 < puVar9[1];
      if (uVar3 != puVar9[1]) goto LAB_004d604b;
      puVar8 = puVar8 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar3 != 0);
    uVar7 = 0;
LAB_004d6050:
    if (uVar7 != 0) {
      puVar8 = puVar2;
      puVar9 = param_1;
      do {
        uVar3 = *puVar8;
        bVar14 = uVar3 < *puVar9;
        if (uVar3 != *puVar9) {
LAB_004d6086:
          uVar7 = -(uint)bVar14 | 1;
          goto LAB_004d608b;
        }
        if (uVar3 == 0) break;
        uVar3 = puVar8[1];
        bVar14 = uVar3 < puVar9[1];
        if (uVar3 != puVar9[1]) goto LAB_004d6086;
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 2;
      } while (uVar3 != 0);
      uVar7 = 0;
LAB_004d608b:
      if (uVar7 != 0) goto LAB_004d6093;
    }
  }
  else {
LAB_004d6093:
    cVar5 = thunk_FUN_004e6103();
    iVar6 = thunk_FUN_004d5c9e(local_1d4,param_1);
    if (iVar6 == 0) {
      if (cVar5 == '\0') {
        iVar6 = thunk_FUN_004efc90();
      }
      else {
        iVar6 = thunk_FUN_004ef093(local_1d4,puVar1,local_1d4);
      }
      if (iVar6 == 0) goto LAB_004d612b;
      thunk_FUN_004d5c12(puVar12,0x83,local_1d4);
      psVar10 = &local_b4;
      do {
        sVar4 = *psVar10;
        psVar10 = psVar10 + 1;
      } while (sVar4 != 0);
      thunk_FUN_004d5a8b(&local_b4,((int)psVar10 - (int)local_b2 >> 1) + 1);
    }
    else {
LAB_004d612b:
      iVar6 = ___acrt_IsValidLocaleName_4(param_1);
      if (iVar6 == 0) {
        cVar5 = FUN_004d72d1(local_1d4,param_1);
        if ((cVar5 == '\0') || (iVar6 = ___acrt_IsValidLocaleName_4(&local_b4), iVar6 == 0)) {
LAB_004d6304:
          puVar12 = (ushort *)0x0;
          goto LAB_004d6308;
        }
        if (local_d4 == 0) {
          uVar7 = get_default_code_page(&local_b4);
        }
        else {
          uVar11 = (uint)local_d4;
          uVar7 = uVar11 + 0x20;
          if (0x19 < uVar11 - 0x41) {
            uVar7 = uVar11;
          }
          if (uVar7 == 0x75) {
            uVar11 = (uint)local_d2;
            uVar7 = uVar11 + 0x20;
            if (0x19 < uVar11 - 0x41) {
              uVar7 = uVar11;
            }
            if (uVar7 != 0x74) goto LAB_004d6212;
            uVar11 = (uint)local_d0;
            uVar7 = uVar11 + 0x20;
            if (0x19 < uVar11 - 0x41) {
              uVar7 = uVar11;
            }
            if (((uVar7 != 0x66) || (local_ce != 0x38)) || (local_cc != 0)) goto LAB_004d6212;
          }
          else {
LAB_004d6212:
            if (((local_ce != 0x2d) || (local_cc != 0x38)) || (local_ca != 0)) goto LAB_004d6304;
          }
          uVar7 = 0xfde9;
        }
        *puVar1 = uVar7 & 0xffff;
        iVar6 = thunk_FUN_004e8a5b(puVar12,0x83,param_1,uVar13 + 1);
        if (iVar6 != 0) goto LAB_004d6324;
        psVar10 = &local_b4;
        do {
          sVar4 = *psVar10;
          psVar10 = psVar10 + 1;
        } while (sVar4 != 0);
        thunk_FUN_004d5a36(&local_b4,((int)psVar10 - (int)local_b2 >> 1) + 1);
      }
      else {
        uVar7 = get_default_code_page();
        *puVar1 = uVar7 & 0xffff;
        iVar6 = thunk_FUN_004e8a5b(puVar12,0x83,param_1,uVar13 + 1);
        if (iVar6 != 0) goto LAB_004d6324;
        thunk_FUN_004d5a36(param_1,uVar13 + 1);
      }
    }
    if ((*param_1 == 0) || (0x82 < uVar13)) {
      *puVar2 = 0;
    }
    else {
      iVar6 = thunk_FUN_004e8a5b(puVar2,0x83,param_1,uVar13 + 1);
      if (iVar6 != 0) goto LAB_004d6324;
    }
  }
  *param_6 = *puVar1;
  iVar6 = thunk_FUN_004e6a22(param_2,param_3,puVar12);
  if (iVar6 == 0) {
LAB_004d6308:
    thunk_FUN_004d574b();
    return puVar12;
  }
LAB_004d6324:
                    /* WARNING: Subroutine does not return */
  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

