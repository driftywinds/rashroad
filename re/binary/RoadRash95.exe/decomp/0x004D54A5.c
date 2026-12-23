
/* Library Function - Multiple Matches With Same Base Name
    void __cdecl __acrt_lock_and_call<class <lambda_da44e0f8b0f19ba52fefafb335991732> >(enum
   __acrt_lock_id,class <lambda_da44e0f8b0f19ba52fefafb335991732> &&)
    void __cdecl __acrt_lock_and_call<class <lambda_ebab98244f73a74f49db879bf13fa982> >(enum
   __acrt_lock_id,class <lambda_ebab98244f73a74f49db879bf13fa982> &&)
   
   Library: Visual Studio 2019 Release */

void __acrt_lock_and_call<>(undefined4 param_1,<lambda_ebab98244f73a74f49db879bf13fa982> *param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<void> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_6673f7c4c09a5d469d0c27ae364621ce>,<lambda_ebab98244f73a74f49db879bf13fa982>&,<lambda_be20789b7a146653eab82509ec35b419>_>
            (&local_5,(<lambda_6673f7c4c09a5d469d0c27ae364621ce> *)&local_10,param_2,
             (<lambda_be20789b7a146653eab82509ec35b419> *)&local_c);
  return;
}

