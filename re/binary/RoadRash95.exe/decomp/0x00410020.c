
undefined4 __fastcall FUN_00410020(HWND param_1)

{
  ushort *puVar1;
  LPCSTR lpString;
  HWND pHVar2;
  ushort *puVar3;
  UINT *pUVar4;
  UINT UVar5;
  WPARAM WVar6;
  int iVar7;
  LPARAM lParam;
  int local_c;
  
  puVar3 = &DAT_0058e0ac;
  do {
    puVar1 = puVar3 + 2;
    iVar7 = *(int *)puVar1;
    if (iVar7 == 0) {
      pHVar2 = param_1;
    }
    else {
      pHVar2 = GetDlgItem(param_1,iVar7);
    }
    thunk_FUN_00439b00();
    if (*puVar3 == 0) {
      iVar7 = 0;
    }
    else {
      if (*(int *)(puVar3 + 4) != 0) {
        lpString = *(LPCSTR *)(DAT_005cd49c + *(int *)(puVar3 + 4) * 4);
        if (*lpString == '+') {
          SetWindowTextA(pHVar2,lpString + 1);
          MoveWindow(pHVar2,(uint)puVar3[-2],puVar3[-1] - 8,(uint)*puVar3,puVar3[1] + 8,0);
          iVar7 = 1;
          goto LAB_004100d7;
        }
        SetWindowTextA(pHVar2,lpString);
      }
      if (pHVar2 == param_1) {
        thunk_FUN_00438ca0((uint)puVar3[1]);
        iVar7 = 1;
      }
      else {
        MoveWindow(pHVar2,(uint)puVar3[-2],(uint)puVar3[-1],(uint)*puVar3,(uint)puVar3[1],0);
        iVar7 = 1;
      }
    }
LAB_004100d7:
    ShowWindow(pHVar2,iVar7);
    puVar3 = puVar3 + 8;
    if (*(int *)puVar1 == 0) {
      pUVar4 = &DAT_0058e010;
      local_c = 0;
      do {
        lParam = 0;
        WVar6 = 3;
        UVar5 = 0xc5;
        pHVar2 = GetDlgItem(param_1,pUVar4[-4]);
        SendMessageA(pHVar2,UVar5,WVar6,lParam);
        SetDlgItemInt(param_1,pUVar4[-4],*pUVar4,0);
        UVar5 = *pUVar4;
        pHVar2 = GetDlgItem(param_1,pUVar4[-3]);
        SendMessageA(pHVar2,0x406,1,0x640000);
        SendMessageA(pHVar2,0x415,0,10);
        SendMessageA(pHVar2,0x40a,0,0x640000);
        if (local_c == 0) {
          WVar6 = 10;
        }
        else {
          WVar6 = 0x14;
        }
        SendMessageA(pHVar2,0x414,WVar6,0);
        SendMessageA(pHVar2,0x405,1,100 - UVar5);
        CheckDlgButton(param_1,pUVar4[-2],(uint)(byte)pUVar4[1]);
        pUVar4 = pUVar4 + 6;
        local_c = local_c + 1;
      } while (local_c < 7);
      CheckDlgButton(param_1,0xbdc,(uint)DAT_005a68e0);
      CheckDlgButton(param_1,0xbe8,(uint)DAT_005a292d);
      return 1;
    }
  } while( true );
}

