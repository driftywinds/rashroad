
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00436a20(int param_1,int param_2,int param_3,LPCVOID param_4,LPCVOID param_5)

{
  int iVar1;
  HANDLE hFile;
  DWORD nNumberOfBytesToWrite;
  BOOL BVar2;
  uint nNumberOfBytesToWrite_00;
  int iVar3;
  DWORD local_148 [3];
  int local_13c;
  undefined2 local_138;
  undefined2 local_136;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  int local_124;
  undefined4 local_120;
  undefined2 local_11c;
  int local_11a;
  undefined4 local_116;
  int local_112;
  char local_10c [260];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_10c + 0x108);
  iVar3 = 0;
  do {
    thunk_FUN_00411350(local_10c,"%s/Image%03d.BMP",&DAT_006041c0,iVar3);
    iVar3 = iVar3 + 1;
    iVar1 = __access(local_10c,0);
  } while (iVar1 == 0);
  hFile = CreateFileA(local_10c,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return;
  }
  nNumberOfBytesToWrite_00 = -(uint)(param_4 != (LPCVOID)0x0) & 0x400;
  local_112 = nNumberOfBytesToWrite_00 + 0x36;
  iVar3 = param_1 * param_2 * param_3;
  nNumberOfBytesToWrite = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
  local_11a = local_112 + nNumberOfBytesToWrite;
  local_116 = 0;
  local_11c = 0x4d42;
  BVar2 = WriteFile(hFile,&local_11c,0xe,local_148,(LPOVERLAPPED)0x0);
  if (BVar2 != 0) {
    local_138 = 1;
    local_124 = 1 << ((byte)param_3 & 0x1f);
    local_148[1] = 0x28;
    local_136 = (undefined2)param_3;
    local_134 = 0;
    local_130 = 0;
    local_12c = 0;
    local_128 = 0;
    local_120 = 0;
    local_148[2] = param_1;
    local_13c = param_2;
    BVar2 = WriteFile(hFile,local_148 + 1,0x28,local_148,(LPOVERLAPPED)0x0);
    if ((BVar2 != 0) &&
       ((param_4 == (LPCVOID)0x0 ||
        (BVar2 = WriteFile(hFile,param_4,nNumberOfBytesToWrite_00,local_148,(LPOVERLAPPED)0x0),
        BVar2 != 0)))) {
      WriteFile(hFile,param_5,nNumberOfBytesToWrite,local_148,(LPOVERLAPPED)0x0);
    }
  }
  CloseHandle(hFile);
  return;
}

