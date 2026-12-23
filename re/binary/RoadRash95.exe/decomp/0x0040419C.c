
int thunk_FUN_004586e0(int param_1,undefined4 param_2,undefined1 param_3)

{
  uint *puVar1;
  DWORD DVar2;
  int iVar3;
  BOOL BVar4;
  DWORD DVar5;
  tagMSG tStack_2c;
  undefined4 uStack_10;
  DWORD DStack_c;
  undefined1 uStack_5;
  
  uStack_5 = 0;
  uStack_10 = 0;
  DStack_c = 0;
  puVar1 = (uint *)thunk_FUN_00411340(&DAT_00618380,0xffffffff,param_2,0,&param_3);
  thunk_FUN_004b9eda(*puVar1 | 1,puVar1[1]);
  if (DAT_006163d3 != '\0') {
    thunk_FUN_004459c0();
  }
  thunk_FUN_004469a0();
  thunk_FUN_00411a10();
  DAT_005cd4d4 = 1;
  if (DAT_005cd4e0 == 0) {
    (**(code **)(*DAT_005cd4dc + 0x18))(DAT_005cd4dc,0,0,0x100,&DAT_006039a0);
  }
  thunk_FUN_00439950();
  DVar5 = 0;
LAB_00458776:
  do {
    do {
      thunk_FUN_0045ac50();
      DVar2 = GetTickCount();
      if (0xf < DVar2 - DVar5) {
        DStack_c = DVar2;
        iVar3 = FUN_004585f0(&uStack_10);
        if (iVar3 != 0) {
LAB_0045884f:
          thunk_FUN_00439930();
          DAT_005cd4d4 = 0;
          if (iVar3 != 2) {
            DAT_0061836b = 1;
            return iVar3;
          }
LAB_004588ad:
          DAT_005cd4d4 = 0;
          if (DAT_005cd4e0 == 0) {
            (**(code **)(*DAT_005cd4dc + 0x18))(DAT_005cd4dc,0,0,0x100,&DAT_00603da0);
          }
          thunk_FUN_00446c20();
          thunk_FUN_00411c00();
          if (DAT_006163d3 != '\0') {
            thunk_FUN_00445ba0();
          }
          DAT_0061836b = 1;
          return iVar3;
        }
        DVar5 = DStack_c;
      }
      BVar4 = PeekMessageA(&tStack_2c,(HWND)0x0,0,0,1);
    } while (BVar4 == 0);
    do {
      if (tStack_2c.message == 0x113) {
        iVar3 = FUN_004585f0(&uStack_10);
        if (iVar3 != 0) {
          if (iVar3 != 4) goto LAB_0045884f;
          DVar5 = DStack_c;
          goto LAB_00458776;
        }
      }
      else if (((tStack_2c.message == 0x101) || (tStack_2c.message == 0x105)) &&
              ((tStack_2c.wParam < 0xc3 || (0xde < tStack_2c.wParam)))) {
        if (tStack_2c.wParam == 0x79) {
          DAT_005ac1d0 = DAT_005ac1d0 + '\x01';
          if ('\x02' < DAT_005ac1d0) {
            DAT_005ac1d0 = '\0';
          }
        }
        else {
          if (tStack_2c.wParam != 0x2c) {
            if ((param_1 != 0) && (tStack_2c.wParam == 0x1b)) {
              thunk_FUN_00439930();
              DAT_005cd4d4 = 0;
              DAT_0061836b = 1;
              return 1;
            }
            iVar3 = 2;
            thunk_FUN_00439930();
            goto LAB_004588ad;
          }
          DAT_0061836a = 1;
        }
      }
      BVar4 = PeekMessageA(&tStack_2c,(HWND)0x0,0,0,1);
    } while (BVar4 != 0);
    DVar5 = DStack_c;
  } while( true );
}

