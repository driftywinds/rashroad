
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0043c650(HDC param_1,char *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint _Count;
  char *pcVar8;
  int local_164;
  tagTEXTMETRICA local_160;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  tagRECT local_118;
  char local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_108 + 0x104);
  SelectObject(param_1,DAT_005c3f2c);
  GetTextMetricsA(param_1,&local_160);
  iVar1 = param_3[2];
  iVar2 = *param_3;
  cVar4 = *param_2;
  iVar3 = param_3[1];
  while( true ) {
    if (cVar4 == '\0') {
      return;
    }
    iVar5 = thunk_FUN_0048ae80(param_2,10);
    if (iVar5 == 0) {
      pcVar8 = param_2;
      do {
        cVar4 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar4 != '\0');
      _Count = (int)pcVar8 - (int)(param_2 + 1);
    }
    else {
      _Count = iVar5 - (int)param_2;
    }
    if ((int)_Count < 0x100) {
      _strncpy(local_108,param_2,_Count);
      if (0xff < _Count) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0048876f();
      }
    }
    else {
      _Count = 0xff;
      _strncpy(local_108,param_2,0xff);
    }
    local_108[_Count] = '\0';
    pcVar8 = local_108;
    local_164 = 0;
    SelectObject(param_1,DAT_005c3f2c);
    pcVar6 = _strpbrk(pcVar8,"\x01\x02\x03\x04\x05");
    if (pcVar6 == (char *)0x0) {
      local_164 = 0;
    }
    else {
      do {
        if (pcVar6 != pcVar8) {
          local_118.left = _DAT_00505ae0;
          local_118.top = _UNK_00505ae4;
          local_118.right = _UNK_00505ae8;
          local_118.bottom = _UNK_00505aec;
          DrawTextExA(param_1,pcVar8,(int)pcVar6 - (int)pcVar8,&local_118,0x4c50,
                      (LPDRAWTEXTPARAMS)&DAT_00594dc4);
          local_164 = local_164 + (local_118.right - local_118.left);
        }
        pcVar8 = pcVar6 + 1;
        if (*pcVar6 == '\x05') {
          cVar4 = thunk_FUN_00463d50();
          if (cVar4 == '\0') {
            iVar7 = 0x10;
            pcVar8 = pcVar6 + 2;
          }
          else {
            iVar7 = thunk_FUN_00463cd0();
            pcVar8 = pcVar6 + 2;
          }
        }
        else {
          iVar7 = 0x10;
        }
        local_164 = local_164 + iVar7;
        pcVar6 = _strpbrk(pcVar8,"\x01\x02\x03\x04\x05");
      } while (pcVar6 != (char *)0x0);
    }
    if (*pcVar8 != '\0') {
      local_118.left = _DAT_00505ae0;
      local_118.top = _UNK_00505ae4;
      local_118.right = _UNK_00505ae8;
      local_118.bottom = _UNK_00505aec;
      DrawTextExA(param_1,pcVar8,-1,&local_118,0x4c50,(LPDRAWTEXTPARAMS)&DAT_00594dc4);
      local_164 = local_164 + (local_118.right - local_118.left);
    }
    iVar7 = iVar3 + local_160.tmExternalLeading + local_160.tmHeight;
    local_128 = ((iVar1 - iVar2) - local_164) / 2 + *param_3;
    local_120 = param_3[2];
    local_124 = iVar3;
    local_11c = iVar7;
    FUN_0043ca90(local_108,&local_128);
    if (iVar5 == 0) break;
    param_2 = (char *)(iVar5 + 1);
    cVar4 = *param_2;
    iVar3 = iVar7;
  }
  return;
}

