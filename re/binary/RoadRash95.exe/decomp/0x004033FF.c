
int __fastcall thunk_FUN_004784e0(int param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  if (*(short *)(param_1 + 0x15c) != 0) {
    thunk_FUN_00478410();
    if (*(short *)(param_1 + 0x15c) != 0) goto LAB_00478555;
  }
  BVar1 = GetOverlappedResult(*(HANDLE *)(param_1 + 0x138),(LPOVERLAPPED)(param_1 + 0x148),
                              (LPDWORD)(param_1 + 0x168),0);
  *(short *)(param_1 + 0x15c) = (short)BVar1;
  if ((short)BVar1 == 0) {
    DVar2 = GetLastError();
    *(short *)(param_1 + 0x15c) = (short)DVar2;
    if ((short)DVar2 == 0x3e5) {
      *(undefined2 *)(param_1 + 0x15c) = 1;
    }
    else {
      GetLastError();
    }
  }
LAB_00478555:
  thunk_FUN_00478370();
  return *(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170);
}

