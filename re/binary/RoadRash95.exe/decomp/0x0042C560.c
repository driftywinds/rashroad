
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0042c560(HWND param_1)

{
  byte bVar1;
  LSTATUS LVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  code *pcVar7;
  DWORD dwIndex;
  bool bVar8;
  HKEY local_94;
  HKEY local_90;
  HKEY local_8c;
  DWORD local_88;
  WPARAM local_84;
  byte local_80 [16];
  undefined1 local_70 [64];
  undefined1 local_30 [10];
  undefined1 local_26 [14];
  byte local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_18 + 0x14);
  LVar2 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_94,(LPDWORD)0x0);
  pcVar7 = RegQueryValueExA_exref;
  if (LVar2 == 0) {
    local_88 = 0x10;
    RegQueryValueExA(local_94,"Reconnect",(LPDWORD)0x0,(LPDWORD)0x0,&DAT_005ac6c8,&local_88);
    LVar2 = RegCreateKeyExA(local_94,"IPX Hosts",0,"RoadRash",0,0xf003f,(LPSECURITY_ATTRIBUTES)0x0,
                            &local_90,(LPDWORD)0x0);
    if (LVar2 == 0) {
      dwIndex = 0;
      local_88 = 0x10;
      iVar3 = RegEnumKeyExA(local_90,0,(LPSTR)local_18,&local_88,(LPDWORD)0x0,(LPSTR)0x0,
                            (LPDWORD)0x0,(PFILETIME)0x0);
      while (iVar3 == 0) {
        LVar2 = RegOpenKeyExA(local_90,(LPCSTR)local_18,0,0xf003f,&local_8c);
        if (LVar2 == 0) {
          local_84 = 0x40;
          (*pcVar7)(local_8c,&DAT_00504ef0,0,0,local_70,&local_84);
          local_84 = 10;
          (*pcVar7)(local_8c,&DAT_005050ec,0,0,local_30,&local_84);
          local_84 = 0xe;
          (*pcVar7)(local_8c,&DAT_005050f0,0,0,local_26,&local_84);
          RegCloseKey(local_8c);
          iVar3 = 0;
          do {
            pbVar6 = local_18 + iVar3;
            local_80[iVar3] = *pbVar6;
            iVar3 = iVar3 + 1;
          } while (*pbVar6 != 0);
          local_84 = FUN_0042bec0(0);
          pbVar6 = local_18;
          pbVar5 = &DAT_005ac6c8;
          do {
            bVar1 = *pbVar5;
            bVar8 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_0042c716:
              uVar4 = -(uint)bVar8 | 1;
              goto LAB_0042c71b;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar8 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_0042c716;
            pbVar5 = pbVar5 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          uVar4 = 0;
LAB_0042c71b:
          if (uVar4 == 0) {
            SendDlgItemMessageA(param_1,0xfa1,0x14e,local_84,0);
            FUN_0042d410();
          }
          pcVar7 = RegQueryValueExA_exref;
        }
        local_88 = 0x10;
        dwIndex = dwIndex + 1;
        iVar3 = RegEnumKeyExA(local_90,dwIndex,(LPSTR)local_18,&local_88,(LPDWORD)0x0,(LPSTR)0x0,
                              (LPDWORD)0x0,(PFILETIME)0x0);
      }
      RegCloseKey(local_90);
    }
    RegCloseKey(local_94);
  }
  DAT_005ac6c0 = DAT_005ac730 != 0;
  FUN_0042c4c0();
  return;
}

