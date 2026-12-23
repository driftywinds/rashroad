
undefined4 FUN_00461a90(HWND param_1,HKEY param_2,short param_3)

{
  LPCSTR lpString;
  short sVar1;
  LSTATUS LVar2;
  UINT UVar3;
  HWND hWnd;
  ushort *puVar4;
  int nCmdShow;
  
  sVar1 = param_3;
  if (param_2 == (HKEY)0x110) {
    puVar4 = &DAT_005a294c;
    do {
      param_2 = (HKEY)(puVar4 + 2);
      if (param_2->unused == 0) {
        hWnd = param_1;
      }
      else {
        hWnd = GetDlgItem(param_1,param_2->unused);
      }
      thunk_FUN_00439b00();
      if (*puVar4 == 0) {
        nCmdShow = 0;
      }
      else {
        if (*(int *)(puVar4 + 4) != 0) {
          lpString = *(LPCSTR *)(DAT_005cd49c + *(int *)(puVar4 + 4) * 4);
          if (*lpString == '+') {
            SetWindowTextA(hWnd,lpString + 1);
            MoveWindow(hWnd,(uint)puVar4[-2],puVar4[-1] - 8,(uint)*puVar4,puVar4[1] + 8,0);
            nCmdShow = 1;
            goto LAB_00461bf8;
          }
          SetWindowTextA(hWnd,lpString);
        }
        if (hWnd == param_1) {
          thunk_FUN_00438ca0((uint)puVar4[1]);
          nCmdShow = 1;
        }
        else {
          MoveWindow(hWnd,(uint)puVar4[-2],(uint)puVar4[-1],(uint)*puVar4,(uint)puVar4[1],0);
          nCmdShow = 1;
        }
      }
LAB_00461bf8:
      ShowWindow(hWnd,nCmdShow);
      puVar4 = puVar4 + 8;
    } while (param_2->unused != 0);
  }
  else {
    if (param_2 != (HKEY)0x111) {
      return 0;
    }
    if (param_3 != 0x1389) {
      LVar2 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                              (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&param_2,(LPDWORD)0x0)
      ;
      if (LVar2 == 0) {
        UVar3 = IsDlgButtonChecked(param_1,0x1389);
        DAT_005a293e = UVar3 == 0;
        RegSetValueExA(param_2,"CheckDialup",0,3,&DAT_005a293e,1);
        RegCloseKey(param_2);
      }
      EndDialog(param_1,(uint)(sVar1 == 1));
      return 1;
    }
  }
  return 1;
}

