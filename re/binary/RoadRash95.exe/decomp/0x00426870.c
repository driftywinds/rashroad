
undefined4 FUN_00426870(void)

{
  bool bVar1;
  LONG LVar2;
  DWORD DVar3;
  DWORD DVar4;
  uint uVar5;
  BOOL BVar6;
  int iVar7;
  tagMSG local_20;
  
  DAT_005ab694 = GetModuleHandleA((LPCSTR)0x0);
  if (DAT_005aaa70 == 0) {
    if (DAT_005aaa68 == 0) {
      bVar1 = true;
      if (DAT_005aaa64 == 0) {
        DAT_005aaa64 = 1;
        while( true ) {
          while (LVar2 = lineInitialize((LPHLINEAPP)&DAT_005aaa68,DAT_005ab694,FUN_00427ff0,
                                        "TapiComm",(LPDWORD)&DAT_005aaa6c), LVar2 != -0x7fffffae) {
            if (LVar2 == -0x7fffffbe) {
              iVar7 = FUN_00425e60();
              if (iVar7 == 0) {
                DAT_005aaa64 = iVar7;
                return 0;
              }
            }
            else {
              iVar7 = FUN_00425cc0();
              if (iVar7 == 0) goto LAB_004269bb;
              if (LVar2 == 0) {
                DAT_005aaa64 = 0;
                DAT_005aaa74 = 0;
                DAT_005aaa78 = 0;
                goto LAB_00426981;
              }
            }
          }
          if (!bVar1) break;
          DVar3 = GetTickCount();
          DVar4 = GetTickCount();
          uVar5 = DVar4 - DVar3;
          while (uVar5 < 5000) {
            BVar6 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
            if (BVar6 != 0) {
              TranslateMessage(&local_20);
              DispatchMessageA(&local_20);
            }
            DVar4 = GetTickCount();
            uVar5 = DVar4 - DVar3;
          }
          bVar1 = false;
        }
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x724));
LAB_004269bb:
        DAT_005aaa64 = 0;
      }
    }
    else {
LAB_00426981:
      if ((DAT_005aaa6c != 0) || (iVar7 = FUN_00425e60(), iVar7 != 0)) {
        DAT_005aaa70 = 1;
        return 1;
      }
    }
  }
  return 0;
}

