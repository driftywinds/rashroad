
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0042d410(HWND param_1,undefined4 *param_2)

{
  char *pcVar1;
  LSTATUS LVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  HKEY local_24;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_20 + 0x1c);
  if (param_2 == (undefined4 *)0x0) {
    _memset(&DAT_005ac6c8,0,0x68);
    SendDlgItemMessageA(param_1,0xfa3,0xc,0,0x504d2e);
  }
  else {
    thunk_FUN_00411350(local_20,"%s-%s",param_2 + 0x14,(undefined1 *)((int)param_2 + 0x5a));
    SendDlgItemMessageA(param_1,0xfa3,0xc,0,(LPARAM)local_20);
    if (param_2 != (undefined4 *)&DAT_005ac6c8) {
      puVar5 = (undefined4 *)&DAT_005ac6c8;
      for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *param_2;
        param_2 = param_2 + 1;
        puVar5 = puVar5 + 1;
      }
    }
  }
  LVar2 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_24,(LPDWORD)0x0);
  if (LVar2 == 0) {
    pcVar1 = &DAT_005ac6c8;
    do {
      pcVar4 = pcVar1;
      pcVar1 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    RegSetValueExA(local_24,"Reconnect",0,1,&DAT_005ac6c8,(DWORD)(pcVar4 + -0x5ac6c7));
    RegCloseKey(local_24);
  }
  return;
}

