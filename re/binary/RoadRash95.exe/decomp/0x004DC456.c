
/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> >(enum
   __acrt_lock_id,class <lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> &&)
   
   Library: Visual Studio 2019 Release */

void __cdecl
__acrt_lock_and_call<<lambda_b8d4b9c228a6ecc3f80208dbb4b4a104>_>
          (__acrt_lock_id param_1,<lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_6affb1475c98b40b75cdec977db92e3c>,<lambda_b8d4b9c228a6ecc3f80208dbb4b4a104>&,<lambda_608742c3c92a14382c1684fc64f96c88>_>
            (&local_5,(<lambda_6affb1475c98b40b75cdec977db92e3c> *)&local_10,param_2,
             (<lambda_608742c3c92a14382c1684fc64f96c88> *)&local_c);
  return;
}

