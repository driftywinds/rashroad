
void __fastcall FUN_004209a0(HKEY param_1)

{
  DWORD local_8;
  
  local_8 = 0x16;
  RegQueryValueExA(param_1,"Controls",(LPDWORD)0x0,(LPDWORD)0x0,&DAT_00590e18,&local_8);
  return;
}

