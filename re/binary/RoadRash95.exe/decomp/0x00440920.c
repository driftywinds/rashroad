
undefined4 __fastcall FUN_00440920(HKEY param_1)

{
  BYTE BVar1;
  int iVar2;
  LSTATUS LVar3;
  int *piVar4;
  BYTE *pBVar5;
  HKEY local_8;
  
  iVar2 = (int)(param_1 + -0x16575a) / 0x38;
  local_8 = param_1;
  if (param_1[0xd].unused == 0xd) {
    LVar3 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                            (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
    if (LVar3 == 0) {
      DAT_00595f35 = (char)iVar2 + '1';
      pBVar5 = &DAT_005c4fc0 + iVar2 * 0x3c;
      do {
        BVar1 = *pBVar5;
        pBVar5 = pBVar5 + 1;
      } while (BVar1 != '\0');
      RegSetValueExA(local_8,&DAT_00595f30,0,1,&DAT_005c4fc0 + iVar2 * 0x3c,
                     (DWORD)(pBVar5 + (1 - (int)(&DAT_005c4fc1 + iVar2 * 0x3c))));
      RegCloseKey(local_8);
    }
  }
  *(undefined1 *)&param_1[10].unused = 0;
  param_1[2].unused = iVar2 + 0xa0;
  if (DAT_00595b40 != 0) {
    piVar4 = &DAT_00595b40;
    do {
      *(undefined1 *)(piVar4 + 8) = 1;
      piVar4 = piVar4 + 0xe;
    } while (*piVar4 != 0);
  }
  thunk_FUN_0043a630();
  return 0;
}

