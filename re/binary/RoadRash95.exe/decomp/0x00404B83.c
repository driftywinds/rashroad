
void __fastcall thunk_FUN_004298d0(LPCVOID param_1,HANDLE param_2,HANDLE param_3)

{
  if (param_1 != (LPCVOID)0x0) {
    UnmapViewOfFile(param_1);
    CloseHandle(param_3);
    CloseHandle(param_2);
  }
  return;
}

