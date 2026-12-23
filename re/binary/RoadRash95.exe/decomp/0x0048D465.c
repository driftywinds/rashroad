
/* Library Function - Single Match
    class DName __cdecl operator+(char,class DName const &)
   
   Library: Visual Studio 2019 Release */

DName * __cdecl operator+(char param_1,DName *param_2)

{
  undefined3 in_stack_00000005;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  DName::doPchar((DName *)&local_c,(char)param_2);
  DName::operator+((DName *)&local_c,_param_1);
  return _param_1;
}

