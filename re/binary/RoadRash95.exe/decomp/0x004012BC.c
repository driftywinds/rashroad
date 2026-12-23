
DName * operator+(DName *param_1,DNameStatus param_2)

{
  DName *this;
  DName aDStack_c [8];
  
  this = (DName *)DName::DName(aDStack_c,param_2);
  DName::operator+(this,param_1);
  return param_1;
}

