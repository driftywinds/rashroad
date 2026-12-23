
/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_862e9a3f04921db6ca1ce3faa2bf3edf> >(enum
   __acrt_lock_id,class <lambda_862e9a3f04921db6ca1ce3faa2bf3edf> &&)
   
   Library: Visual Studio 2019 Release */

void __cdecl
__acrt_lock_and_call<<lambda_862e9a3f04921db6ca1ce3faa2bf3edf>_>
          (__acrt_lock_id param_1,<lambda_862e9a3f04921db6ca1ce3faa2bf3edf> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_82aef432098b982f9ede325b418aa67a>,<lambda_862e9a3f04921db6ca1ce3faa2bf3edf>&,<lambda_ffabc152e504b53d7492b9889b10c020>_>
            (&local_5,(<lambda_82aef432098b982f9ede325b418aa67a> *)&local_10,param_2,
             (<lambda_ffabc152e504b53d7492b9889b10c020> *)&local_c);
  return;
}

