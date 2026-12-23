
/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 2019 Release */

int __cdecl __isctype(int _C,int _Type)

{
  int iVar1;
  
  if (DAT_005d6278 == 0) {
    iVar1 = ___acrt_locale_get_ctype_array_value(PTR_DAT_005a5b98,_C,_Type);
  }
  else {
    iVar1 = __isctype_l(_C,_Type,(_locale_t)0x0);
  }
  return iVar1;
}

