
/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_3e16ef9562a7dcce91392c22ab16ea36> >(enum
   __acrt_lock_id,class <lambda_3e16ef9562a7dcce91392c22ab16ea36> &&)
   
   Library: Visual Studio 2019 Release */

void __cdecl
__acrt_lock_and_call<<lambda_3e16ef9562a7dcce91392c22ab16ea36>_>
          (__acrt_lock_id param_1,<lambda_3e16ef9562a7dcce91392c22ab16ea36> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_e5124f882df8998aaf41531e079ba474>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&,<lambda_e25ca0880e6ef98be67edffd8c599615>_>
            (&local_5,(<lambda_e5124f882df8998aaf41531e079ba474> *)&local_10,param_2,
             (<lambda_e25ca0880e6ef98be67edffd8c599615> *)&local_c);
  return;
}

