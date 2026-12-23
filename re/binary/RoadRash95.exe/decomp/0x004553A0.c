
void __fastcall FUN_004553a0(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_c;
  
  if (DAT_005a69ec == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1c);
  }
  thunk_FUN_00462130();
  if ((*(byte *)(*(int *)(param_1 + 0x2c) + 0x37) & 0x18) == 0) {
LAB_00455495:
    local_c = -1;
  }
  else {
    iVar6 = thunk_FUN_004622c0(1,0x1e0);
    local_c = thunk_FUN_004622c0(0,0x1e0);
    if (local_c == 0) {
LAB_00455466:
      local_c = iVar6;
      if (iVar6 == 0) goto LAB_00455495;
    }
    else if (iVar6 != 0) {
      iVar1 = *(int *)(param_1 + 0x1c);
      iVar9 = *(int *)(iVar6 + 0x1c) - iVar1;
      iVar8 = *(int *)(local_c + 0x1c) - iVar1;
      if (iVar9 < 1) {
        iVar9 = iVar1 - *(int *)(iVar6 + 0x1c);
      }
      if (iVar8 < 1) {
        iVar8 = iVar1 - *(int *)(local_c + 0x1c);
      }
      if (iVar9 < iVar8) goto LAB_00455466;
    }
    iVar6 = *(int *)(local_c + 0x1c) - *(int *)(param_1 + 0x1c);
    if (iVar6 < 1) {
      iVar6 = *(int *)(param_1 + 0x1c) - *(int *)(local_c + 0x1c);
    }
    if (0x800 < iVar6) goto LAB_00455495;
    local_c = *(int *)(local_c + 0xf0);
  }
  *(undefined4 *)(param_1 + 500) = 0;
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
  }
  else {
    iVar6 = thunk_FUN_004622c0(0,*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x1f8));
    if ((iVar6 == 0) || (*(int *)(iVar6 + 0x324) == 0)) {
      if (0x7fffffff < uVar5) {
        uVar5 = 0;
      }
    }
    else if ((int)uVar5 < (int)*(uint *)(iVar6 + 0x1c)) {
      uVar5 = *(uint *)(iVar6 + 0x1c);
    }
  }
  iVar6 = *(int *)(param_1 + 0x1e8);
  if (iVar6 == 2) goto LAB_0045576e;
  *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(&DAT_0059685c + *(int *)(param_1 + 0x1ec) * 4);
  switch(*(undefined4 *)(param_1 + 0x1e4)) {
  case 4:
    *(undefined4 *)(param_1 + 0x1f0) = 0xff800800;
    break;
  case 5:
    goto LAB_0045557e;
  case 6:
    goto LAB_0045557e;
  case 7:
LAB_0045557e:
    if (iVar6 == 0) {
      uVar3 = thunk_FUN_00462130();
      *(undefined1 *)(param_1 + 0x1fc) = uVar3;
      if (((((*(int *)(param_1 + 0x208) != 0) || (*(int *)(param_1 + 0x21c) != 0)) ||
           (*(char *)(param_1 + 0x1e0) == '\0')) && (*(int *)(param_1 + 0x1f8) < (int)uVar5)) &&
         ((uVar5 = thunk_FUN_00456330(), (uVar5 & 1) != 0 ||
          (DAT_00618059 != '\0' || DAT_0061805a != '\0')))) {
        if (local_c == -1) {
          cVar4 = FUN_00455ea0(0);
          if ((cVar4 != '\0') &&
             (cVar4 = FUN_00455ea0((uint)(*(int *)(param_1 + 0x1ec) == 1) * 2 + -1), cVar4 != '\0'))
          goto LAB_0045562d;
        }
        else if (local_c == 2) {
LAB_0045562d:
          *(undefined4 *)(param_1 + 0x1e8) = 1;
          *(uint *)(param_1 + 500) = (uint)(*(int *)(param_1 + 0x208) == 0) * 4 + 4;
          if (*(char *)(param_1 + 0x1e0) == '\0') {
            thunk_FUN_0044e490();
          }
          else {
            thunk_FUN_0044e490();
          }
        }
      }
    }
    else if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x208) == 0) {
        if (*(int *)(param_1 + 0x21c) == 0) {
          if (*(char *)(param_1 + 0x1e0) == '\0') {
            *(undefined4 *)(param_1 + 500) = 4;
          }
          else {
            thunk_FUN_0044e840();
            *(undefined4 *)(param_1 + 500) = 0;
          }
        }
        else {
          thunk_FUN_0044e840();
          *(undefined4 *)(param_1 + 500) = 8;
        }
      }
      else {
        thunk_FUN_0044e840();
        *(undefined4 *)(param_1 + 500) = 4;
      }
      if ((local_c == -1) && (cVar4 = thunk_FUN_00462130(), *(char *)(param_1 + 0x1fc) != cVar4)) {
        uVar3 = thunk_FUN_00462130();
        *(undefined1 *)(param_1 + 0x1fc) = uVar3;
        cVar4 = FUN_00455ea0(0);
        if (cVar4 == '\0') {
LAB_0045572c:
          *(undefined4 *)(param_1 + 0x1e8) = 0;
          thunk_FUN_0044e490();
          thunk_FUN_0044e840();
LAB_00455747:
          *(undefined4 *)(param_1 + 500) = 0;
        }
      }
      else {
        uVar7 = thunk_FUN_00456330();
        if (((uVar7 & 3) == 0) || (cVar4 = FUN_00455ea0(0), cVar4 != '\0')) {
          iVar6 = *(int *)(param_1 + 0x2c);
          if (*(int *)(param_1 + 0x1ec) == 1) {
            bVar2 = ((*(int *)(iVar6 + 0xec) + *(int *)(iVar6 + 0xe4)) / 2) * 0x100 <
                    *(int *)(param_1 + 0x28);
          }
          else {
            bVar2 = *(int *)(param_1 + 0x28) <
                    ((*(int *)(iVar6 + 0xe8) + *(int *)(iVar6 + 0xe0)) / 2) * 0x100;
          }
          if (bVar2) {
            *(undefined4 *)(param_1 + 0x1e8) = 0;
            thunk_FUN_0044e840();
            *(uint *)(param_1 + 0x1f8) = uVar5 + 0xa0;
            *(uint *)(param_1 + 0x1ec) = (int)*(char *)(param_1 + 0x1ec) - 2U & 3;
            goto LAB_00455747;
          }
          if ((local_c != -1) && (local_c != 2)) goto LAB_004558ec;
        }
        else {
          *(undefined4 *)(param_1 + 0x1e8) = 3;
          if (*(int *)(param_1 + 0x210) != 0) {
            thunk_FUN_0044e490();
          }
          if ((*(int *)(param_1 + 0x218) == 0) ||
             ((*(int *)(param_1 + 0x21c) != 0 && (uVar5 = thunk_FUN_00456330(), (uVar5 & 7) == 0))))
          {
LAB_004558ec:
            if (*(int *)(param_1 + 0x21c) != 0) {
              thunk_FUN_0044e840();
            }
          }
          else {
            if ((0xb4 < (uint)(DAT_006036e8 - *(int *)(param_1 + 0x200))) &&
               (iVar6 = thunk_FUN_00465850(3), iVar6 != 0)) {
              thunk_FUN_004562e0();
              *(int *)(param_1 + 0x200) = DAT_006036e8;
              thunk_FUN_00446c70(0);
            }
            thunk_FUN_0044e840();
          }
        }
      }
    }
    else if (iVar6 == 3) {
      cVar4 = *(char *)(param_1 + 0x80);
      if (cVar4 != '\x02') {
        if (cVar4 == '\x04') {
          *(undefined4 *)(param_1 + 0x1e8) = 4;
          if (*(int *)(param_1 + 0x208) == 0) {
LAB_00455965:
            thunk_FUN_0044e840();
          }
          else {
            thunk_FUN_0044e840();
          }
        }
        else {
          if (cVar4 != '\x05') goto LAB_004559a9;
          *(undefined4 *)(param_1 + 0x1e8) = 5;
          if (*(int *)(param_1 + 0x208) == 0) goto LAB_00455965;
          thunk_FUN_0044e840();
        }
      }
    }
    else if (iVar6 == 4) {
      if (*(char *)(param_1 + 0x80) != '\x04') {
LAB_004559a9:
        if (*(int *)(param_1 + 0x208) == 0) {
          if (*(int *)(param_1 + 0x21c) == 0) goto LAB_0045572c;
          thunk_FUN_0044e840();
        }
        else {
          *(undefined4 *)(param_1 + 0x1e8) = 1;
          *(undefined4 *)(param_1 + 500) = 4;
          thunk_FUN_0044e490();
          thunk_FUN_0044e840();
        }
      }
    }
    else if (iVar6 == 5) {
      *(undefined4 *)(param_1 + 500) = 8;
      cVar4 = FUN_00455ea0(0);
      if (cVar4 != '\0') {
        if (*(int *)(param_1 + 0x208) == 0) {
          if (*(int *)(param_1 + 0x21c) == 0) goto LAB_0045572c;
          thunk_FUN_0044e840();
        }
        else {
          *(undefined4 *)(param_1 + 0x1e8) = 1;
          *(undefined4 *)(param_1 + 500) = 4;
          thunk_FUN_0044e490();
          thunk_FUN_0044e840();
        }
      }
    }
    break;
  case 10:
    if ((*(char *)(param_1 + 0x1e0) != '\0') && (iVar6 != 7)) {
      *(undefined4 *)(param_1 + 0x1e8) = 7;
      thunk_FUN_0044e490();
    }
  }
  iVar6 = *(int *)(param_1 + 500) * 100;
  *(undefined1 *)(param_1 + 0x1fd) = 0;
  thunk_FUN_00461d00(iVar6,iVar6);
LAB_0045576e:
  if (*(char *)(param_1 + 0x1e0) != '\0') {
    if (**(int **)(param_1 + 0x74) == 0x5252414e) {
      thunk_FUN_0044e380();
      return;
    }
    *(undefined1 *)(param_1 + 0x1e0) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  return;
}

