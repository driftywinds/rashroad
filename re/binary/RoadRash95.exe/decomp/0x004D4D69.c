
/* Library Function - Single Match
    bool __cdecl should_copy_another_character(unsigned char)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __cdecl should_copy_another_character(uchar param_1)

{
  int iVar1;
  
  iVar1 = __ismbblead((uint)param_1);
  return iVar1 != 0;
}

