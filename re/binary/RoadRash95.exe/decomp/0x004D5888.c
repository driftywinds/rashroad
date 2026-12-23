
/* Library Function - Single Match
    public: void __thiscall <lambda_88ce03f932007f29bf8b8056cbaba4f3>::operator()(struct
   __crt_locale_data * &)const 
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
<lambda_88ce03f932007f29bf8b8056cbaba4f3>::operator()
          (<lambda_88ce03f932007f29bf8b8056cbaba4f3> *this,__crt_locale_data **param_1)

{
  __crt_locale_data *p_Var1;
  
  if (*param_1 != (__crt_locale_data *)&PTR_DAT_005a5b98) {
    p_Var1 = (__crt_locale_data *)__updatetlocinfoEx_nolock(param_1,&PTR_DAT_005a5b98);
    *param_1 = p_Var1;
  }
  return;
}

