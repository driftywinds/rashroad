
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00425930(HWND param_1)

{
  byte bVar1;
  int iVar2;
  LSTATUS LVar3;
  LRESULT LVar4;
  LONG LVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  HLOCAL hMem;
  DWORD wParam;
  byte *lParam;
  DWORD dwDeviceID;
  bool bVar9;
  HKEY local_b0;
  DWORD local_ac;
  WPARAM local_a8;
  HWND local_a4;
  lineextensionid_tag local_a0;
  byte local_90 [80];
  byte local_40 [4];
  char acStack_3c [4];
  char acStack_38 [4];
  char acStack_34 [4];
  char local_30 [2];
  char local_2e;
  byte local_2c [4];
  char acStack_28 [4];
  char acStack_24 [4];
  char acStack_20 [4];
  char local_1c;
  byte local_18 [8];
  char local_10 [4];
  char local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_10 + 0xc);
  local_1c = s_Line_Unavailable_00504e18[0x10];
  local_10 = (char  [4])s_Line_Unnamed_00504e2c._8_4_;
  local_c = s_Line_Unnamed_00504e2c[0xc];
  wParam = 0;
  hMem = (HLOCAL)0x0;
  local_2c = (byte  [4])s_Line_Unavailable_00504e18._0_4_;
  acStack_28 = (char  [4])s_Line_Unavailable_00504e18._4_4_;
  acStack_24 = (char  [4])s_Line_Unavailable_00504e18._8_4_;
  acStack_20 = (char  [4])s_Line_Unavailable_00504e18._12_4_;
  local_30 = (char  [2])s_Line_Name_is_Empty_00504e3c._16_2_;
  local_18 = (byte  [8])s_Line_Unnamed_00504e2c._0_8_;
  local_2e = s_Line_Name_is_Empty_00504e3c[0x12];
  local_40 = (byte  [4])s_Line_Name_is_Empty_00504e3c._0_4_;
  acStack_3c = (char  [4])s_Line_Name_is_Empty_00504e3c._4_4_;
  acStack_38 = (char  [4])s_Line_Name_is_Empty_00504e3c._8_4_;
  acStack_34 = (char  [4])s_Line_Name_is_Empty_00504e3c._12_4_;
  local_a8 = 0;
  local_90[0] = 0;
  local_a4 = param_1;
  _memset(local_90 + 1,0,0x4f);
  LVar3 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_b0,(LPDWORD)0x0);
  if (LVar3 == 0) {
    local_ac = 0x50;
    RegQueryValueExA(local_b0,"TAPI",(LPDWORD)0x0,(LPDWORD)0x0,local_90,&local_ac);
    RegCloseKey(local_b0);
  }
  LVar4 = SendDlgItemMessageA(param_1,0xfab,0x146,0,0);
  if (LVar4 != 0) {
    wParam = SendDlgItemMessageA(local_a4,0xfab,0x147,0,0);
    local_a8 = wParam;
    SendDlgItemMessageA(local_a4,0xfab,0x14b,0,0);
  }
  dwDeviceID = 0;
  if (DAT_005aaa6c != 0) {
LAB_00425a80:
    do {
      LVar5 = lineNegotiateAPIVersion(DAT_005aaa68,dwDeviceID,0x10003,0x10004,&local_ac,&local_a0);
      if (LVar5 == -0x7ffffff4) {
LAB_00425b0c:
        lParam = local_2c;
      }
      else {
        iVar6 = FUN_00425cc0();
        if (iVar6 == 0) goto LAB_00425b0c;
        if (LVar5 != 0) goto LAB_00425a80;
        if (local_ac == 0) goto LAB_00425b0c;
        hMem = (HLOCAL)FUN_00426380(local_ac);
        if (hMem == (HLOCAL)0x0) goto LAB_00425b0c;
        iVar6 = *(int *)((int)hMem + 0x20);
        if (((iVar6 == 0) || (iVar2 = *(int *)((int)hMem + 0x24), iVar2 == 0)) ||
           (*(int *)((int)hMem + 0x28) != 1)) {
          lParam = local_18;
        }
        else {
          lParam = (byte *)(iVar2 + (int)hMem);
          if (*(char *)(iVar2 + (int)hMem) == '\0') {
            lParam = local_40;
          }
          else if (lParam[iVar6 + -1] != 0) {
            lParam[iVar6 + -1] = 0;
          }
        }
      }
      SendDlgItemMessageA(local_a4,0xfab,0x143,0,(LPARAM)lParam);
      pbVar7 = local_90;
      do {
        bVar1 = *lParam;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00425b50:
          uVar8 = -(uint)bVar9 | 1;
          goto LAB_00425b55;
        }
        if (bVar1 == 0) break;
        bVar1 = lParam[1];
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00425b50;
        lParam = lParam + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_00425b55:
      wParam = dwDeviceID;
      if (uVar8 != 0) {
        wParam = local_a8;
      }
      dwDeviceID = dwDeviceID + 1;
      local_a8 = wParam;
    } while (dwDeviceID < DAT_005aaa6c);
    if (hMem != (HLOCAL)0x0) {
      LocalFree(hMem);
    }
  }
  SendDlgItemMessageA(local_a4,0xfab,0x14e,wParam,0);
  return;
}

