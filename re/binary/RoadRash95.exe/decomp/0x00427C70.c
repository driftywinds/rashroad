
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00427c70(HWND param_1,int param_2,short param_3,int param_4)

{
  char cVar1;
  LPCSTR lpString;
  UINT UVar2;
  HWND pHVar3;
  WPARAM wParam;
  ushort *puVar4;
  int iVar5;
  LPARAM lParam;
  ushort *local_4c;
  CHAR local_48 [64];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_48 + 0x44);
  if (param_2 == 0x110) {
    puVar4 = &DAT_00591e5c;
    do {
      local_4c = puVar4 + 2;
      if (*(int *)local_4c == 0) {
        pHVar3 = param_1;
      }
      else {
        pHVar3 = GetDlgItem(param_1,*(int *)local_4c);
      }
      thunk_FUN_00439b00();
      if (*puVar4 == 0) {
        iVar5 = 0;
      }
      else {
        if (*(int *)(puVar4 + 4) != 0) {
          lpString = *(LPCSTR *)(DAT_005cd49c + *(int *)(puVar4 + 4) * 4);
          if (*lpString == '+') {
            SetWindowTextA(pHVar3,lpString + 1);
            MoveWindow(pHVar3,(uint)puVar4[-2],puVar4[-1] - 8,(uint)*puVar4,puVar4[1] + 8,0);
            iVar5 = 1;
            goto LAB_00427e0b;
          }
          SetWindowTextA(pHVar3,lpString);
        }
        if (pHVar3 == param_1) {
          thunk_FUN_00438ca0((uint)puVar4[1]);
          iVar5 = 1;
        }
        else {
          MoveWindow(pHVar3,(uint)puVar4[-2],(uint)puVar4[-1],(uint)*puVar4,(uint)puVar4[1],0);
          iVar5 = 1;
        }
      }
LAB_00427e0b:
      ShowWindow(pHVar3,iVar5);
      puVar4 = puVar4 + 8;
    } while (*(int *)local_4c != 0);
    if (param_4 == 0) {
      local_4c = (ushort *)0x0;
      FUN_00425240(&local_4c,&DAT_005ab870);
      FUN_00425020();
      SetWindowTextA(param_1,*(LPCSTR *)(DAT_005cd49c + 0x4d0));
      pHVar3 = GetDlgItem(param_1,0xfa1);
      EnableWindow(pHVar3,1);
      SendMessageA(pHVar3,0xc5,0x3f,0);
    }
    else {
      pHVar3 = GetDlgItem(param_1,0xfa4);
      FUN_00425020();
      lParam = 0;
      wParam = SendMessageA(pHVar3,0x14c,0xffffffff,0x5ab7f0);
      SendMessageA(pHVar3,0x14e,wParam,lParam);
      SetDlgItemTextA(param_1,0xfa1,&DAT_005ab7b0);
      SetDlgItemTextA(param_1,0xfa2,&DAT_005ab870);
      SetDlgItemTextA(param_1,0xfa3,&DAT_005ab8f0);
      SetWindowTextA(param_1,*(LPCSTR *)(DAT_005cd49c + 0x4cc));
      pHVar3 = GetDlgItem(param_1,0xfa1);
      EnableWindow(pHVar3,0);
    }
    DAT_00606200 = param_1;
  }
  else {
    if (param_2 != 0x111) {
      return 0;
    }
    if (param_3 == 1) {
      UVar2 = GetDlgItemTextA(param_1,0xfa1,local_48,0x3f);
      if (UVar2 == 0) {
        thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x7a0));
      }
      else {
        iVar5 = 0;
        do {
          cVar1 = local_48[iVar5];
          (&DAT_005ab7b0)[iVar5] = cVar1;
          iVar5 = iVar5 + 1;
        } while (cVar1 != '\0');
        GetDlgItemTextA(param_1,0xfa4,&DAT_005ab7f0,0x7f);
        GetDlgItemTextA(param_1,0xfa2,&DAT_005ab870,0x7f);
        GetDlgItemTextA(param_1,0xfa3,&DAT_005ab8f0,0x7f);
        EndDialog(param_1,1);
      }
    }
    else {
      if (param_3 != 2) {
        return 0;
      }
      EndDialog(param_1,2);
    }
  }
  return 1;
}

