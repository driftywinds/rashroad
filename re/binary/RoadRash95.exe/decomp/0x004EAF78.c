
/* Library Function - Single Match
    __ismbbkana_l
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

int __cdecl __ismbbkana_l(uint _C,_locale_t _Locale)

{
  int iVar1;
  int local_14;
  int local_c;
  char local_8;
  
  thunk_FUN_00497344(_Locale);
  if ((local_c == 0) || (*(int *)(local_c + 4) != 0x3a4)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004ead9c(_Locale,_C,0,3);
  }
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return iVar1;
}

