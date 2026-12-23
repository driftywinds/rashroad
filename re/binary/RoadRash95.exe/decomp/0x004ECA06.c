
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004eca06(int *param_1)

{
  short *psVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  BOOL BVar5;
  char *pcVar6;
  uint uVar7;
  BYTE *pBVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  int *local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  undefined4 *local_3c;
  int *local_38;
  undefined4 *local_34;
  short *local_30;
  undefined1 *local_2c;
  int local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(&local_1c)[1].DefaultChar;
  local_38 = param_1;
  puVar11 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_28 = 0;
  local_4c = param_1;
  local_48 = 0;
  if (param_1[0x2a] == 0) {
    piVar2 = (int *)param_1[0x23];
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    param_1[0x23] = 0;
    param_1[0x24] = 0;
    *param_1 = (int)&DAT_005838d0;
    param_1[0x25] = (int)&DAT_00583bf0;
    param_1[0x26] = (int)&DAT_00583dc0;
    param_1[1] = 1;
    return 0;
  }
  local_34 = (undefined4 *)0x0;
  if ((param_1[2] != 0) ||
     (iVar4 = thunk_FUN_004f74b2(&local_4c,0,param_1[0x2a],0x1004,param_1 + 2), iVar4 == 0)) {
    local_34 = (undefined4 *)FUN_00404958(1,4);
    thunk_FUN_004dd020(0);
    local_20 = (undefined4 *)FUN_00404958(0x180,2);
    thunk_FUN_004dd020(0);
    local_24 = (undefined4 *)FUN_00404958(0x180,1);
    thunk_FUN_004dd020(0);
    puVar11 = (undefined4 *)FUN_00404958(0x180,1);
    local_3c = puVar11;
    thunk_FUN_004dd020(0);
    local_28 = FUN_00404958(0x101,1);
    thunk_FUN_004dd020(0);
    if ((local_34 != (undefined4 *)0x0) &&
       ((((local_20 != (undefined4 *)0x0 && (local_28 != 0)) && (local_24 != (undefined4 *)0x0)) &&
        (puVar11 != (undefined4 *)0x0)))) {
      iVar4 = 0;
      do {
        *(char *)(iVar4 + local_28) = (char)iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x100);
      BVar5 = GetCPInfo(param_1[2],&local_1c);
      if ((BVar5 != 0) && (local_1c.MaxCharSize < 6)) {
        local_44 = local_1c.MaxCharSize & 0xffff;
        if (1 < local_44) {
          if (param_1[2] == 0xfde9) {
            _memset((void *)(local_28 + 0x80),0x20,0x80);
          }
          else {
            pBVar8 = local_1c.LeadByte;
            if (local_1c.LeadByte[0] != '\0') {
              do {
                if (pBVar8[1] == 0) break;
                uVar7 = (uint)*pBVar8;
                if (uVar7 <= pBVar8[1]) {
                  do {
                    *(undefined1 *)(uVar7 + local_28) = 0x20;
                    uVar7 = uVar7 + 1;
                  } while ((int)uVar7 <= (int)(uint)pBVar8[1]);
                }
                pBVar8 = pBVar8 + 2;
              } while (*pBVar8 != 0);
              param_1 = local_38;
            }
          }
        }
        local_2c = (undefined1 *)(local_28 + 1);
        iVar4 = ___acrt_LCMapStringA
                          (0,param_1[0x2a],0x100,local_2c,0xff,(int)local_24 + 0x81,0xff,param_1[2],
                           0);
        if (((iVar4 != 0) &&
            (iVar4 = ___acrt_LCMapStringA
                               (0,param_1[0x2a],0x200,local_2c,0xff,(int)puVar11 + 0x81,0xff,
                                param_1[2],0), iVar4 != 0)) &&
           (iVar4 = thunk_FUN_004ee1a9(0,1,local_28,0x100,local_20 + 0x40,param_1[2],0), iVar4 != 0)
           ) {
          *(undefined2 *)((int)local_20 + 0xfe) = 0;
          *(undefined1 *)((int)local_24 + 0x7f) = 0;
          *(undefined1 *)((int)local_3c + 0x7f) = 0;
          *(undefined1 *)(local_24 + 0x20) = 0;
          *(undefined1 *)(local_3c + 0x20) = 0;
          if (1 < local_44) {
            if (param_1[2] == 0xfde9) {
              pcVar6 = (char *)(local_3c + 0x40);
              local_2c = (undefined1 *)(-0x142 - (int)local_3c);
              local_40 = -(int)local_3c - 0x80;
              local_30 = (short *)(local_20 + 0x80);
              do {
                psVar1 = local_30 + 1;
                *local_30 = (-(ushort)((undefined1 *)0x32 < local_2c + (int)pcVar6) & 0x8000) +
                            0x8000;
                cVar3 = (char)pcVar6 + (char)local_40;
                pcVar6[(int)local_24 - (int)local_3c] = cVar3;
                *pcVar6 = cVar3;
                pcVar6 = pcVar6 + 1;
                local_30 = psVar1;
              } while ((int)(pcVar6 + local_40) < 0x100);
            }
            else {
              if (local_1c.LeadByte[0] == '\0') goto LAB_004ecd20;
              pBVar8 = local_1c.LeadByte;
              do {
                if (pBVar8[1] == 0) break;
                local_40 = (uint)*pBVar8;
                if (local_40 <= pBVar8[1]) {
                  local_2c = (undefined1 *)((int)local_3c + local_40 + 0x80);
                  local_30 = (short *)((int)local_24 - (int)local_3c);
                  puVar9 = (undefined2 *)((int)local_20 + local_40 * 2 + 0x100);
                  uVar7 = local_40;
                  puVar12 = local_2c;
                  do {
                    *puVar9 = 0x8000;
                    puVar9 = puVar9 + 1;
                    puVar12[(int)local_30] = (char)uVar7;
                    *puVar12 = (char)uVar7;
                    uVar7 = uVar7 + 1;
                    puVar12 = puVar12 + 1;
                  } while ((int)uVar7 <= (int)(uint)pBVar8[1]);
                }
                pBVar8 = pBVar8 + 2;
              } while (*pBVar8 != 0);
            }
            param_1 = local_38;
          }
LAB_004ecd20:
          puVar11 = local_20 + 0x80;
          puVar13 = local_20;
          for (iVar4 = 0x3f; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          *(undefined2 *)puVar13 = *(undefined2 *)puVar11;
          puVar11 = local_24 + 0x40;
          puVar13 = local_24;
          for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          *(undefined2 *)puVar13 = *(undefined2 *)puVar11;
          *(undefined1 *)((int)puVar13 + 2) = *(undefined1 *)((int)puVar11 + 2);
          puVar11 = local_3c + 0x40;
          puVar13 = local_3c;
          for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar13 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          }
          *(undefined2 *)puVar13 = *(undefined2 *)puVar11;
          *(undefined1 *)((int)puVar13 + 2) = *(undefined1 *)((int)puVar11 + 2);
          piVar2 = (int *)param_1[0x23];
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar4 = *piVar2;
            *piVar2 = iVar4 + -1;
            UNLOCK();
            if (iVar4 + -1 == 0) {
              thunk_FUN_004dd020(param_1[0x24] + -0xfe);
              thunk_FUN_004dd020(param_1[0x25] + -0x80);
              thunk_FUN_004dd020(param_1[0x26] + -0x80);
              thunk_FUN_004dd020(param_1[0x23]);
            }
          }
          *local_34 = 1;
          param_1[0x23] = (int)local_34;
          *param_1 = (int)(local_20 + 0x40);
          param_1[0x24] = (int)((int)local_20 + 0xfe);
          uVar10 = 0;
          param_1[0x25] = (int)(local_24 + 0x20);
          param_1[0x26] = (int)(local_3c + 0x20);
          param_1[1] = local_44;
          goto LAB_004ece12;
        }
      }
    }
  }
  thunk_FUN_004dd020(local_34);
  thunk_FUN_004dd020(local_20);
  thunk_FUN_004dd020(local_24);
  thunk_FUN_004dd020(puVar11);
  uVar10 = 1;
LAB_004ece12:
  thunk_FUN_004dd020(local_28);
  return uVar10;
}

