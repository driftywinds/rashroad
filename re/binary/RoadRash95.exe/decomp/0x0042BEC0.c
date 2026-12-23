
LRESULT __fastcall FUN_0042bec0(HWND param_1,LPCSTR param_2,HKEY param_3)

{
  BYTE BVar1;
  undefined4 *puVar2;
  LSTATUS LVar3;
  int iVar4;
  HWND hWnd;
  LRESULT LVar5;
  BYTE *pBVar6;
  int iVar7;
  LPCSTR pCVar8;
  UINT Msg;
  WPARAM wParam;
  HKEY local_c;
  HKEY local_8;
  
  puVar2 = (undefined4 *)thunk_FUN_004bba30(0x6c);
  if (puVar2 == (undefined4 *)0x0) {
    return -1;
  }
  puVar2[0x1a] = DAT_005ac730;
  DAT_005ac730 = puVar2;
  if (((char)param_3 != '\0') &&
     (LVar3 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                              (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_c,(LPDWORD)0x0)
     , LVar3 == 0)) {
    LVar3 = RegOpenKeyExA(local_c,"IPX Hosts",0,0xf003f,&local_8);
    if (LVar3 == 0) {
      thunk_FUN_00411350(param_2,"Entry%04d",0);
      iVar7 = 1;
      iVar4 = RegOpenKeyExA(local_8,param_2,0,0xf003f,&param_3);
      while (iVar4 == 0) {
        RegCloseKey(param_3);
        thunk_FUN_00411350(param_2,"Entry%04d",iVar7);
        iVar7 = iVar7 + 1;
        iVar4 = RegOpenKeyExA(local_8,param_2,0,0xf003f,&param_3);
      }
      LVar3 = RegCreateKeyExA(local_8,param_2,0,"RoadRash",0,0xf003f,(LPSECURITY_ATTRIBUTES)0x0,
                              &param_3,(LPDWORD)0x0);
      if (LVar3 == 0) {
        pBVar6 = (BYTE *)(param_2 + 0x10);
        do {
          BVar1 = *pBVar6;
          pBVar6 = pBVar6 + 1;
        } while (BVar1 != '\0');
        RegSetValueExA(param_3,"Name",0,1,(BYTE *)(param_2 + 0x10),
                       (DWORD)(pBVar6 + (1 - (int)(param_2 + 0x11))));
        pBVar6 = (BYTE *)(param_2 + 0x50);
        do {
          BVar1 = *pBVar6;
          pBVar6 = pBVar6 + 1;
        } while (BVar1 != '\0');
        RegSetValueExA(param_3,"Net",0,1,(BYTE *)(param_2 + 0x50),
                       (DWORD)(pBVar6 + (1 - (int)(param_2 + 0x51))));
        pBVar6 = (BYTE *)(param_2 + 0x5a);
        do {
          BVar1 = *pBVar6;
          pBVar6 = pBVar6 + 1;
        } while (BVar1 != '\0');
        RegSetValueExA(param_3,"Node",0,1,(BYTE *)(param_2 + 0x5a),
                       (DWORD)(pBVar6 + (1 - (int)(param_2 + 0x5b))));
        RegCloseKey(param_3);
      }
      RegCloseKey(local_8);
    }
    RegCloseKey(local_c);
  }
  DAT_005ac6c0 = 1;
  pCVar8 = param_2;
  for (iVar7 = 0x1a; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar2 = *(undefined4 *)pCVar8;
    pCVar8 = pCVar8 + 4;
    puVar2 = puVar2 + 1;
  }
  FUN_0042c4c0();
  param_2 = param_2 + 0x10;
  wParam = 0;
  Msg = 0x143;
  hWnd = GetDlgItem(param_1,0xfa1);
  LVar5 = SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  return LVar5;
}

