
DWORD __fastcall thunk_FUN_0042aa80(undefined4 param_1,char param_2,int *param_3,int *param_4)

{
  int *lpOutBuffer;
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  DWORD DVar4;
  
  piVar1 = param_4;
  lpOutBuffer = param_3;
  DVar4 = 0;
  if (param_2 == '\0') {
    *(undefined1 *)(param_4 + 1) = 0;
    iVar3 = thunk_FUN_0042adf0();
    *param_3 = iVar3;
    goto LAB_0042ab15;
  }
  DVar4 = 0xffffffff;
  if (DAT_00591f9c == (HANDLE)0xffffffff) {
LAB_0042aaed:
    *(bool *)(param_4 + 1) = DVar4 == 0;
    if (DVar4 != 0) {
      iVar3 = thunk_FUN_0042adf0();
      *lpOutBuffer = iVar3;
      goto LAB_0042ab15;
    }
  }
  else {
    param_3 = (int *)0x0;
    BVar2 = DeviceIoControl(DAT_00591f9c,0x52534841,&param_4,4,lpOutBuffer,4,(LPDWORD)&param_3,
                            (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      DVar4 = GetLastError();
      *lpOutBuffer = 0;
      goto LAB_0042aaed;
    }
    DVar4 = 0;
    param_4[2] = *lpOutBuffer;
    *(undefined1 *)(param_4 + 1) = 1;
  }
  iVar3 = *lpOutBuffer;
LAB_0042ab15:
  *piVar1 = iVar3;
  if ((iVar3 == 0) && (DVar4 == 0)) {
    DVar4 = 0xffffffff;
  }
  return DVar4;
}

