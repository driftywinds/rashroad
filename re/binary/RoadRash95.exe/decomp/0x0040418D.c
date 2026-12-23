
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00439160(int *param_1,int *param_2)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uStack_98;
  undefined4 auStack_94 [2];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_28 [32];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_28 + 0x24);
  if (DAT_005cd478 != '\0') {
    return;
  }
  DVar1 = GetCurrentThreadId();
  if (DVar1 != DAT_005cd488) {
    PostMessageA(DAT_005cd474,0x400,(WPARAM)param_1,(LPARAM)param_2);
    return;
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*(byte *)(param_1 + 9) & 0x20) == 0) {
    if (*param_1 != 0) {
      FUN_00439cd0();
    }
  }
  else {
    pcVar5 = InvalidateRect_exref;
    if (param_1[2] == 0) goto LAB_0043924a;
    if (*param_1 != 0) {
      FUN_00439cd0();
    }
  }
  DAT_005c4060 = 1;
  FUN_0043a110();
  pcVar5 = InvalidateRect_exref;
  InvalidateRect(DAT_005cd474,(RECT *)&DAT_005c4078,1);
LAB_0043924a:
  if ((char)param_1[10] == '\0') {
    iVar6 = 0xa0a0a0;
    if ((*(byte *)(param_1 + 9) & 0x40) != 0) {
      iVar6 = 0xf0ffde;
    }
  }
  else if ((param_1 == param_2) || (uVar2 = param_1[9], (uVar2 & 0x10000) != 0)) {
    if (((param_1[9] & 1U) != 0) || ((param_1[9] & 2U) != 0)) {
      FUN_0043b370();
    }
    if ((param_1[9] & 0x2000U) != 0) {
      uVar2 = FUN_0043cd90();
      thunk_FUN_00411350(auStack_28,*(undefined4 *)(DAT_005cd49c + 0x27c),
                         (&DAT_00593238)[uVar2 & 0xff]);
      FUN_0043a760(0x4850,0x2004);
      DAT_005c3f4f = '\x01';
    }
    if ((param_1[9] & 4U) == 0) {
      if ((DAT_005c3f4f != '\0') && ((param_1[9] & 0x10U) == 0)) {
        if (DAT_005c3fbc != 0) {
          FUN_00439cd0();
        }
        DAT_005c4060 = 1;
        FUN_0043a110();
        (*pcVar5)(DAT_005cd474,&DAT_005c4078,1);
        DAT_005c3f4f = '\0';
      }
    }
    else {
      FUN_0043b290();
      DAT_005c3f4f = '\x01';
    }
    if (((param_1[9] & 0x20f00U) == 0) ||
       (((param_1[9] & 0x20000U) != 0 && (DAT_00618059 == '\0' && DAT_0061805a == '\0')))) {
      if (DAT_005c3f4e != '\0') {
        if (DAT_005c3fc0 != 0) {
          FUN_00439cd0();
        }
        DAT_005c4060 = 1;
        FUN_0043a110();
        (*pcVar5)(DAT_005cd474,&DAT_005c4078,1);
        DAT_005c3f4e = '\0';
      }
    }
    else {
      FUN_0043c350();
      DAT_005c3f4e = '\x01';
    }
    iVar6 = 0x80e1e1;
    if (param_1[2] == 0xb8) {
      iVar6 = 0xffffff;
    }
  }
  else if ((uVar2 & 0x40000) == 0) {
    iVar6 = (-(uint)((uVar2 & 0x80000) != 0) & 0xffafa0c2) + 0xf0ffde;
  }
  else {
    iVar6 = 0x3264ff;
  }
  thunk_FUN_00463de0();
  iVar3 = (**(code **)(*DAT_005cd4a4 + 0x44))(DAT_005cd4a4,&uStack_98);
  if (iVar3 == 0) {
    if ((param_1[9] & 0x100000U) == 0) {
      uVar4 = *(undefined4 *)(DAT_005cd49c + param_1[2] * 4);
    }
    else {
      uVar4 = thunk_FUN_0045b930();
    }
    FUN_004388c0(iVar6,uVar4);
    (**(code **)(*DAT_005cd4a4 + 0x68))(DAT_005cd4a4,uStack_98);
  }
  if ((DAT_005cd4a4 != (int *)0x0) && (iVar6 = thunk_FUN_00464b60(), 0 < iVar6)) {
    auStack_94[0] = 0x6c;
    iVar6 = (**(code **)(*DAT_005cd4a4 + 100))(DAT_005cd4a4,0,auStack_94,1,0);
    if (iVar6 == 0) {
      thunk_FUN_004643e0(uStack_88,uStack_8c,uStack_3c,uStack_38,uStack_34);
      (**(code **)(*DAT_005cd4a4 + 0x80))(DAT_005cd4a4,0);
    }
  }
  thunk_FUN_00464120();
  if (param_1[2] == 0xef) {
    if (DAT_005c4044 == 8) {
      DAT_005c3f4d = DAT_005c3f4d | 8;
    }
  }
  else if (param_1[2] == 0x177) {
    if (DAT_005c4044 == 8) {
      DAT_005c3f4d = DAT_005c3f4d | 4;
    }
  }
  else if (DAT_005c4044 == 8) {
    DAT_005c3f4d = DAT_005c3f4d | 2;
  }
  if (((char)param_1[10] != '\0') && ((param_1[9] & 0x10000U) != 0)) {
    thunk_FUN_0043a1d0();
    thunk_FUN_00420760();
  }
  return;
}

