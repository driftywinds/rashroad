
/* Library Function - Multiple Matches With Same Base Name
    void __cdecl __crt_call_and_cleanup<class <lambda_2a444430fde8c29194d880d93eed5e8f>,class
   <lambda_02db5278e8aef8b5e4976579d73f5304> >(class <lambda_2a444430fde8c29194d880d93eed5e8f>
   &&,class <lambda_02db5278e8aef8b5e4976579d73f5304> &&)
    void __cdecl __crt_call_and_cleanup<class <lambda_2a444430fde8c29194d880d93eed5e8f>,class
   <lambda_8dff2cf36a5417162780cd64fa2883ef> >(class <lambda_2a444430fde8c29194d880d93eed5e8f>
   &&,class <lambda_8dff2cf36a5417162780cd64fa2883ef> &&)
   
   Library: Visual Studio 2019 Release */

void __crt_call_and_cleanup<>
               (<lambda_2a444430fde8c29194d880d93eed5e8f> *param_1,
               <lambda_8dff2cf36a5417162780cd64fa2883ef> *param_2)

{
  <lambda_135d2772fca65dc1248eeaa1b56e886a> local_5;
  
  __crt_seh_guarded_call<void>::
  operator()<<lambda_135d2772fca65dc1248eeaa1b56e886a>,<lambda_2a444430fde8c29194d880d93eed5e8f>&,<lambda_8dff2cf36a5417162780cd64fa2883ef>&>
            ((__crt_seh_guarded_call<void> *)&local_5,&local_5,param_1,param_2);
  return;
}

