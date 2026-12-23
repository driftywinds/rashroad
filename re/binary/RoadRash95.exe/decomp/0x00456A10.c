
DWORD __fastcall FUN_00456a10(undefined4 param_1,undefined4 param_2,DWORD param_3)

{
  HANDLE hHandle;
  DWORD DVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  DWORD local_c;
  DWORD local_8;
  
  iVar3 = 0;
  local_c = param_3;
  param_3 = 0;
  local_14 = param_1;
  local_10 = param_2;
  do {
    hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00457a70,&local_14,0,&local_8);
    DVar1 = WaitForSingleObject(hHandle,2000);
    if (DVar1 == 0x102) {
      TerminateThread(hHandle,0);
      param_3 = 0x102;
    }
    else {
      BVar2 = GetExitCodeThread(hHandle,&param_3);
      if (BVar2 == 0) {
        return -1;
      }
      if (param_3 != 0x102) {
        return param_3;
      }
    }
    iVar3 = iVar3 + 1;
    if (2 < iVar3) {
      return param_3;
    }
  } while( true );
}

