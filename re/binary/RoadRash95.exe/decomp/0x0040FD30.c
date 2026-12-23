
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_0040fd30(HWND param_1,int param_2,HWND param_3,int param_4)

{
  LSTATUS LVar1;
  HWND pHVar2;
  UINT UVar3;
  LRESULT LVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  WPARAM WVar8;
  LPARAM LVar9;
  int local_50;
  HKEY local_4c;
  uint local_48;
  uint local_44;
  int local_40 [14];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_40 + 0xf);
  if (param_2 < 0xbc2) {
    if (param_2 != 0xbc1) {
      if (param_2 == 1) {
        UVar3 = IsDlgButtonChecked(param_1,0xbdc);
        DAT_005a68e0 = (byte)UVar3;
        UVar3 = IsDlgButtonChecked(param_1,0xbe8);
        local_48 = (uint)DAT_005a68e1;
        piVar7 = &DAT_0058e010;
        local_44 = (uint)DAT_005a68e0;
        local_50 = 7;
        piVar6 = local_40;
        DAT_005a292d = (char)UVar3;
        do {
          LVar9 = 0;
          WVar8 = 0;
          UVar3 = 0x400;
          pHVar2 = GetDlgItem(param_1,piVar7[-3]);
          LVar4 = SendMessageA(pHVar2,UVar3,WVar8,LVar9);
          iVar5 = piVar7[-2];
          *piVar7 = 100 - LVar4;
          *piVar6 = 100 - LVar4;
          UVar3 = IsDlgButtonChecked(param_1,iVar5);
          local_50 = local_50 + -1;
          *(char *)(piVar7 + 1) = (char)UVar3;
          piVar7 = piVar7 + 6;
          piVar6[1] = UVar3 & 0xff;
          piVar6 = piVar6 + 2;
        } while (local_50 != 0);
        LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                                (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_4c,
                                (LPDWORD)0x0);
        if (LVar1 == 0) {
          RegSetValueExA(local_4c,"Mixer",0,3,(BYTE *)&local_48,0x40);
          RegSetValueExA(local_4c,"InRaceAudio",0,3,&DAT_005a292d,1);
          RegCloseKey(local_4c);
        }
LAB_0040fe6a:
        PostThreadMessageA(DAT_005cd48c,DAT_0061af8c,0,0);
        EndDialog(param_1,param_2);
        return 1;
      }
      if (param_2 == 2) goto LAB_0040fe6a;
      if (param_2 != 0xbbc) goto LAB_0040fea2;
    }
    UVar3 = DAT_0061af9c;
  }
  else {
    if (param_2 == 0xbdc) {
      return 1;
    }
    if (param_2 == 0xbe8) {
      return 1;
    }
LAB_0040fea2:
    piVar7 = &DAT_0058e000;
    if (param_4 == 0x300) {
      iVar5 = 0;
      do {
        pHVar2 = GetDlgItem(param_1,*piVar7);
        if (param_3 == pHVar2) {
          UVar3 = GetDlgItemInt(param_1,*piVar7,(BOOL *)0x0,0);
          iVar5 = 100 - UVar3;
          WVar8 = 1;
          UVar3 = 0x405;
          pHVar2 = GetDlgItem(param_1,piVar7[1]);
          SendMessageA(pHVar2,UVar3,WVar8,iVar5);
          break;
        }
        iVar5 = iVar5 + 1;
        piVar7 = piVar7 + 6;
      } while (iVar5 < 7);
    }
    else if (param_4 == 0x200) {
      iVar5 = 7;
      do {
        pHVar2 = GetDlgItem(param_1,*piVar7);
        if (param_3 == pHVar2) {
          LVar9 = 0;
          WVar8 = 0;
          UVar3 = 0x400;
          pHVar2 = GetDlgItem(param_1,piVar7[1]);
          LVar4 = SendMessageA(pHVar2,UVar3,WVar8,LVar9);
          SetDlgItemInt(param_1,*piVar7,100 - LVar4,0);
        }
        piVar7 = piVar7 + 6;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    UVar3 = DAT_0061af98;
  }
  PostThreadMessageA(DAT_005cd48c,UVar3,(WPARAM)param_1,0);
  return 1;
}

