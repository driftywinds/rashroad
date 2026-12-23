
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004688e0(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_64;
  int iStack_50;
  
  if (DAT_005aa9cc != 0) {
    if (DAT_005ce34c == '\0') {
      cVar5 = thunk_FUN_00436420();
      if (cVar5 == '\0') {
        if (DAT_005ce34c == '\0') {
          return 1;
        }
      }
      else {
        DAT_006036b8 = iStack_64;
        DAT_005ce34c = '\x01';
        _DAT_006036bc = iStack_64 * DAT_005cd4b8 + DAT_005cd4b4 + iStack_50;
      }
    }
    if (DAT_006185e0 != (int *)0x0) {
      do {
        piVar4 = DAT_006185e0;
        piVar2 = (int *)DAT_006185e0[1];
        if (piVar2 != (int *)0x0) {
          iVar9 = DAT_006185e0[10];
          piVar1 = DAT_006185e0 + 6;
          iVar6 = DAT_006185e0[0xc];
          uVar3 = piVar2[3];
          iVar7 = iVar9;
          if (iVar6 <= iVar9) {
            iVar7 = iVar6;
          }
          if (DAT_006185e0[8] < iVar7) {
            iVar8 = DAT_006185e0[8];
          }
          else {
            iVar8 = iVar6;
            if (iVar9 < iVar6) {
              iVar8 = iVar9;
            }
          }
          DAT_00618540 = *piVar1;
          if (((iVar8 <= *piVar1) && (DAT_00618540 = DAT_006185e0[8], iVar7 <= DAT_006185e0[8])) &&
             (DAT_00618540 = iVar6, iVar9 < iVar6)) {
            DAT_00618540 = iVar9;
          }
          if (DAT_00618540 <= DAT_006036c8) {
            DAT_00618548 = DAT_006185e0[8];
            iVar9 = DAT_006185e0[0xc];
            if (DAT_006185e0[0xc] <= DAT_006185e0[10]) {
              iVar9 = DAT_006185e0[10];
            }
            iVar6 = DAT_00618548;
            if (DAT_00618548 < iVar9) {
              iVar6 = iVar9;
            }
            if (*piVar1 < iVar6) {
              if (DAT_00618548 < iVar9) {
                DAT_00618548 = iVar9;
              }
            }
            else {
              DAT_00618548 = *piVar1;
            }
            if (DAT_006036c0 <= DAT_00618548) {
              iVar9 = DAT_006185e0[0xb];
              iVar6 = DAT_006185e0[0xd];
              iVar7 = iVar9;
              if (iVar6 <= iVar9) {
                iVar7 = iVar6;
              }
              if (DAT_006185e0[9] < iVar7) {
                iVar8 = DAT_006185e0[9];
              }
              else {
                iVar8 = iVar6;
                if (iVar9 < iVar6) {
                  iVar8 = iVar9;
                }
              }
              DAT_00618544 = DAT_006185e0[7];
              if (((iVar8 <= DAT_006185e0[7]) &&
                  (DAT_00618544 = DAT_006185e0[9], iVar7 <= DAT_006185e0[9])) &&
                 (DAT_00618544 = iVar6, iVar9 < iVar6)) {
                DAT_00618544 = iVar9;
              }
              if (DAT_00618544 <= DAT_006036cc) {
                DAT_0061854c = DAT_006185e0[9];
                iVar9 = DAT_006185e0[0xd];
                if (DAT_006185e0[0xd] <= DAT_006185e0[0xb]) {
                  iVar9 = DAT_006185e0[0xb];
                }
                iVar6 = DAT_0061854c;
                if (DAT_0061854c < iVar9) {
                  iVar6 = iVar9;
                }
                if (DAT_006185e0[7] < iVar6) {
                  if (DAT_0061854c < iVar9) {
                    DAT_0061854c = iVar9;
                  }
                }
                else {
                  DAT_0061854c = DAT_006185e0[7];
                }
                if (DAT_006036c4 <= DAT_0061854c) {
                  if ((DAT_005a29f4 & uVar3) == 0) {
                    cVar5 = thunk_FUN_00468d60();
                    if (cVar5 != '\0') {
                      if ((uVar3 & 0x2000) != 0) {
                        thunk_FUN_00458f30();
                      }
                      _DAT_00618580 = (undefined2)*piVar1;
                      DAT_00618582 = (undefined2)piVar4[7];
                      if (*(char *)((int)DAT_006185e0 + 0x3d) == '\0') {
                        DAT_00618584 = (short)DAT_006185e0[2] + 1;
                      }
                      else {
                        DAT_00618584 = (short)DAT_006185e0[4] + -1;
                      }
                      if (*(char *)((int)DAT_006185e0 + 0x3e) == '\0') {
                        DAT_00618586 = (short)DAT_006185e0[3] + 1;
                      }
                      else {
                        DAT_00618586 = (short)DAT_006185e0[5] + -1;
                      }
                      _DAT_00618588 = (undefined2)piVar4[8];
                      DAT_0061858a = (undefined2)piVar4[9];
                      if (*(char *)((int)DAT_006185e0 + 0x3d) == '\0') {
                        DAT_0061858c = (short)DAT_006185e0[4] + -1;
                      }
                      else {
                        DAT_0061858c = (short)DAT_006185e0[2] + 1;
                      }
                      if (*(char *)((int)DAT_006185e0 + 0x3e) == '\0') {
                        DAT_0061858e = (short)DAT_006185e0[3] + 1;
                      }
                      else {
                        DAT_0061858e = (short)DAT_006185e0[5] + -1;
                      }
                      _DAT_00618590 = (undefined2)piVar4[10];
                      DAT_00618592 = (undefined2)piVar4[0xb];
                      if (*(char *)((int)DAT_006185e0 + 0x3d) == '\0') {
                        DAT_00618594 = (short)DAT_006185e0[4] + -1;
                      }
                      else {
                        DAT_00618594 = (short)DAT_006185e0[2] + 1;
                      }
                      if (*(char *)((int)DAT_006185e0 + 0x3e) == '\0') {
                        DAT_00618596 = (short)DAT_006185e0[5] + -1;
                      }
                      else {
                        DAT_00618596 = (short)DAT_006185e0[3] + 1;
                      }
                      _DAT_00618598 = (undefined2)piVar4[0xc];
                      DAT_0061859a = (undefined2)piVar4[0xd];
                      if (*(char *)((int)DAT_006185e0 + 0x3d) == '\0') {
                        DAT_0061859c = (short)DAT_006185e0[2] + 1;
                      }
                      else {
                        DAT_0061859c = (short)DAT_006185e0[4] + -1;
                      }
                      if (*(char *)((int)DAT_006185e0 + 0x3e) == '\0') {
                        DAT_0061859e = (short)DAT_006185e0[5] + -1;
                      }
                      else {
                        DAT_0061859e = (short)DAT_006185e0[3] + 1;
                      }
                      thunk_FUN_0042e850();
                    }
                  }
                  else if (*piVar2 == 0x10) {
                    FUN_00467cb0();
                  }
                  else {
                    FUN_00467cb0();
                  }
                }
              }
            }
          }
        }
        DAT_006185e0 = (int *)*DAT_006185e0;
      } while (DAT_006185e0 != (int *)0x0);
      DAT_006185e0 = (int *)0x0;
    }
  }
  return 1;
}

