
void FUN_0042ad10(void)

{
  undefined4 local_c;
  DWORD local_8;
  
  if (DAT_00591f9c != (HANDLE)0xffffffff) {
    local_8 = 0;
    DeviceIoControl(DAT_00591f9c,0x52534846,&local_c,4,(LPVOID)0x0,0,&local_8,(LPOVERLAPPED)0x0);
  }
  return;
}

