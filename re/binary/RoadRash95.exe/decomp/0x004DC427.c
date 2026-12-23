
/* Library Function - Single Match
    void __cdecl __acrt_lock_and_call<class <lambda_5ce1d447e08cb34b2473517608e21441> >(enum
   __acrt_lock_id,class <lambda_5ce1d447e08cb34b2473517608e21441> &&)
   
   Library: Visual Studio 2019 Release */

void __cdecl
__acrt_lock_and_call<<lambda_5ce1d447e08cb34b2473517608e21441>_>
          (__acrt_lock_id param_1,<lambda_5ce1d447e08cb34b2473517608e21441> *param_2)

{
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_38edbb1296d33220d7e4dd0ed76b244a>,<lambda_5ce1d447e08cb34b2473517608e21441>&,<lambda_fb385d3da700c9147fc39e65dd577a8c>_>
            (&local_5,(<lambda_38edbb1296d33220d7e4dd0ed76b244a> *)&local_10,param_2,
             (<lambda_fb385d3da700c9147fc39e65dd577a8c> *)&local_c);
  return;
}

