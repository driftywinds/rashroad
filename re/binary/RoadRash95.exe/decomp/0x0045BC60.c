
void FUN_0045bc60(void)

{
  LSTATUS LVar1;
  HKEY local_8;
  
  thunk_FUN_00460b00();
  LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
  if (LVar1 == 0) {
    RegSetValueExA(local_8,"Windowed",0,3,&DAT_005cd47a,1);
    RegCloseKey(local_8);
  }
  return;
}

