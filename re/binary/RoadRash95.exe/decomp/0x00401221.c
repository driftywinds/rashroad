
uint __thiscall thunk_FUN_00478620(LPSTR param_1,LPCVOID param_2,short param_3)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  char *lpString2;
  _OVERLAPPED _Stack_1c;
  DWORD DStack_8;
  
  param_1[300] = '\0';
  param_1[0x12d] = '\0';
  uVar2 = WriteFile(*(HANDLE *)(param_1 + 0x138),param_2,(int)param_3,&DStack_8,&_Stack_1c);
  uVar4 = uVar2 & 0xffff;
  sVar3 = (short)uVar2;
  if (sVar3 < 0) {
    *(short *)(param_1 + 300) = sVar3;
    sVar1 = 0;
    do {
      if ((int)sVar3 == (uint)(ushort)(&DAT_005a4520)[sVar1 * 4]) {
        lpString2 = (&PTR_s_Hardware_detected_a_break_condit_005a4524)[sVar1 * 2];
        goto LAB_00478694;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 0xe);
    lpString2 = "Unknown error number.";
LAB_00478694:
    lstrcpyA(param_1,lpString2);
    uVar4 = -uVar4;
  }
  return uVar4 & 0xffff;
}

