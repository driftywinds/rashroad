
bool __fastcall thunk_FUN_00468490(LPCSTR param_1,LPVOID param_2)

{
  HANDLE hFile;
  LPCSTR pCStack_8;
  
  pCStack_8 = param_1;
  hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return false;
  }
  ReadFile(hFile,param_2,0x400,(LPDWORD)&pCStack_8,(LPOVERLAPPED)0x0);
  return pCStack_8 == (LPCSTR)0x400;
}

