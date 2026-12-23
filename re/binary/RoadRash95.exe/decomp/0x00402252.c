
void __fastcall thunk_FUN_00440f50(HKEY param_1)

{
  char cVar1;
  LPBYTE lpData;
  int iVar2;
  DWORD DStack_8;
  
  cVar1 = '\0';
  lpData = &DAT_005c4fc0;
  iVar2 = 8;
  do {
    DAT_00595f35 = cVar1 + '1';
    DStack_8 = 0x3c;
    RegQueryValueExA(param_1,&DAT_00595f30,(LPDWORD)0x0,(LPDWORD)0x0,lpData,&DStack_8);
    cVar1 = cVar1 + '\x01';
    lpData = lpData + 0x3c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

