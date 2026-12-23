
/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_ab61a845afdef5b7c387490eaf3616ee> >(enum
   __acrt_lock_id,class <lambda_ab61a845afdef5b7c387490eaf3616ee> &&)
   
   Library: Visual Studio 2019 Release */

void __cdecl
__acrt_lock_and_call<<lambda_ab61a845afdef5b7c387490eaf3616ee>_>
          (__acrt_lock_id param_1,<lambda_ab61a845afdef5b7c387490eaf3616ee> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_2cc53f568c5a2bb6f192f930a45d44ea>,<lambda_ab61a845afdef5b7c387490eaf3616ee>&,<lambda_c2ffc0b7726aa6be21d5f0026187e748>_>
            (&local_5,(<lambda_2cc53f568c5a2bb6f192f930a45d44ea> *)&local_10,param_2,
             (<lambda_c2ffc0b7726aa6be21d5f0026187e748> *)&local_c);
  return;
}

