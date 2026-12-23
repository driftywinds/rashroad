
/* Library Function - Single Match
    __umask
   
   Library: Visual Studio 2019 Release */

int __cdecl __umask(int _Mode)

{
  int local_8;
  
  local_8 = 0;
  __umask_s(_Mode & 0x180,&local_8);
  return local_8;
}

