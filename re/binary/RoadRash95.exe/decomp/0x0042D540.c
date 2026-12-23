
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HWND __fastcall FUN_0042d540(HWND param_1,int param_2)

{
  ushort *puVar1;
  LPCSTR lpString;
  HWND hWnd;
  ushort *puVar2;
  code *pcVar3;
  int iVar4;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  int local_50;
  HWND local_4c;
  CHAR local_48 [64];
  undefined4 local_8;
  
  pcVar3 = GetDlgItem_exref;
  local_8 = DAT_005a58c0 ^ (uint)(local_48 + 0x44);
  local_50 = param_2;
  local_4c = GetDlgItem(param_1,0x3e9);
  local_7c = 0xf;
  local_68 = 0;
  local_70 = *(undefined4 *)(DAT_005cd49c + 0x674);
  local_74 = 0x86;
  local_78 = 0;
  SendMessageA(local_4c,0x101b,0,(LPARAM)&local_7c);
  local_68 = 1;
  local_70 = *(undefined4 *)(DAT_005cd49c + 0x678);
  local_74 = 0x3a;
  local_78 = 2;
  SendMessageA(local_4c,0x101b,1,(LPARAM)&local_7c);
  local_68 = 2;
  local_70 = *(undefined4 *)(DAT_005cd49c + 0x67c);
  local_74 = 0x52;
  local_78 = 2;
  SendMessageA(local_4c,0x101b,2,(LPARAM)&local_7c);
  local_68 = 3;
  local_70 = *(undefined4 *)(DAT_005cd49c + 2000);
  local_74 = 0x68;
  local_78 = 0;
  SendMessageA(local_4c,0x101b,3,(LPARAM)&local_7c);
  local_68 = 4;
  local_70 = *(undefined4 *)(DAT_005cd49c + 0x4fc);
  local_74 = 0x3c;
  local_78 = 0;
  SendMessageA(local_4c,0x101b,4,(LPARAM)&local_7c);
  local_68 = 5;
  local_70 = *(undefined4 *)(DAT_005cd49c + 0x680);
  local_74 = 0x62;
  local_78 = 0;
  SendMessageA(local_4c,0x101b,5,(LPARAM)&local_7c);
  puVar2 = (ushort *)&DAT_00592248;
  if (local_50 != 0x186) {
    puVar2 = &DAT_00592328;
  }
  do {
    puVar1 = puVar2 + 4;
    iVar4 = *(int *)puVar1;
    if (iVar4 == 0) {
      hWnd = param_1;
    }
    else {
      hWnd = (HWND)(*pcVar3)(param_1,iVar4);
    }
    thunk_FUN_00439b00();
    if (puVar2[2] == 0) {
      iVar4 = 0;
    }
    else {
      if (*(int *)(puVar2 + 6) != 0) {
        lpString = *(LPCSTR *)(DAT_005cd49c + *(int *)(puVar2 + 6) * 4);
        if (*lpString == '+') {
          SetWindowTextA(hWnd,lpString + 1);
          MoveWindow(hWnd,(uint)*puVar2,puVar2[1] - 8,(uint)puVar2[2],puVar2[3] + 8,0);
          iVar4 = 1;
          goto LAB_0042d765;
        }
        SetWindowTextA(hWnd,lpString);
      }
      if (hWnd == param_1) {
        thunk_FUN_00438ca0((uint)puVar2[3]);
        iVar4 = 1;
      }
      else {
        MoveWindow(hWnd,(uint)*puVar2,(uint)puVar2[1],(uint)puVar2[2],(uint)puVar2[3],0);
        iVar4 = 1;
      }
    }
LAB_0042d765:
    ShowWindow(hWnd,iVar4);
    puVar2 = puVar2 + 8;
    pcVar3 = GetDlgItem_exref;
    if (*(int *)puVar1 == 0) {
      thunk_FUN_00411350(local_48,*(undefined4 *)(DAT_005cd49c + 0x670),
                         *(undefined4 *)(DAT_005cd49c + local_50 * 4));
      SetWindowTextA(param_1,local_48);
      return local_4c;
    }
  } while( true );
}

