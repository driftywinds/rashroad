
void __fastcall thunk_FUN_004725b0(int *param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iStack_10;
  
  iVar5 = *param_1;
  if (iVar5 != 0) {
    cVar2 = (char)param_1[4];
    if (cVar2 == '\0') {
      iVar4 = param_1[3] + 0x28;
      iStack_10 = iVar4 - ((int)(DAT_005a44d4 + (DAT_005a44d4 >> 0x1f & 3U)) >> 2);
    }
    else {
      iVar4 = (uint)*(byte *)(iVar5 + 0xe) + param_1[3] + -0x58;
      iStack_10 = iVar4 + DAT_005a44d4 * 2;
    }
    iVar3 = param_1[2];
    piVar6 = (int *)((iVar3 + 2) * 0xc + iVar5);
    if (param_2 == '\0') {
      bVar1 = true;
      iVar5 = *piVar6;
      if (cVar2 == '\0') {
        while ((iStack_10 <= iVar5 && (bVar1))) {
          bVar1 = false;
          if (((char)param_1[4] == '\0') && (DAT_005f3a71 != '\0')) {
            cVar2 = (char)piVar6[1];
            if (cVar2 == '\x02') {
              thunk_FUN_00465d30(1);
              cVar2 = '\x04';
              *(undefined1 *)(piVar6 + 1) = 4;
            }
            if (*piVar6 < iVar4) {
              return;
            }
            if (cVar2 == '\x04') {
              thunk_FUN_00465d30(3);
              *(undefined1 *)(piVar6 + 1) = 2;
              goto LAB_0047279d;
            }
            if (cVar2 != '\x02') goto LAB_0047279d;
          }
          else {
LAB_0047279d:
            bVar1 = true;
            if (param_1[2] < 1) {
              bVar1 = false;
            }
            else {
              piVar6 = piVar6 + -3;
              param_1[2] = param_1[2] + -1;
            }
          }
          iVar5 = *piVar6;
        }
      }
      else if (iVar4 <= iVar5) {
        while (bVar1) {
          if (iVar3 < 1) {
            bVar1 = false;
          }
          else {
            iVar3 = iVar3 + -1;
            piVar6 = piVar6 + -3;
            param_1[2] = iVar3;
          }
          if (*piVar6 < iVar4) {
            return;
          }
        }
      }
    }
    else {
      iVar5 = *(int *)(iVar5 + 8) + -1;
      bVar1 = true;
      if (cVar2 == '\0') {
        if (*piVar6 <= iVar4) {
          while (bVar1) {
            if (iVar3 < iVar5) {
              iVar3 = iVar3 + 1;
              piVar6 = piVar6 + 3;
              param_1[2] = iVar3;
            }
            else {
              bVar1 = false;
            }
            if (iVar4 < *piVar6) {
              return;
            }
          }
        }
      }
      else if (*piVar6 <= iStack_10) {
        while (bVar1) {
          bVar1 = false;
          if (((char)param_1[4] == '\0') || (DAT_005f3a71 == '\0')) {
LAB_004726e1:
            bVar1 = true;
            if (param_1[2] < iVar5) {
              piVar6 = piVar6 + 3;
              param_1[2] = param_1[2] + 1;
            }
            else {
              bVar1 = false;
            }
          }
          else {
            cVar2 = (char)piVar6[1];
            if (cVar2 == '\x01') {
              thunk_FUN_00465d30(1);
              cVar2 = '\x03';
              *(undefined1 *)(piVar6 + 1) = 3;
            }
            if (*piVar6 <= iVar4) {
              if (cVar2 == '\x03') {
                if (DAT_005f3a70 == '\0') {
                  thunk_FUN_00464cf0();
                  *(undefined1 *)(piVar6 + 1) = 1;
                }
                else {
                  thunk_FUN_00465d30(3);
                  *(undefined1 *)(piVar6 + 1) = 1;
                }
              }
              else if (cVar2 == '\x01') goto LAB_004726f6;
              goto LAB_004726e1;
            }
          }
LAB_004726f6:
          if (iStack_10 < *piVar6) {
            return;
          }
        }
      }
    }
  }
  return;
}

