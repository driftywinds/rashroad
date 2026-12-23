
LRESULT __fastcall FUN_00423540(undefined4 param_1,LPCSTR param_2,HKEY param_3)

{
  BYTE BVar1;
  undefined4 *puVar2;
  LSTATUS LVar3;
  int iVar4;
  HWND pHVar5;
  LRESULT LVar6;
  BYTE *pBVar7;
  int iVar8;
  LPCSTR pCVar9;
  UINT Msg;
  WPARAM wParam;
  BOOL BVar10;
  HKEY local_10;
  HWND local_c;
  HKEY local_8;
  
  puVar2 = (undefined4 *)thunk_FUN_004bba30(0x1d4);
  if (puVar2 == (undefined4 *)0x0) {
    return -1;
  }
  puVar2[0x74] = DAT_005ab798;
  DAT_005ab798 = puVar2;
  if (((char)param_3 != '\0') &&
     (LVar3 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                              (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_10,(LPDWORD)0x0
                             ), LVar3 == 0)) {
    LVar3 = RegOpenKeyExA(local_10,"Phonebook",0,0xf003f,&local_8);
    if (LVar3 == 0) {
      thunk_FUN_00411350(param_2,"Entry%04d",0);
      iVar8 = 1;
      iVar4 = RegOpenKeyExA(local_8,param_2,0,0xf003f,&param_3);
      while (iVar4 == 0) {
        RegCloseKey(param_3);
        thunk_FUN_00411350(param_2,"Entry%04d",iVar8);
        iVar8 = iVar8 + 1;
        iVar4 = RegOpenKeyExA(local_8,param_2,0,0xf003f,&param_3);
      }
      LVar3 = RegCreateKeyExA(local_8,param_2,0,"RoadRash",0,0xf003f,(LPSECURITY_ATTRIBUTES)0x0,
                              &param_3,(LPDWORD)0x0);
      if (LVar3 == 0) {
        pBVar7 = (BYTE *)(param_2 + 0x10);
        do {
          BVar1 = *pBVar7;
          pBVar7 = pBVar7 + 1;
        } while (BVar1 != '\0');
        RegSetValueExA(param_3,"Name",0,1,(BYTE *)(param_2 + 0x10),
                       (DWORD)(pBVar7 + (1 - (int)(param_2 + 0x11))));
        pBVar7 = (BYTE *)(param_2 + 0xd0);
        do {
          BVar1 = *pBVar7;
          pBVar7 = pBVar7 + 1;
        } while (BVar1 != '\0');
        RegSetValueExA(param_3,"AreaCode",0,1,(BYTE *)(param_2 + 0xd0),
                       (DWORD)(pBVar7 + (1 - (int)(param_2 + 0xd1))));
        pBVar7 = (BYTE *)(param_2 + 0x150);
        do {
          BVar1 = *pBVar7;
          pBVar7 = pBVar7 + 1;
        } while (BVar1 != '\0');
        RegSetValueExA(param_3,"Number",0,1,(BYTE *)(param_2 + 0x150),
                       (DWORD)(pBVar7 + (1 - (int)(param_2 + 0x151))));
        pBVar7 = (BYTE *)(param_2 + 0x50);
        do {
          BVar1 = *pBVar7;
          pBVar7 = pBVar7 + 1;
        } while (BVar1 != '\0');
        RegSetValueExA(param_3,"Country",0,1,(BYTE *)(param_2 + 0x50),
                       (DWORD)(pBVar7 + (1 - (int)(param_2 + 0x51))));
        RegCloseKey(param_3);
      }
      RegCloseKey(local_8);
    }
    RegCloseKey(local_10);
  }
  BVar10 = 1;
  pCVar9 = param_2;
  for (iVar8 = 0x74; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar2 = *(undefined4 *)pCVar9;
    pCVar9 = pCVar9 + 4;
    puVar2 = puVar2 + 1;
  }
  pHVar5 = GetDlgItem(local_c,0xfa1);
  EnableWindow(pHVar5,BVar10);
  BVar10 = 1;
  pHVar5 = GetDlgItem(local_c,0xfa6);
  EnableWindow(pHVar5,BVar10);
  BVar10 = 1;
  pHVar5 = GetDlgItem(local_c,0xfa7);
  EnableWindow(pHVar5,BVar10);
  param_2 = param_2 + 0x10;
  wParam = 0;
  Msg = 0x143;
  pHVar5 = GetDlgItem(local_c,0xfa1);
  LVar6 = SendMessageA(pHVar5,Msg,wParam,(LPARAM)param_2);
  return LVar6;
}

