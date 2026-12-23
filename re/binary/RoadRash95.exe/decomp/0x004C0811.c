
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
   <lambda_df226acf18ffe7c576684f1d3093a96e>,class <lambda_2e1cf6ed1c07646757a0128817e0c201> &,class
   <lambda_b939e5933951b38cfbce0ac7ba09f070> >(class <lambda_df226acf18ffe7c576684f1d3093a96e>
   &&,class <lambda_2e1cf6ed1c07646757a0128817e0c201> &,class
   <lambda_b939e5933951b38cfbce0ac7ba09f070> &&)
   
   Library: Visual Studio 2019 Release */

int __thiscall
__crt_seh_guarded_call<int>::
operator()<<lambda_df226acf18ffe7c576684f1d3093a96e>,<lambda_2e1cf6ed1c07646757a0128817e0c201>&,<lambda_b939e5933951b38cfbce0ac7ba09f070>_>
          (__crt_seh_guarded_call<int> *this,<lambda_df226acf18ffe7c576684f1d3093a96e> *param_1,
          <lambda_2e1cf6ed1c07646757a0128817e0c201> *param_2,
          <lambda_b939e5933951b38cfbce0ac7ba09f070> *param_3)

{
  int iVar1;
  void *local_14;
  
  __lock_file(*(FILE **)param_1);
  iVar1 = <lambda_2e1cf6ed1c07646757a0128817e0c201>::operator()(param_2);
  FUN_004c0860();
  ExceptionList = local_14;
  return iVar1;
}

