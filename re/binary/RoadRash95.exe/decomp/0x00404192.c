
/* WARNING: Removing unreachable block (ram,0x004cc5e8) */

ulonglong thunk_FUN_004cc280(uint *param_1,uint *param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  uint extraout_ECX;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 auStack_228 [460];
  uint uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint *puStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  undefined8 uStack_24;
  uint uStack_1c;
  int iStack_18;
  undefined8 uStack_14;
  uint *puStack_c;
  uint *puStack_8;
  
  uVar9 = *param_1;
  if ((uVar9 != 0) && (puStack_2c = (uint *)*param_2, puStack_2c != (uint *)0x0)) {
    puStack_c = (uint *)(uVar9 - 1);
    uVar10 = (int)puStack_2c - 1;
    if (uVar10 == 0) {
      puStack_30 = (uint *)param_2[1];
      if (puStack_30 == (uint *)0x1) {
        uVar9 = param_1[1];
        *param_1 = 0;
        _memcpy_s(param_1 + 1,0x1cc,auStack_228,0);
        return (ulonglong)uVar9;
      }
      if (puStack_c == (uint *)0x0) {
        uVar9 = param_1[1];
        *param_1 = 0;
        _memcpy_s(param_1 + 1,0x1cc,auStack_228,0);
        uVar10 = uVar9 % (uint)puStack_30;
        param_1[1] = uVar10;
        *param_1 = (uint)(uVar10 != 0);
        return (ulonglong)(uVar9 / (uint)puStack_30);
      }
      uStack_14 = 0;
      uStack_58 = 0;
      uStack_58._0_4_ = 0;
      puStack_8 = (uint *)0x0;
      if (puStack_c == (uint *)0xffffffff) {
        uStack_14._4_4_ = (uint *)0x0;
        puStack_2c = (uint *)0x0;
        puStack_c = (uint *)0xffffffff;
        puVar6 = uStack_14._4_4_;
        uVar10 = (uint)uStack_58;
      }
      else {
        puStack_c = param_1 + uVar9;
        puVar6 = param_1;
        uVar10 = (uint)uStack_58;
        do {
          puVar11 = puVar6;
          puVar3 = (uint *)__aulldvrm(*puStack_c,uVar10,puStack_30,0);
          puStack_c = puStack_c + -1;
          uVar9 = uVar9 - 1;
          puVar6 = puStack_8;
          uVar10 = extraout_ECX;
          puStack_2c = puVar11;
          puStack_8 = puVar3;
        } while (uVar9 != 0);
      }
      *param_1 = 0;
      _memcpy_s(param_1 + 1,0x1cc,auStack_228,0);
      param_1[1] = uVar10;
      param_1[2] = (uint)puStack_2c;
      *param_1 = (puStack_2c != (uint *)0x0) + 1;
      return CONCAT44(puVar6,puStack_8);
    }
    if (uVar10 <= puStack_c) {
      iVar8 = (int)puStack_c - uVar10;
      if (iVar8 <= (int)puStack_c) {
        puVar6 = param_1 + uVar9;
        puVar3 = param_2 + (int)puStack_2c;
        uVar9 = (uint)puStack_c;
        do {
          if (*puVar3 != *puVar6) {
            if (*puVar6 <= *puVar3) goto LAB_004cc426;
            break;
          }
          uVar9 = uVar9 - 1;
          puVar3 = puVar3 + -1;
          puVar6 = puVar6 + -1;
        } while (iVar8 <= (int)uVar9);
      }
      iVar8 = iVar8 + 1;
LAB_004cc426:
      if (iVar8 != 0) {
        puStack_8 = (uint *)param_2[(int)puStack_2c + -1];
        uStack_3c = param_2[(int)puStack_2c];
        iStack_34 = 0x1f;
        if (uStack_3c != 0) {
          for (; uStack_3c >> iStack_34 == 0; iStack_34 = iStack_34 + -1) {
          }
        }
        if (uStack_3c == 0) {
          iStack_34 = 0x20;
        }
        else {
          iStack_34 = 0x1f - iStack_34;
        }
        iStack_38 = 0x20 - iStack_34;
        if (iStack_34 != 0) {
          uStack_3c = uStack_3c << ((byte)iStack_34 & 0x1f) |
                      (uint)puStack_8 >> ((byte)iStack_38 & 0x1f);
          puStack_8 = (uint *)((int)puStack_8 << ((byte)iStack_34 & 0x1f));
          if ((uint *)0x2 < puStack_2c) {
            puStack_8 = (uint *)((uint)puStack_8 |
                                param_2[(int)puStack_2c + -2] >> ((byte)iStack_38 & 0x1f));
          }
        }
        iVar1 = iVar8 + -1;
        uStack_14 = 0;
        uStack_58 = CONCAT44(iVar1,(uint)uStack_58);
        if (iVar1 < 0) {
          uStack_14._4_4_ = (uint *)0x0;
          uStack_14._0_4_ = 0;
          uVar10 = (uint)uStack_14._4_4_;
          uVar9 = (uint)uStack_14;
        }
        else {
          uStack_44 = iVar1 + (int)puStack_2c;
          puStack_48 = param_1 + iVar8;
          puStack_30 = param_1 + (uStack_44 - 1);
          uStack_5c = 0;
          do {
            if (puStack_c < uStack_44) {
              uVar9 = 0;
            }
            else {
              uVar9 = puStack_30[2];
            }
            uStack_1c = puStack_30[1];
            uVar10 = *puStack_30;
            uStack_50 = CONCAT44(uVar9,(undefined4)uStack_50);
            uStack_24 = CONCAT44(uVar9,(int)uStack_24);
            puStack_28 = (uint *)uVar10;
            if (iStack_34 != 0) {
              bVar5 = (byte)iStack_38;
              uVar13 = __allshl();
              uVar9 = (uint)((ulonglong)uVar13 >> 0x20);
              uStack_1c = (uint)uVar13 | uVar10 >> (bVar5 & 0x1f);
              puStack_28 = (uint *)(uVar10 << ((byte)iStack_34 & 0x1f));
              uStack_24 = CONCAT44(uVar9,(uint)uStack_24);
              if (2 < uStack_44) {
                puStack_28 = (uint *)((uint)puStack_28 | puStack_30[-1] >> ((byte)iStack_38 & 0x1f))
                ;
              }
            }
            uVar10 = uStack_3c;
            uStack_14 = __aulldiv(uStack_1c,uVar9,uStack_3c,0);
            iStack_18 = (int)(uStack_14 >> 0x20);
            uVar9 = (uint)uStack_14;
            uStack_40 = uVar9;
            uVar10 = __aullrem(uStack_1c,uStack_24._4_4_,uVar10,0);
            uStack_1c = 0;
            uVar2 = (ulonglong)uVar10;
            if (iStack_18 != 0) {
              lVar14 = __allmul(uVar9 + 1,iStack_18 + -1 + (uint)(0xfffffffe < uVar9),uStack_3c,0);
              uVar2 = lVar14 + (ulonglong)uVar10;
              uVar9 = 0xffffffff;
              uStack_40 = 0xffffffff;
              iStack_18 = 0;
              uStack_14 = 0xffffffff;
            }
            uStack_1c = (uint)(uVar2 >> 0x20);
            if (uStack_1c == 0) {
              while( true ) {
                uStack_1c = (uint)(uVar2 >> 0x20);
                uVar7 = (uint)uVar2;
                uStack_24 = CONCAT44(puStack_28,(uint)uStack_24);
                uVar13 = __allmul(puStack_8,0,uVar9,iStack_18);
                uVar10 = (uint)((ulonglong)uVar13 >> 0x20);
                if ((uVar10 < uVar7) || ((uVar10 <= uVar7 && ((uint)uVar13 <= uStack_24._4_4_))))
                break;
                bVar12 = uVar9 != 0;
                uVar9 = uVar9 - 1;
                iStack_18 = iStack_18 + -1 + (uint)bVar12;
                uStack_14 = CONCAT44(iStack_18,uVar9);
                if (uStack_1c + CARRY4(uVar7,uStack_3c) != 0) break;
                uVar2 = (ulonglong)(uVar7 + uStack_3c);
              }
              uStack_40 = uVar9;
            }
            if ((iStack_18 != 0) || (uVar9 != 0)) {
              uStack_24._4_4_ = 0;
              uStack_24._0_4_ = 0;
              if (puStack_2c != (uint *)0x0) {
                puStack_28 = puStack_2c;
                puVar6 = puStack_48;
                puStack_c = param_2;
                do {
                  puStack_c = puStack_c + 1;
                  lVar14 = (uStack_14 & 0xffffffff) * (ulonglong)*puStack_c;
                  uVar9 = (uint)lVar14;
                  uVar10 = (uint)uStack_24 + uVar9;
                  uStack_24._0_4_ =
                       uStack_24._4_4_ +
                       (int)((ulonglong)lVar14 >> 0x20) + (int)uStack_14._4_4_ * *puStack_c +
                       (uint)CARRY4((uint)uStack_24,uVar9);
                  uStack_24._4_4_ = 0;
                  if (*puVar6 < uVar10) {
                    bVar12 = 0xfffffffe < (uint)uStack_24;
                    uStack_24._0_4_ = (uint)uStack_24 + 1;
                    uStack_24._4_4_ = (uint)bVar12;
                  }
                  *puVar6 = *puVar6 - uVar10;
                  puVar6 = puVar6 + 1;
                  puStack_28 = (uint *)((int)puStack_28 + -1);
                } while (puStack_28 != (uint *)0x0);
                uVar9 = uStack_40;
              }
              if ((uStack_24._4_4_ != 0) || (uStack_50._4_4_ < (uint)uStack_24)) {
                if (puStack_2c != (uint *)0x0) {
                  uStack_50 = 0;
                  puVar3 = puStack_48;
                  puVar11 = puStack_2c;
                  puVar6 = param_2;
                  do {
                    puVar6 = puVar6 + 1;
                    uVar9 = *puVar3;
                    uVar10 = *puVar6;
                    uVar7 = uVar9 + *puVar6;
                    *puVar3 = uVar7 + uStack_50._4_4_;
                    uStack_50 = (ulonglong)
                                ((uint)CARRY4(uVar9,uVar10) + (uint)CARRY4(uVar7,uStack_50._4_4_))
                                << 0x20;
                    puVar11 = (uint *)((int)puVar11 + -1);
                    puVar3 = puVar3 + 1;
                  } while (puVar11 != (uint *)0x0);
                  uVar9 = uStack_40;
                }
                uVar9 = uVar9 - 1;
              }
              puStack_c = (uint *)(uStack_44 - 1);
              uStack_24 = 0;
            }
            puStack_48 = puStack_48 + -1;
            iVar8 = uStack_58._4_4_ + -1;
            uStack_44 = uStack_44 - 1;
            uStack_58 = CONCAT44(iVar8,(uint)uStack_58);
            puStack_30 = puStack_30 + -1;
            uVar10 = uStack_5c;
            uStack_5c = uVar9;
          } while (-1 < iVar8);
        }
        uVar7 = (int)puStack_c + 1;
        if (uVar7 < *param_1) {
          puVar6 = param_1 + (int)puStack_c + 2;
          uVar4 = uVar7;
          do {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
            uVar4 = uVar4 + 1;
          } while (uVar4 < *param_1);
        }
        *param_1 = uVar7;
        while ((uVar7 != 0 && (param_1[uVar7] == 0))) {
          uVar7 = uVar7 - 1;
          *param_1 = uVar7;
        }
        return CONCAT44(uVar10,uVar9);
      }
    }
  }
  return 0;
}

