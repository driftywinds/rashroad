
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    public: int __thiscall __crt_seh_guarded_call<int>::operator()<class
   <lambda_274ecf0a8038e561263518ab346655e8>,class <lambda_21448eb78dd3c4a522ed7c65a98d88e6> &,class
   <lambda_0ca1de2171e49cefb1e8dc85c06db622> >(class <lambda_274ecf0a8038e561263518ab346655e8>
   &&,class <lambda_21448eb78dd3c4a522ed7c65a98d88e6> &,class
   <lambda_0ca1de2171e49cefb1e8dc85c06db622> &&)
   
   Library: Visual Studio 2019 Release */

int __thiscall
__crt_seh_guarded_call<int>::
operator()<<lambda_274ecf0a8038e561263518ab346655e8>,<lambda_21448eb78dd3c4a522ed7c65a98d88e6>&,<lambda_0ca1de2171e49cefb1e8dc85c06db622>_>
          (__crt_seh_guarded_call<int> *this,<lambda_274ecf0a8038e561263518ab346655e8> *param_1,
          <lambda_21448eb78dd3c4a522ed7c65a98d88e6> *param_2,
          <lambda_0ca1de2171e49cefb1e8dc85c06db622> *param_3)

{
  int iVar1;
  void *local_14;
  
  __lock_file(*(FILE **)param_1);
  iVar1 = <lambda_21448eb78dd3c4a522ed7c65a98d88e6>::operator()(param_2);
  FUN_004c07ef();
  ExceptionList = local_14;
  return iVar1;
}

