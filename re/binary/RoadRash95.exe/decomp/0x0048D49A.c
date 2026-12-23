
/* Library Function - Multiple Matches With Same Base Name
    class DName __cdecl operator+(struct StringLiteral const &,class DName const &)
    class DName __cdecl operator+(enum DNameStatus,class DName const &)
   
   Library: Visual Studio 2019 Release */

DName * operator+(DName *param_1,DNameStatus param_2)

{
  DName *this;
  DName local_c [8];
  
  this = (DName *)DName::DName(local_c,param_2);
  DName::operator+(this,param_1);
  return param_1;
}

