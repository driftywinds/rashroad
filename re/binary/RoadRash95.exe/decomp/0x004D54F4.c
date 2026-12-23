
/* Library Function - Single Match
    public: void __thiscall __crt_state_management::dual_state_global<struct __crt_multibyte_data
   *>::uninitialize<class <lambda_af42a3ee9806e9a7305d451646e05244> >(class
   <lambda_af42a3ee9806e9a7305d451646e05244> &&)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
__crt_state_management::dual_state_global<__crt_multibyte_data*>::
uninitialize<<lambda_af42a3ee9806e9a7305d451646e05244>_>
          (dual_state_global<__crt_multibyte_data*> *this,
          <lambda_af42a3ee9806e9a7305d451646e05244> *param_1)

{
  dual_state_global<__crt_multibyte_data*> *pdVar1;
  
  pdVar1 = this + 4;
  for (; this != pdVar1; this = this + 4) {
    <lambda_88ce03f932007f29bf8b8056cbaba4f3>::operator()
              ((<lambda_88ce03f932007f29bf8b8056cbaba4f3> *)param_1,(__crt_locale_data **)this);
  }
  return;
}

