
undefined4 __fastcall FUN_004293a0(int param_1)

{
  int *piVar1;
  HANDLE hObject;
  HANDLE hObject_00;
  
  piVar1 = *(int **)(param_1 + 4);
  DAT_006185dc = 0;
  if (piVar1[0xe] == 1) {
    if (*piVar1 == 0) {
      thunk_FUN_004d84f3(piVar1[9]);
    }
    else if (*piVar1 == 1) {
      hObject = (HANDLE)piVar1[2];
      hObject_00 = (HANDLE)piVar1[1];
      if ((LPCVOID)piVar1[3] != (LPCVOID)0x0) {
        UnmapViewOfFile((LPCVOID)piVar1[3]);
        CloseHandle(hObject);
        CloseHandle(hObject_00);
      }
    }
    else {
      thunk_FUN_0042ac50();
    }
  }
  thunk_FUN_0042acf0();
  if (*(int *)(param_1 + 8) == 0) {
    DAT_005abca4 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
  }
  return DAT_006185dc;
}

