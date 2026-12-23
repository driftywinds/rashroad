
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004273c0(HWND param_1,int param_2,uint param_3,HWND param_4)

{
  BYTE BVar1;
  char *pcVar2;
  uint uVar3;
  BOOL BVar4;
  int iVar5;
  LSTATUS LVar6;
  INT_PTR IVar7;
  WPARAM WVar8;
  HWND pHVar9;
  BYTE *pBVar10;
  char *pcVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  LPCSTR pCVar14;
  UINT Msg;
  LPARAM lParam;
  HKEY local_468;
  ushort *local_464;
  HWND local_460;
  HKEY local_45c;
  undefined1 local_458 [768];
  CHAR local_158 [256];
  BYTE local_58 [36];
  CHAR local_34 [44];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_34 + 0x30);
  local_460 = param_4;
  if (param_2 == 0x110) {
    puVar13 = (ushort *)&DAT_00591c78;
    if (param_4 != (HWND)&DAT_00000190) {
      puVar13 = &DAT_00591df8;
    }
    do {
      local_464 = puVar13 + 4;
      if (*(int *)local_464 == 0) {
        pHVar9 = param_1;
      }
      else {
        pHVar9 = GetDlgItem(param_1,*(int *)local_464);
      }
      thunk_FUN_00439b00();
      if (puVar13[2] == 0) {
        iVar5 = 0;
      }
      else {
        if (*(int *)(puVar13 + 6) != 0) {
          pCVar14 = *(LPCSTR *)(DAT_005cd49c + *(int *)(puVar13 + 6) * 4);
          if (*pCVar14 == '+') {
            SetWindowTextA(pHVar9,pCVar14 + 1);
            MoveWindow(pHVar9,(uint)*puVar13,puVar13[1] - 8,(uint)puVar13[2],puVar13[3] + 8,0);
            iVar5 = 1;
            goto LAB_0042795e;
          }
          SetWindowTextA(pHVar9,pCVar14);
        }
        if (pHVar9 == param_1) {
          thunk_FUN_00438ca0((uint)puVar13[3]);
          iVar5 = 1;
        }
        else {
          MoveWindow(pHVar9,(uint)*puVar13,(uint)puVar13[1],(uint)puVar13[2],(uint)puVar13[3],0);
          iVar5 = 1;
        }
      }
LAB_0042795e:
      ShowWindow(pHVar9,iVar5);
      puVar13 = puVar13 + 8;
    } while (*(int *)local_464 != 0);
    DAT_005aaa58 = param_1;
    DAT_00606200 = param_1;
    FUN_00425930();
    if (DAT_005ab68c != (HLOCAL)0x0) {
      LocalFree(DAT_005ab68c);
      DAT_005ab68c = (HLOCAL)0x0;
    }
    if (DAT_005ab988 == 0) {
      FUN_00425590();
      FUN_00425240(0,0);
      SendDlgItemMessageA(param_1,0xfa8,0xf1,1,0);
    }
    else {
      FUN_00425590();
      FUN_00425240(0,0);
      SendDlgItemMessageA(param_1,0xfa8,0xf1,DAT_005ab984,0);
      SendDlgItemMessageA(param_1,0xfab,0x14e,DAT_005aaa7c,0);
    }
    if (local_460 == (HWND)&DAT_00000191) {
      DAT_005aaa88 = s_Answer_00504f18[0];
      DAT_005aaa89 = s_Answer_00504f18[1];
      DAT_005aaa88_1._1_1_ = s_Answer_00504f18[2];
      DAT_005aaa88_1._2_1_ = s_Answer_00504f18[3];
      DAT_005aaa8c = s_Answer_00504f18[4];
      DAT_005aaa8c_1 = s_Answer_00504f18[5];
      DAT_005aaa8e = s_Answer_00504f18[6];
    }
    IsDlgButtonChecked(param_1,0xfa8);
    FUN_00426ae0();
LAB_00427a59:
    FUN_004246d0();
    FUN_00426d30();
  }
  else {
    if (param_2 != 0x111) {
switchD_004275a1_caseD_faa:
      return 0;
    }
    uVar3 = param_3 & 0xffff;
    if (uVar3 < 0xfa6) {
      if (uVar3 == 0xfa5) {
        IVar7 = DialogBoxParamA((HINSTANCE)0x0,&DAT_00000192,param_1,FUN_00427c70,0);
        if (IVar7 == 1) {
          lParam = 0;
          WVar8 = FUN_00423540(1);
          Msg = 0x14e;
          pHVar9 = GetDlgItem(param_1,0xfa1);
          SendMessageA(pHVar9,Msg,WVar8,lParam);
          FUN_004266f0();
          return 1;
        }
        return 1;
      }
      if (uVar3 == 1) {
        BVar4 = IsWindowEnabled(param_4);
        if (BVar4 == 0) {
          return 1;
        }
        iVar5 = FUN_00426d30();
        if (iVar5 == 0) {
          return 1;
        }
        FUN_004246d0();
        DAT_005ab984 = IsDlgButtonChecked(param_1,0xfa8);
        DAT_005ab988 = 1;
        GetDlgItemTextA(param_1,0xfab,(LPSTR)local_58,0x4f);
        LVar6 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                                (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_45c,
                                (LPDWORD)0x0);
        if (LVar6 == 0) {
          pBVar10 = local_58;
          do {
            BVar1 = *pBVar10;
            pBVar10 = pBVar10 + 1;
          } while (BVar1 != '\0');
          RegSetValueExA(local_45c,"TAPI",0,1,local_58,(DWORD)(pBVar10 + (1 - (int)(local_58 + 1))))
          ;
          RegCloseKey(local_45c);
        }
        FUN_00424fe0();
        EndDialog(param_1,1);
        return 1;
      }
      if (uVar3 == 2) {
        FUN_00424fe0();
        EndDialog(param_1,0);
        return 1;
      }
      if (uVar3 != 0xfa1) {
        return 0;
      }
      if (param_3 >> 0x10 == 9) {
        GetDlgItemTextA(param_1,0xfa1,local_34,0x28);
        FUN_00425c50();
        FUN_004266f0();
        return 1;
      }
      return 1;
    }
    switch(uVar3) {
    case 0xfa6:
      IVar7 = DialogBoxParamA((HINSTANCE)0x0,&DAT_00000192,param_1,FUN_00427c70,1);
      if (IVar7 == 1) {
        local_464 = (ushort *)FUN_00425c50();
        if (local_464 != (ushort *)0x0) {
          puVar12 = (undefined4 *)&DAT_005ab7a0;
          pCVar14 = (LPCSTR)local_464;
          for (iVar5 = 0x74; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(undefined4 *)pCVar14 = *puVar12;
            puVar12 = puVar12 + 1;
            pCVar14 = pCVar14 + 4;
          }
          LVar6 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                                  (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,(PHKEY)&local_460,
                                  (LPDWORD)0x0);
          if (LVar6 == 0) {
            LVar6 = RegOpenKeyExA((HKEY)local_460,"Phonebook",0,0xf003f,&local_468);
            if (LVar6 == 0) {
              LVar6 = RegOpenKeyExA(local_468,(LPCSTR)local_464,0,0xf003f,&local_45c);
              if (LVar6 == 0) {
                pcVar2 = &DAT_005ab7b0;
                do {
                  pcVar11 = pcVar2;
                  pcVar2 = pcVar11 + 1;
                } while (*pcVar11 != '\0');
                RegSetValueExA(local_45c,"Name",0,1,&DAT_005ab7b0,(DWORD)(pcVar11 + -0x5ab7af));
                pcVar2 = &DAT_005ab870;
                do {
                  pcVar11 = pcVar2;
                  pcVar2 = pcVar11 + 1;
                } while (*pcVar11 != '\0');
                RegSetValueExA(local_45c,"AreaCode",0,1,&DAT_005ab870,(DWORD)(pcVar11 + -0x5ab86f));
                pcVar2 = &DAT_005ab8f0;
                do {
                  pcVar11 = pcVar2;
                  pcVar2 = pcVar11 + 1;
                } while (*pcVar11 != '\0');
                RegSetValueExA(local_45c,"Number",0,1,&DAT_005ab8f0,(DWORD)(pcVar11 + -0x5ab8ef));
                pcVar2 = &DAT_005ab7f0;
                do {
                  pcVar11 = pcVar2;
                  pcVar2 = pcVar11 + 1;
                } while (*pcVar11 != '\0');
                RegSetValueExA(local_45c,"Country",0,1,&DAT_005ab7f0,(DWORD)(pcVar11 + -0x5ab7ef));
                RegCloseKey(local_45c);
              }
              RegCloseKey(local_468);
            }
            RegCloseKey((HKEY)local_460);
          }
        }
        FUN_004266f0();
      }
      break;
    case 0xfa7:
      GetDlgItemTextA(param_1,0xfa1,local_34,0x28);
      thunk_FUN_00411350(local_158,*(undefined4 *)(DAT_005cd49c + 0x4c8),local_34);
      iVar5 = MessageBoxA(DAT_005cd474,local_158,*(LPCSTR *)(DAT_005cd49c + 0x4c4),1);
      if (iVar5 == 1) {
        FUN_00423a80();
      }
      break;
    case 0xfa8:
      if (param_3 >> 0x10 == 0) {
        IsDlgButtonChecked(param_1,0xfa8);
        FUN_00426ae0();
        FUN_004246d0();
      }
      break;
    case 0xfa9:
      if (param_3 >> 0x10 == 8) {
        WVar8 = SendDlgItemMessageA(param_1,0xfa9,0x147,0,0);
        SendDlgItemMessageA(param_1,0xfa9,0x148,WVar8,(LPARAM)local_458);
        FUN_00425240(0,0);
        FUN_004246d0();
      }
      break;
    default:
      goto switchD_004275a1_caseD_faa;
    case 0xfab:
      if (param_3 >> 0x10 != 9) {
        return 1;
      }
      if (DAT_005ab68c != (HLOCAL)0x0) {
        LocalFree(DAT_005ab68c);
        DAT_005ab68c = (HLOCAL)0x0;
      }
      goto LAB_00427a59;
    case 0xfb6:
      FUN_00425240(0,0);
      FUN_004246d0();
      break;
    case 0xfb7:
      FUN_00425930();
    }
  }
  return 1;
}

