
/* Library Function - Single Match
    public: bool __thiscall <lambda_594f614a8947934b886943aa86a6498d>::operator()(char)const 
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
<lambda_594f614a8947934b886943aa86a6498d>::operator()
          (<lambda_594f614a8947934b886943aa86a6498d> *this,char param_1)

{
  bool bVar1;
  
  if (((param_1 == '/') || (param_1 == '\\')) || (param_1 == ':')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

