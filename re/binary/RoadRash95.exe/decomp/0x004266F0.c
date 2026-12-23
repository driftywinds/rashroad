
void __fastcall FUN_004266f0(HWND param_1,undefined4 *param_2)

{
  char *pcVar1;
  LSTATUS LVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 *puVar7;
  HWND local_8;
  
  local_8 = param_1;
  if (param_2 == (undefined4 *)0x0) {
    _memset(&DAT_005ab7a0,0,0x1d0);
    pcVar6 = SetDlgItemTextA_exref;
    SetDlgItemTextA(param_1,0xfa4,"");
    SetDlgItemTextA(param_1,0xfa2,"");
    param_2 = (undefined4 *)&DAT_00504d2e;
  }
  else {
    if (param_2 != (undefined4 *)&DAT_005ab7a0) {
      puVar5 = param_2;
      puVar7 = (undefined4 *)&DAT_005ab7a0;
      for (iVar3 = 0x74; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    pcVar6 = SetDlgItemTextA_exref;
    SetDlgItemTextA(param_1,0xfa4,(LPCSTR)(param_2 + 0x14));
    SetDlgItemTextA(param_1,0xfa2,(LPCSTR)(param_2 + 0x34));
    param_2 = param_2 + 0x54;
  }
  (*pcVar6)(param_1,0xfa3,param_2);
  LVar2 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_8,(LPDWORD)0x0);
  if (LVar2 == 0) {
    pcVar1 = &DAT_005ab7a0;
    do {
      pcVar4 = pcVar1;
      pcVar1 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    RegSetValueExA((HKEY)local_8,"Redial",0,1,&DAT_005ab7a0,(DWORD)(pcVar4 + -0x5ab79f));
    RegCloseKey((HKEY)local_8);
  }
  FUN_004246d0();
  return;
}

