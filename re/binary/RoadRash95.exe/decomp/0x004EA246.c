
/* Library Function - Multiple Matches With Same Base Name
    void __cdecl __acrt_lock_and_call<class <lambda_6e4b09c48022b2350581041d5f6b0c4c> >(enum
   __acrt_lock_id,class <lambda_6e4b09c48022b2350581041d5f6b0c4c> &&)
    void __cdecl __acrt_lock_and_call<class <lambda_ae742caa10f662c28703da3d2ea5e57e> >(enum
   __acrt_lock_id,class <lambda_ae742caa10f662c28703da3d2ea5e57e> &&)
    void __cdecl __acrt_lock_and_call<class <lambda_b57350f2640456a0859d250846f69caf> >(enum
   __acrt_lock_id,class <lambda_b57350f2640456a0859d250846f69caf> &&)
   
   Library: Visual Studio 2019 Release */

void __acrt_lock_and_call<>(undefined4 param_1,<lambda_ae742caa10f662c28703da3d2ea5e57e> *param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_ceb1ee4838e85a9d631eb091e2fbe199>,<lambda_ae742caa10f662c28703da3d2ea5e57e>&,<lambda_cd08b5d6af4937fe54fc07d0c9bf6b37>_>
            (&local_5,(<lambda_ceb1ee4838e85a9d631eb091e2fbe199> *)&local_10,param_2,
             (<lambda_cd08b5d6af4937fe54fc07d0c9bf6b37> *)&local_c);
  return;
}

