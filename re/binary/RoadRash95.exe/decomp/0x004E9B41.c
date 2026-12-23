
/* Library Function - Single Match
    public: bool __thiscall <lambda_d734a73e0f649ebd9d9b0eca0b8ca86a>::operator()(wchar_t)const 
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
<lambda_d734a73e0f649ebd9d9b0eca0b8ca86a>::operator()
          (<lambda_d734a73e0f649ebd9d9b0eca0b8ca86a> *this,wchar_t param_1)

{
  bool bVar1;
  
  if (((param_1 == L'/') || (param_1 == L'\\')) || (param_1 == L':')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

