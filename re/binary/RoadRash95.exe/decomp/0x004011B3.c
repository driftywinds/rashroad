
int __cdecl __access(char *_Filename,int _AccessMode)

{
  errno_t eVar1;
  
  eVar1 = __access_s(_Filename,_AccessMode);
  return -(uint)(eVar1 != 0);
}

