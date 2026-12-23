
int __cdecl __ismbbkana_l(uint _C,_locale_t _Locale)

{
  int iVar1;
  int iStack_14;
  int iStack_c;
  char cStack_8;
  
  thunk_FUN_00497344(_Locale);
  if ((iStack_c == 0) || (*(int *)(iStack_c + 4) != 0x3a4)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004ead9c(_Locale,_C,0,3);
  }
  if (cStack_8 != '\0') {
    *(uint *)(iStack_14 + 0x350) = *(uint *)(iStack_14 + 0x350) & 0xfffffffd;
  }
  return iVar1;
}

