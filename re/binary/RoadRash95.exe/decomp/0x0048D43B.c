
/* Library Function - Single Match
    class DName __cdecl operator+(struct StringLiteral const &,class DName const &)
   
   Library: Visual Studio 2019 Release */

StringLiteral * __cdecl operator+(StringLiteral *param_1,DName *param_2)

{
  DName *this;
  DName local_c [8];
  
  this = (DName *)DName::DName(local_c,(StringLiteral *)param_2);
  DName::operator+(this,(DName *)param_1);
  return param_1;
}

