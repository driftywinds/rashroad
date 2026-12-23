
/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_46720907175c18b6c9d2717bc0d2d362> >(enum
   __acrt_lock_id,class <lambda_46720907175c18b6c9d2717bc0d2d362> &&)
   
   Library: Visual Studio 2019 Release */

void __cdecl
__acrt_lock_and_call<<lambda_46720907175c18b6c9d2717bc0d2d362>_>
          (__acrt_lock_id param_1,<lambda_46720907175c18b6c9d2717bc0d2d362> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_a7e850c220f1c8d1e6efeecdedd162c6>,<lambda_46720907175c18b6c9d2717bc0d2d362>&,<lambda_9048902d66e8d99359bc9897bbb930a8>_>
            (&local_5,(<lambda_a7e850c220f1c8d1e6efeecdedd162c6> *)&local_10,param_2,
             (<lambda_9048902d66e8d99359bc9897bbb930a8> *)&local_c);
  return;
}

