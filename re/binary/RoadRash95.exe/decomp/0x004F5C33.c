
/* Library Function - Single Match
    unsigned short __cdecl __acrt_lock_and_call<class <lambda_9e0b6ab72a5b3ae37ad997d08b519f50>
   >(enum __acrt_lock_id,class <lambda_9e0b6ab72a5b3ae37ad997d08b519f50> &&)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

ushort __cdecl
__acrt_lock_and_call<<lambda_9e0b6ab72a5b3ae37ad997d08b519f50>_>
          (__acrt_lock_id param_1,<lambda_9e0b6ab72a5b3ae37ad997d08b519f50> *param_2)

{
  ushort uVar1;
  __acrt_lock_id local_10;
  __acrt_lock_id local_c;
  __crt_seh_guarded_call<unsigned_short> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  uVar1 = __crt_seh_guarded_call<unsigned_short>::
          operator()<<lambda_f828341fbe69b7c0d4c527b01f22877f>,<lambda_9e0b6ab72a5b3ae37ad997d08b519f50>&,<lambda_f01deac0a8d65d6e0411edf7e0af5775>_>
                    (&local_5,(<lambda_f828341fbe69b7c0d4c527b01f22877f> *)&local_10,param_2,
                     (<lambda_f01deac0a8d65d6e0411edf7e0af5775> *)&local_c);
  return uVar1;
}

