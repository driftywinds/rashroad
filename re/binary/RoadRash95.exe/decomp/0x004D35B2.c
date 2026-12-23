
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d35b2(short *param_1)

{
  short sVar1;
  HANDLE hFile;
  uint *puVar2;
  DWORD local_200;
  uint local_1fc [124];
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1fc + 0x7e);
  hFile = GetStdHandle(0xfffffff4);
  if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffff)) {
    puVar2 = local_1fc;
    do {
      *(char *)puVar2 = (char)*param_1;
      puVar2 = (uint *)((int)puVar2 + 1);
      if (puVar2 == &local_8) break;
      sVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (sVar1 != 0);
    local_9 = 0;
    local_200 = 0;
    WriteFile(hFile,local_1fc,(DWORD)((int)puVar2 + (-1 - (int)local_1fc)),&local_200,
              (LPOVERLAPPED)0x0);
  }
  return;
}

