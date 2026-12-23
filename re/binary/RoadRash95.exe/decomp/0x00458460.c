
void FUN_00458460(void)

{
  bool bVar1;
  BOOL BVar2;
  tagMSG local_20;
  
  bVar1 = false;
  if (DAT_005a2928 == '\0') {
    do {
      if (!bVar1) {
        bVar1 = true;
        DAT_005cd4d4 = 1;
        if (DAT_006163d3 != '\0') {
          thunk_FUN_004459c0();
        }
        thunk_FUN_004469a0();
        thunk_FUN_00411a10();
      }
      BVar2 = GetMessageA(&local_20,(HWND)0x0,0,0);
      if (BVar2 == 0) {
        PostQuitMessage(local_20.wParam);
        break;
      }
      TranslateMessage(&local_20);
      DispatchMessageA(&local_20);
    } while (DAT_005a2928 == '\0');
    if (bVar1) {
      DAT_005cd4d4 = 0;
      thunk_FUN_00446c20();
      thunk_FUN_00411c00();
      if (DAT_006163d3 != '\0') {
        thunk_FUN_00445ba0();
      }
      DAT_0061836b = 1;
    }
  }
  return;
}

