
void __fastcall thunk_FUN_00419920(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  bool bVar8;
  int iStack_14;
  uint uStack_10;
  
  iVar4 = *(int *)(param_1 + 0x2fc);
  uVar5 = *(uint *)(param_1 + 0xec);
  if (((*(int *)(param_1 + 0x324) == -1) || (*(int *)(param_1 + 0x324) == 0)) &&
     ((*(byte *)(iVar4 + 0xc0) & 0x10) == 0)) {
    if (*(int *)(param_1 + 0x2f4) == 2) {
      iVar2 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
      bVar8 = SBORROW4(iVar2,0x708);
      iVar2 = iVar2 + -0x708;
    }
    else {
      bVar8 = SBORROW4(uVar5,300);
      iVar2 = uVar5 - 300;
    }
    if (bVar8 != iVar2 < 0) {
      uStack_10 = uStack_10 & 0xffffff00;
      iStack_14 = 0xa00;
      do {
        iVar2 = thunk_FUN_004622c0(uStack_10,iStack_14);
        while (iVar2 != 0) {
          if (((DAT_005a69f0 != 0) && (iVar2 == *(int *)(DAT_005a69f0 + 0x2fc))) &&
             (iVar2 = *(int *)(iVar2 + 0x1c4), *(int *)(iVar2 + 0x2f4) == 0)) {
            if (((*(byte *)(param_1 + 0xc0) & 0x10) != 0) || (iVar2 == 0)) goto LAB_00419a94;
            iVar7 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1c);
            iVar3 = *(int *)(iVar2 + 0x1c) - iVar7;
            if (iVar3 < 1) {
              iVar3 = iVar7 - *(int *)(iVar2 + 0x1c);
            }
            if (0x1ff < iVar3) goto LAB_00419a94;
            iVar7 = *(int *)(iVar2 + 0xec) - uVar5;
            if (iVar7 < 1) {
              iVar7 = uVar5 - *(int *)(iVar2 + 0xec);
            }
            if (4999 < iVar7) goto LAB_00419a94;
            if (*(int *)(param_1 + 0x324) != 0) goto LAB_00419ae3;
            if (DAT_0061805a != '\0') {
              thunk_FUN_00443950();
            }
            thunk_FUN_0042b590();
            goto LAB_00419a94;
          }
          iVar2 = thunk_FUN_004622c0(uStack_10,iStack_14);
        }
        bVar6 = (char)uStack_10 + 1;
        uStack_10 = CONCAT31(uStack_10._1_3_,bVar6);
        iStack_14 = iStack_14 / 2;
      } while (bVar6 < 2);
    }
LAB_00419a94:
    if (((*(int *)(param_1 + 0x324) == 0) && ((DAT_006036e8 & 0xfff) == 0)) && (DAT_005a69f0 == 0))
    {
      thunk_FUN_00462090();
      thunk_FUN_00416fc0();
      if (DAT_005a69f0 != 0) {
        *(undefined4 *)(DAT_005a69f0 + 0xec) = 0;
      }
    }
  }
LAB_00419ae3:
  if (*(int *)(param_1 + 0x2f4) == 0) {
    cVar1 = *(char *)(iVar4 + 0x80);
    if ((((cVar1 == '\x02') || (cVar1 == -1)) || (cVar1 == '\b')) ||
       ((cVar1 == '\x03' || (cVar1 == '\x04')))) {
      if ((int)uVar5 < 300) {
        cVar1 = thunk_FUN_0044e490();
        if (cVar1 == '\0') {
          thunk_FUN_0044e490();
        }
      }
      else if (((int)uVar5 < 0x708) && (0x1e < *(int *)(param_1 + 0x114))) {
        cVar1 = thunk_FUN_0044e490();
        if (cVar1 == '\0') {
          thunk_FUN_0044e490();
        }
      }
      else if ((((*(byte *)(param_1 + 0x278) & 0x20) == 0) || (99 < *(int *)(param_1 + 0xf4))) &&
              (*(int *)(param_1 + 0x100) < -0x1000)) {
        cVar1 = thunk_FUN_0044e490();
        if (cVar1 == '\0') {
          thunk_FUN_0044e490();
        }
      }
      else {
        thunk_FUN_0041ab90();
      }
    }
    if (param_1 == DAT_005a69ec) {
      if (((*(byte *)(param_1 + 0xc0) & 0x10) != 0) && (DAT_0061aec8 < '\x04')) {
        if (*(char *)(iVar4 + 0x80) == '\x05') {
          thunk_FUN_0041acb0();
        }
        else {
          thunk_FUN_0041ab90();
        }
      }
      if ((*(char *)(iVar4 + 0x80) != '\0') && (*(char *)(iVar4 + 0x80) != '\x01'))
      goto LAB_00419dca;
    }
    else {
      if ((*(char *)(iVar4 + 0x80) == '\x06') &&
         (('\x02' < *(char *)(iVar4 + 0x88) && (cVar1 = thunk_FUN_0044e490(), cVar1 == '\0')))) {
        thunk_FUN_0044e490();
      }
      cVar1 = *(char *)(iVar4 + 0x80);
      if (((cVar1 != '\x02') && (cVar1 != '\0')) && (cVar1 != '\x01')) goto LAB_00419dca;
      iVar4 = thunk_FUN_004628f0();
      if (0x500 < iVar4) {
        thunk_FUN_0041ab90();
        thunk_FUN_0044e380();
        return;
      }
    }
    cVar1 = thunk_FUN_0044e490();
    if (cVar1 == '\0') {
      thunk_FUN_0044e490();
      thunk_FUN_0044e380();
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2f4) == 1) {
    iVar2 = *(int *)(param_1 + 0x2fc);
    iVar7 = *(int *)(iVar2 + 0xec);
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + 0x2f4) = 2;
      cVar1 = thunk_FUN_0044e490();
      if (cVar1 == '\0') {
        thunk_FUN_0044e490();
      }
      cVar1 = thunk_FUN_0044e840();
      if (cVar1 == '\0') {
        thunk_FUN_0044e840();
        thunk_FUN_0044e380();
        return;
      }
    }
    else {
      cVar1 = *(char *)(iVar4 + 0x80);
      if ((cVar1 == '#') || (cVar1 == '!')) {
        if (0xfff < *(int *)(iVar2 + 0x20)) goto LAB_00419dca;
        if (cVar1 == '!') {
          thunk_FUN_0041ab90();
          if (*(int *)(iVar2 + 0xec) < 0x1f41) {
            thunk_FUN_00456330();
          }
        }
        else {
          thunk_FUN_0041ab90();
        }
      }
      else {
        if (cVar1 == '\"') goto LAB_00419dca;
        if (iVar7 < 0x1b59) {
          if (iVar7 < 0x9c4) {
            thunk_FUN_0041ab90();
            thunk_FUN_0044e380();
            return;
          }
          uVar5 = thunk_FUN_00456330();
          if ((((uVar5 & 3) == 0) || (*(char *)(iVar4 + 0x80) == '\x1d')) ||
             (*(char *)(iVar4 + 0x80) == '\x1c')) {
            uVar5 = thunk_FUN_00456330();
            switch(uVar5 & 3) {
            default:
              break;
            case 2:
              break;
            case 3:
            }
          }
        }
        else if ((cVar1 != '\x1c') && (cVar1 != '\x1d')) {
          thunk_FUN_0041ab90();
          thunk_FUN_0044e380();
          return;
        }
      }
      thunk_FUN_0041acb0();
    }
  }
LAB_00419dca:
  thunk_FUN_0044e380();
  return;
}

