
/* Library Function - Single Match
    _localeconv
   
   Library: Visual Studio 2019 Release */

lconv * __cdecl _localeconv(void)

{
  int iVar1;
  int local_8;
  
  iVar1 = thunk_FUN_004dccd3();
  local_8 = *(int *)(iVar1 + 0x4c);
  ___acrt_update_locale_info(iVar1,&local_8);
  return *(lconv **)(local_8 + 0x88);
}

