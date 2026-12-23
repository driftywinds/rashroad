
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00425590(HWND param_1)

{
  byte bVar1;
  LSTATUS LVar2;
  int iVar3;
  uint uVar4;
  HWND pHVar5;
  byte *pbVar6;
  byte *pbVar7;
  code *pcVar8;
  uint bEnable;
  DWORD dwIndex;
  bool bVar9;
  HKEY local_1fc;
  HKEY local_1f8;
  DWORD local_1f4;
  HKEY local_1f0;
  WPARAM local_1ec;
  byte local_1e8 [16];
  undefined1 local_1d8 [64];
  undefined1 local_198 [128];
  undefined1 local_118 [128];
  undefined1 local_98 [128];
  byte local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_18 + 0x14);
  LVar2 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_1fc,(LPDWORD)0x0);
  pcVar8 = RegQueryValueExA_exref;
  if (LVar2 == 0) {
    local_1f4 = 0x10;
    RegQueryValueExA(local_1fc,"Redial",(LPDWORD)0x0,(LPDWORD)0x0,&DAT_005ab7a0,&local_1f4);
    LVar2 = RegCreateKeyExA(local_1fc,"Phonebook",0,"RoadRash",0,0xf003f,(LPSECURITY_ATTRIBUTES)0x0,
                            &local_1f8,(LPDWORD)0x0);
    if (LVar2 == 0) {
      dwIndex = 0;
      local_1f4 = 0x10;
      iVar3 = RegEnumKeyExA(local_1f8,0,(LPSTR)local_18,&local_1f4,(LPDWORD)0x0,(LPSTR)0x0,
                            (LPDWORD)0x0,(PFILETIME)0x0);
      while (iVar3 == 0) {
        LVar2 = RegOpenKeyExA(local_1f8,(LPCSTR)local_18,0,0xf003f,&local_1f0);
        if (LVar2 == 0) {
          local_1ec = 0x40;
          (*pcVar8)(local_1f0,&DAT_00504ef0,0,0,local_1d8,&local_1ec);
          local_1ec = 0x80;
          (*pcVar8)(local_1f0,"AreaCode",0,0,local_118,&local_1ec);
          local_1ec = 0x80;
          (*pcVar8)(local_1f0,"Number",0,0,local_98,&local_1ec);
          local_1ec = 0x80;
          (*pcVar8)(local_1f0,"Country",0,0,local_198,&local_1ec);
          RegCloseKey(local_1f0);
          iVar3 = 0;
          do {
            pbVar7 = local_18 + iVar3;
            local_1e8[iVar3] = *pbVar7;
            iVar3 = iVar3 + 1;
          } while (*pbVar7 != 0);
          local_1ec = FUN_00423540(0);
          pbVar7 = local_18;
          pbVar6 = &DAT_005ab7a0;
          do {
            bVar1 = *pbVar6;
            bVar9 = bVar1 < *pbVar7;
            if (bVar1 != *pbVar7) {
LAB_004257a0:
              uVar4 = -(uint)bVar9 | 1;
              goto LAB_004257a5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar9 = bVar1 < pbVar7[1];
            if (bVar1 != pbVar7[1]) goto LAB_004257a0;
            pbVar6 = pbVar6 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar1 != 0);
          uVar4 = 0;
LAB_004257a5:
          if (uVar4 == 0) {
            SendDlgItemMessageA(param_1,0xfa1,0x14e,local_1ec,0);
            FUN_004266f0();
          }
          pcVar8 = RegQueryValueExA_exref;
        }
        local_1f4 = 0x10;
        dwIndex = dwIndex + 1;
        iVar3 = RegEnumKeyExA(local_1f8,dwIndex,(LPSTR)local_18,&local_1f4,(LPDWORD)0x0,(LPSTR)0x0,
                              (LPDWORD)0x0,(PFILETIME)0x0);
      }
      RegCloseKey(local_1f8);
    }
    RegCloseKey(local_1fc);
  }
  bEnable = (uint)(DAT_005ab798 != 0);
  uVar4 = bEnable;
  pHVar5 = GetDlgItem(param_1,0xfa1);
  EnableWindow(pHVar5,uVar4);
  uVar4 = bEnable;
  pHVar5 = GetDlgItem(param_1,0xfa6);
  EnableWindow(pHVar5,uVar4);
  pHVar5 = GetDlgItem(param_1,0xfa7);
  EnableWindow(pHVar5,bEnable);
  return;
}

