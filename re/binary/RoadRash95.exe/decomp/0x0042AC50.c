
void __fastcall FUN_0042ac50(int *param_1)

{
  int local_c [2];
  
  if (*param_1 != 0) {
    if ((char)param_1[1] == '\0') {
      if (DAT_00591fa0 == '\0') {
        thunk_FUN_004dd020(*param_1);
      }
    }
    else {
      local_c[0] = param_1[2];
      if (DAT_00591f9c != (HANDLE)0xffffffff) {
        local_c[1] = 0;
        DeviceIoControl(DAT_00591f9c,0x52534846,local_c,4,(LPVOID)0x0,0,(LPDWORD)(local_c + 1),
                        (LPOVERLAPPED)0x0);
        *param_1 = 0;
        return;
      }
    }
    *param_1 = 0;
  }
  return;
}

