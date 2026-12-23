
int thunk_FUN_004e1cf1(char *param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  DWORD *pDVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD aDStack_34 [5];
  DWORD DStack_20;
  int iStack_1c;
  int iStack_18;
  char *pcStack_14;
  uint uStack_10;
  char *pcStack_c;
  char cStack_5;
  
  pcStack_14 = param_1;
  pcStack_c = param_2;
  uStack_10 = param_3;
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == (char *)0x0) {
LAB_004e1d1d:
    *(undefined1 *)(param_4 + 0x24) = 1;
    *(undefined4 *)(param_4 + 0x20) = 0;
    *(undefined1 *)(param_4 + 0x1c) = 1;
    *(undefined4 *)(param_4 + 0x18) = 0x16;
    thunk_FUN_004dbe5a(0,0,0,0,0,param_4);
    return -1;
  }
  iStack_18 = (int)param_1 >> 6;
  iStack_1c = ((uint)param_1 & 0x3f) * 0x38;
  cStack_5 = *(char *)(iStack_1c + 0x29 + (&DAT_005d6308)[iStack_18]);
  if (((cStack_5 == '\x02') || (cStack_5 == '\x01')) && ((~param_3 & 1) == 0)) goto LAB_004e1d1d;
  if ((*(byte *)(iStack_1c + 0x28 + (&DAT_005d6308)[iStack_18]) & 0x20) != 0) {
    thunk_FUN_004d90e3(param_1,0,0,2,param_4);
  }
  DVar4 = 0;
  aDStack_34[3] = 0;
  cVar1 = FUN_004e170a(pcStack_14,param_4);
  if (cVar1 == '\0') {
    if (*(char *)((&DAT_005d6308)[iStack_18] + 0x28 + iStack_1c) < '\0') {
      if (cStack_5 == '\0') {
        pDVar2 = (DWORD *)write_text_ansi_nolock((int)aDStack_34,pcStack_14,(uint)pcStack_c);
      }
      else if (cStack_5 == '\x01') {
        pDVar2 = (DWORD *)write_text_utf8_nolock((int)aDStack_34,pcStack_14,(uint)pcStack_c);
      }
      else {
        if (cStack_5 != '\x02') goto LAB_004e1ea4;
        pDVar2 = (DWORD *)write_text_utf16le_nolock((int)aDStack_34,pcStack_14,(uint)pcStack_c);
      }
    }
    else {
      aDStack_34[0] = 0;
      aDStack_34[1] = 0;
      aDStack_34[2] = 0;
      BVar3 = WriteFile(*(HANDLE *)((&DAT_005d6308)[iStack_18] + 0x18 + iStack_1c),pcStack_c,
                        uStack_10,aDStack_34 + 1,(LPOVERLAPPED)0x0);
      if (BVar3 == 0) {
        aDStack_34[0] = GetLastError();
      }
      pDVar2 = aDStack_34;
    }
  }
  else if (cStack_5 == '\0') {
    pDVar2 = (DWORD *)FUN_004e11cb(aDStack_34,pcStack_14,pcStack_c,uStack_10,param_4);
  }
  else {
    if ((cStack_5 != '\x01') && (cStack_5 != '\x02')) goto LAB_004e1ea4;
    pDVar2 = (DWORD *)write_double_translated_unicode_nolock((char *)aDStack_34,(uint)pcStack_c);
  }
  DVar4 = *pDVar2;
  aDStack_34[3] = DVar4;
  aDStack_34[4] = pDVar2[1];
  DStack_20 = pDVar2[2];
  if (aDStack_34[4] != 0) {
    return aDStack_34[4] - DStack_20;
  }
LAB_004e1ea4:
  if (DVar4 != 0) {
    if (DVar4 == 5) {
      *(undefined1 *)(param_4 + 0x1c) = 1;
      *(undefined4 *)(param_4 + 0x18) = 9;
      *(undefined1 *)(param_4 + 0x24) = 1;
      *(undefined4 *)(param_4 + 0x20) = 5;
      return -1;
    }
    thunk_FUN_004dc10e(DVar4,param_4);
    return -1;
  }
  if (((*(byte *)((&DAT_005d6308)[iStack_18] + 0x28 + iStack_1c) & 0x40) == 0) ||
     (*pcStack_c != '\x1a')) {
    *(undefined1 *)(param_4 + 0x1c) = 1;
    *(undefined4 *)(param_4 + 0x18) = 0x1c;
    *(undefined1 *)(param_4 + 0x24) = 1;
    *(undefined4 *)(param_4 + 0x20) = 0;
    return -1;
  }
  return 0;
}

