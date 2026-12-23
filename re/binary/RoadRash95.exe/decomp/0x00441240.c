
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00441240(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined2 uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  HCURSOR hCursor;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 auStackY_5c51e0 [6050212];
  char *local_28;
  uint local_24;
  
  if (DAT_0061805a == '\0') {
    hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
    SetCursor(hCursor);
    bVar2 = *(byte *)(param_1 + 0x10);
    if (bVar2 != 0) {
      _DAT_006041a0 = CONCAT31(_DAT_006041a1,bVar2);
      _DAT_006041a4 = (ushort)DAT_006041a4;
      _memset(&DAT_005c51b8,0,0x100);
      uVar5 = _DAT_006041ac;
      uVar4 = DAT_006041a8;
      uVar3 = _DAT_006041a4;
      iVar9 = (uint)bVar2 * 0x20;
      DAT_005c51ac = 1;
      *(uint *)(&DAT_005c51b8 + iVar9) = _DAT_006041a0;
      *(undefined4 *)(iVar9 + 0x5c51bc) = uVar3;
      *(undefined4 *)(iVar9 + 0x5c51c0) = uVar4;
      *(undefined4 *)(&DAT_005c51c4 + iVar9) = uVar5;
      uVar5 = ram0x006041bc;
      uVar4 = DAT_006041b6._2_4_;
      uVar3 = uRam006041b4;
      *(undefined4 *)(&DAT_005c51c8 + iVar9) = _DAT_006041b0;
      *(undefined4 *)(iVar9 + 0x5c51cc) = uVar3;
      *(undefined4 *)(iVar9 + 0x5c51d0) = uVar4;
      *(undefined4 *)(iVar9 + 0x5c51d4) = uVar5;
      _DAT_00603988 = (uint)*(byte *)(param_1 + 0x11);
      _DAT_00603984 = (uint)*(byte *)(param_1 + 0x12);
      DAT_005c51bf = 1;
      thunk_FUN_00458440();
      DAT_00618060 = 0;
      DAT_00618260 = 0;
      DAT_005c51b4 = 0;
      return;
    }
    thunk_FUN_00458440();
  }
  else {
    if (((DAT_005c51b0 == 0) || (DAT_005959e4 == 0x184)) && (*(char *)(param_1 + 0x10) == '\0')) {
      uVar11 = 1;
      pcVar8 = &DAT_005c51df;
      do {
        if (*pcVar8 == '\0') {
          *(char *)(param_1 + 0x10) = (char)uVar11;
          *(undefined1 *)(param_1 + 0x11) = DAT_00603988;
          *(undefined1 *)(param_1 + 0x12) = DAT_00603984;
          if (DAT_005959e4 == 0x184) {
            DAT_005c51ac = 1;
            thunk_FUN_00458440();
          }
          else {
            cVar6 = thunk_FUN_00456d60();
            if (cVar6 == '\0') break;
            if (DAT_005959e4 == 0x185) {
              uVar7 = *(undefined2 *)(param_1 + 2);
            }
            else {
              uVar7 = *(undefined2 *)(param_1 + 0xc);
            }
            *(undefined2 *)(&DAT_005c52c4 + uVar11 * 2) = uVar7;
            thunk_FUN_00477340();
            DAT_005cd4d6 = 1;
          }
          if ((DAT_0061805a == '\0') || (uVar11 != 0)) {
            thunk_FUN_00476af0();
          }
          else {
            thunk_FUN_00441170();
          }
          iVar9 = uVar11 * 0x20;
          local_24 = 0;
          *(undefined4 *)(&DAT_005c51b8 + iVar9) = 0;
          *(undefined4 *)(iVar9 + 0x5c51bc) = 0;
          *(undefined4 *)(iVar9 + 0x5c51c0) = 0;
          *(undefined4 *)(&DAT_005c51c4 + iVar9) = 0;
          local_28 = &DAT_005c51bd;
          puVar12 = auStackY_5c51e0;
          *(undefined4 *)(&DAT_005c51c8 + iVar9) = 0;
          *(undefined4 *)(iVar9 + 0x5c51cc) = 0;
          *(undefined4 *)(iVar9 + 0x5c51d0) = 0;
          *(undefined4 *)(iVar9 + 0x5c51d4) = 0;
          (&DAT_005c51bf)[iVar9] = 1;
          do {
            uVar5 = _DAT_006041ac;
            uVar4 = DAT_006041a8;
            uVar3 = _DAT_006041a4;
            if ((local_24 != uVar11) && (local_28[2] != '\0')) {
              if (local_24 == (_DAT_006041a0 & 0xff)) {
                *(uint *)(local_28 + -5) = _DAT_006041a0;
                *(undefined4 *)(local_28 + -1) = uVar3;
                *(undefined4 *)(local_28 + 3) = uVar4;
                *(undefined4 *)(local_28 + 7) = uVar5;
                uVar5 = ram0x006041bc;
                uVar4 = DAT_006041b6._2_4_;
                uVar3 = uRam006041b4;
                *(undefined4 *)(local_28 + 0xb) = _DAT_006041b0;
                *(undefined4 *)(local_28 + 0xf) = uVar3;
                *(undefined4 *)(local_28 + 0x13) = uVar4;
                *(undefined4 *)(local_28 + 0x17) = uVar5;
                if (local_28[7] == '\0') {
                  if (DAT_00612880 == '\0') {
                    pcVar8 = (char *)thunk_FUN_004335a0();
                  }
                  else {
                    pcVar8 = &DAT_00612880;
                  }
                  pcVar10 = pcVar8;
                  do {
                    cVar6 = *pcVar10;
                    pcVar10 = pcVar10 + 1;
                    pcVar10[(int)(local_28 + 7 + (-1 - (int)pcVar8))] = cVar6;
                  } while (cVar6 != '\0');
                }
              }
              pcVar8 = local_28 + 7;
              cVar6 = *local_28;
              do {
                cVar1 = *pcVar8;
                pcVar8 = pcVar8 + 1;
                (puVar12 + -1)[(int)pcVar8] = cVar1;
              } while (cVar1 != '\0');
              if (cVar6 != '\0') {
                thunk_FUN_00442ef0();
              }
              if ((DAT_0061805a == '\0') || (uVar11 != 0)) {
                thunk_FUN_00476af0();
              }
              else {
                thunk_FUN_00441170();
              }
              if (DAT_0061805a != '\0') {
                FUN_004410c0();
              }
            }
            local_24 = local_24 + 1;
            local_28 = local_28 + 0x20;
            puVar12 = puVar12 + -0x20;
          } while (local_24 < 8);
          return;
        }
        uVar11 = uVar11 + 1;
        pcVar8 = pcVar8 + 0x20;
      } while (uVar11 < 8);
    }
    cVar6 = thunk_FUN_004572c0();
    if (cVar6 != '\0') {
      thunk_FUN_00477340();
      DAT_005cd4d6 = 1;
      *(undefined1 *)(param_1 + 0x10) = 0;
      thunk_FUN_00476b40();
      return;
    }
  }
  return;
}

