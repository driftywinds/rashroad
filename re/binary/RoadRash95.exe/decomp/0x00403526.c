
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0042b6b0(void)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  longlong lVar7;
  tagMSG tStack_28;
  undefined8 uStack_c;
  
  iVar5 = 1;
  DAT_005aa9cc = 1;
  if (DAT_005a292a == '\0') {
    uStack_c._4_4_ = "LilMeter";
    cVar1 = thunk_FUN_00440040();
    pcVar6 = "/kLoDash.BOB";
    pcVar4 = "/mLoDash.BOB";
  }
  else {
    uStack_c._4_4_ = "BigMeter";
    cVar1 = thunk_FUN_00440040();
    pcVar6 = "/kHiDash.BOB";
    pcVar4 = "/mHiDash.BOB";
  }
  if (cVar1 == '\0') {
    pcVar6 = pcVar4;
  }
  thunk_FUN_00458540(&DAT_005050a8);
  thunk_FUN_00468560();
  thunk_FUN_00458540(&DAT_005050a8);
  thunk_FUN_00468500();
  switch(DAT_006041a4) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  }
  thunk_FUN_00458540(pcVar6);
  thunk_FUN_00468530();
  thunk_FUN_00457a90();
  DAT_00618380 = 0;
  thunk_FUN_00466270();
  thunk_FUN_0045ac50();
  thunk_FUN_00466270();
  thunk_FUN_0045ac50();
  if (DAT_005ac1d1 == '\0') {
    thunk_FUN_0042b280();
  }
  else {
    (**(code **)(*DAT_005cd4dc + 0x18))(DAT_005cd4dc,0,0,0x100,&DAT_006039a0);
  }
  thunk_FUN_004463a0();
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    PostQuitMessage(8);
  }
  else {
    thunk_FUN_00441c30();
  }
  while ((BVar2 = GetMessageA(&tStack_28,(HWND)0x0,0,0), BVar2 != 0 || (tStack_28.wParam != 8))) {
    TranslateMessage(&tStack_28);
    DispatchMessageA(&tStack_28);
  }
  RegFlushKey((HKEY)&DAT_80000000);
  RegFlushKey((HKEY)&DAT_80000001);
  RegFlushKey((HKEY)&DAT_80000002);
  RegFlushKey((HKEY)&DAT_80000003);
  RegFlushKey((HKEY)&DAT_80000005);
  RegFlushKey((HKEY)&DAT_80000006);
  if (DAT_0061805a != '\0') {
    do {
      QueryPerformanceCounter((LARGE_INTEGER *)&uStack_c);
      iVar3 = __alldiv(((undefined4)uStack_c - tStack_28.lParam) * 1000,0,DAT_005cd480,DAT_005cd484)
      ;
    } while (iVar3 < 0x42);
  }
  thunk_FUN_00476cc0();
  lVar7 = __alldiv(DAT_005cd480,DAT_005cd484,0x3c,0);
  QueryPerformanceCounter((LARGE_INTEGER *)&DAT_005ac1d8);
  _DAT_005ac1e0 = 1;
  iVar3 = thunk_FUN_00457af0();
  while (iVar3 == 0) {
    thunk_FUN_0045ac50();
    thunk_FUN_00462e00();
    _DAT_005ac1e0 = _DAT_005ac1e0 + iVar5;
    if (DAT_00618059 != '\0') {
      iVar5 = ((uint)DAT_005c5608 - DAT_006036e8) + _DAT_00614760;
      if (iVar5 < 1) {
        if (iVar5 < 0) {
          lVar7 = lVar7 + 1;
        }
      }
      else {
        lVar7 = lVar7 + -1;
      }
    }
    do {
      QueryPerformanceCounter((LARGE_INTEGER *)&uStack_c);
      iVar5 = __alldiv((undefined4)uStack_c - _DAT_005ac1d8,
                       ((int)uStack_c._4_4_ - _DAT_005ac1dc) -
                       (uint)((uint)(undefined4)uStack_c < _DAT_005ac1d8),lVar7);
      iVar5 = (iVar5 - _DAT_005ac1e0) + 1;
    } while (iVar5 < 1);
    if ((DAT_0061836b == '\0') && (0x14 < iVar5)) {
      iVar5 = 0x14;
    }
    iVar3 = thunk_FUN_00457af0();
  }
  if ((DAT_00618059 == '\0' && DAT_0061805a == '\0') ||
     (thunk_FUN_00441bb0(), DAT_005959e4 != 0x184)) {
    if (DAT_005ac1d1 == '\0') {
      thunk_FUN_0042b280();
      thunk_FUN_00462db0();
      DAT_005aa9cc = 0;
      return;
    }
  }
  else {
    DAT_005ac1d1 = '\x01';
  }
  (**(code **)(*DAT_005cd4dc + 0x18))(DAT_005cd4dc,0,0,0x100,&DAT_005ac1e8);
  thunk_FUN_00462db0();
  DAT_005aa9cc = 0;
  return;
}

