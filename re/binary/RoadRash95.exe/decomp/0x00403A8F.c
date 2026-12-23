
StringLiteral * __cdecl operator+(StringLiteral *param_1,DName *param_2)

{
  DName *this;
  DName aDStack_c [8];
  
  this = (DName *)DName::DName(aDStack_c,(StringLiteral *)param_2);
  DName::operator+(this,(DName *)param_1);
  return param_1;
}

