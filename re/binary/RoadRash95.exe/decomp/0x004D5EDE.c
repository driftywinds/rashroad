
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __create_locale
   
   Library: Visual Studio 2019 Release */

_locale_t __cdecl __create_locale(int _Category,char *_Locale)

{
  int iVar1;
  _locale_t plVar2;
  wchar_t local_110 [132];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_110 + 0x86);
  if ((((uint)_Category < 6) && (_Locale != (char *)0x0)) &&
     (iVar1 = thunk_FUN_004eb2d3(0,0,_Locale,0xffffffff,local_110,0x83), iVar1 != 0)) {
    plVar2 = __wcreate_locale(_Category,local_110);
    return plVar2;
  }
  return (_locale_t)0x0;
}

