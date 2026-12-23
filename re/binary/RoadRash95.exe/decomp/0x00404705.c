
int __fastcall thunk_FUN_00478410(int param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  ((LPOVERLAPPED)(param_1 + 0x148))->Internal = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(LPDWORD)(param_1 + 0x168) = 0;
  BVar1 = ReadFile(*(HANDLE *)(param_1 + 0x138),*(LPVOID *)(param_1 + 0x160),16000,
                   (LPDWORD)(param_1 + 0x168),(LPOVERLAPPED)(param_1 + 0x148));
  *(short *)(param_1 + 0x15c) = (short)BVar1;
  if ((short)BVar1 == 0) {
    DVar2 = GetLastError();
    *(short *)(param_1 + 0x15c) = (short)DVar2;
    if ((short)DVar2 != 0x3e5) {
      GetLastError();
      thunk_FUN_00478370();
      return (int)*(short *)(param_1 + 0x15c);
    }
    *(undefined2 *)(param_1 + 0x15c) = 1;
  }
  thunk_FUN_00478370();
  return (int)*(short *)(param_1 + 0x15c);
}

