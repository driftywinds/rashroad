
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f69f0(undefined1 *param_1,uint param_2,uint param_3,code *param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int local_118;
  undefined1 *local_110;
  undefined1 *local_108;
  undefined1 *local_104;
  undefined4 auStack_f8 [30];
  undefined4 auStack_80 [30];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(auStack_80 + 0x1f);
  local_104 = param_1;
  if ((((param_1 == (undefined1 *)0x0) && (param_2 != 0)) || (param_3 == 0)) ||
     (param_4 == (code *)0x0)) {
    puVar3 = (undefined4 *)thunk_FUN_004dc155();
    *puVar3 = 0x16;
    thunk_FUN_004dbef6();
  }
  else {
    guard_check_icall();
    local_118 = 0;
    if (1 < param_2) {
      puVar8 = param_1 + (param_2 - 1) * param_3;
LAB_004f6a81:
      uVar4 = (uint)((int)puVar8 - (int)local_104) / param_3 + 1;
      if (8 < uVar4) {
        iVar5 = (uVar4 >> 1) * param_3;
        puVar10 = local_104 + iVar5;
        iVar6 = (*param_4)(local_104,puVar10);
        if ((0 < iVar6) && (local_104 != puVar10)) {
          puVar9 = puVar10;
          uVar4 = param_3;
          do {
            uVar2 = puVar9[-iVar5];
            puVar9[-iVar5] = *puVar9;
            *puVar9 = uVar2;
            puVar9 = puVar9 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        iVar5 = (*param_4)(local_104,puVar8);
        if (0 < iVar5) {
          puVar9 = puVar8;
          uVar4 = param_3;
          if (local_104 != puVar8) {
            do {
              puVar7 = puVar9 + 1;
              uVar2 = puVar7[(int)(local_104 + (-1 - (int)puVar8))];
              puVar7[(int)(local_104 + (-1 - (int)puVar8))] = *puVar9;
              *puVar9 = uVar2;
              uVar4 = uVar4 - 1;
              puVar9 = puVar7;
            } while (uVar4 != 0);
          }
        }
        iVar5 = (*param_4)(puVar10,puVar8);
        if (0 < iVar5) {
          puVar9 = puVar8;
          uVar4 = param_3;
          if (puVar10 != puVar8) {
            do {
              puVar7 = puVar9 + 1;
              uVar2 = puVar7[(int)(puVar10 + (-1 - (int)puVar8))];
              puVar7[(int)(puVar10 + (-1 - (int)puVar8))] = *puVar9;
              *puVar9 = uVar2;
              uVar4 = uVar4 - 1;
              puVar9 = puVar7;
            } while (uVar4 != 0);
          }
        }
        local_110 = local_104;
        local_108 = puVar8;
        do {
          if (local_110 < puVar10) {
            do {
              local_110 = local_110 + param_3;
              if (puVar10 <= local_110) goto LAB_004f6c70;
              iVar5 = (*param_4)(local_110,puVar10);
              puVar9 = local_108;
            } while (iVar5 < 1);
          }
          else {
LAB_004f6c70:
            do {
              local_110 = local_110 + param_3;
              puVar9 = local_108;
              if (puVar8 < local_110) break;
              iVar5 = (*param_4)(local_110,puVar10);
            } while (iVar5 < 1);
          }
          do {
            local_108 = puVar9;
            puVar9 = local_108 + -param_3;
            if (puVar9 <= puVar10) break;
            iVar5 = (*param_4)(puVar9,puVar10);
          } while (0 < iVar5);
          if (puVar9 < local_110) goto LAB_004f6d25;
          if (puVar9 != local_110) {
            puVar7 = puVar9;
            uVar4 = param_3;
            do {
              puVar1 = puVar7 + 1;
              uVar2 = puVar1[(int)(local_110 + (-1 - (int)puVar9))];
              puVar1[(int)(local_110 + (-1 - (int)puVar9))] = *puVar7;
              *puVar7 = uVar2;
              uVar4 = uVar4 - 1;
              puVar7 = puVar1;
            } while (uVar4 != 0);
          }
          puVar7 = local_110;
          if (puVar10 != puVar9) {
            puVar7 = puVar10;
          }
          puVar10 = puVar7;
          local_108 = puVar9;
        } while( true );
      }
      while( true ) {
        puVar9 = local_104;
        puVar10 = local_104;
        if (puVar8 <= local_104) break;
        while( true ) {
          puVar7 = puVar9;
          puVar10 = puVar10 + param_3;
          if (puVar8 < puVar10) break;
          iVar5 = (*param_4)(puVar10,puVar7);
          puVar9 = puVar10;
          if (iVar5 < 1) {
            puVar9 = puVar7;
          }
        }
        puVar10 = puVar8;
        uVar4 = param_3;
        if (puVar7 != puVar8) {
          do {
            puVar9 = puVar10 + 1;
            uVar2 = puVar9[(int)(puVar7 + (-1 - (int)puVar8))];
            puVar9[(int)(puVar7 + (-1 - (int)puVar8))] = *puVar10;
            *puVar10 = uVar2;
            uVar4 = uVar4 - 1;
            puVar10 = puVar9;
          } while (uVar4 != 0);
        }
        puVar8 = puVar8 + -param_3;
      }
      goto LAB_004f6b09;
    }
  }
  return;
LAB_004f6d25:
  if (puVar10 < local_108) {
    do {
      local_108 = local_108 + -param_3;
      if (local_108 <= puVar10) goto LAB_004f6d60;
      iVar5 = (*param_4)(local_108,puVar10);
    } while (iVar5 == 0);
  }
  else {
LAB_004f6d60:
    do {
      local_108 = local_108 + -param_3;
      if (local_108 <= local_104) break;
      iVar5 = (*param_4)(local_108,puVar10);
    } while (iVar5 == 0);
  }
  if ((int)local_108 - (int)local_104 < (int)puVar8 - (int)local_110) {
    if (local_110 < puVar8) {
      auStack_80[local_118] = local_110;
      auStack_f8[local_118] = puVar8;
      local_118 = local_118 + 1;
    }
    puVar8 = local_108;
    if (local_104 < local_108) goto LAB_004f6a81;
  }
  else {
    if (local_104 < local_108) {
      auStack_80[local_118] = local_104;
      auStack_f8[local_118] = local_108;
      local_118 = local_118 + 1;
    }
    if (local_110 < puVar8) {
      local_104 = local_110;
      goto LAB_004f6a81;
    }
  }
LAB_004f6b09:
  local_118 = local_118 + -1;
  if (local_118 < 0) {
    return;
  }
  local_104 = (undefined1 *)auStack_80[local_118];
  puVar8 = (undefined1 *)auStack_f8[local_118];
  goto LAB_004f6a81;
}

