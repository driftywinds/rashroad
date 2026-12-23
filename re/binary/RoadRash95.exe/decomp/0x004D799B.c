
/* Library Function - Multiple Matches With Different Base Names
    char * __cdecl __acrt_lock_and_call<class <lambda_2116bde18c9e5f34230805ea4a4660ed> >(enum
   __acrt_lock_id,class <lambda_2116bde18c9e5f34230805ea4a4660ed> &&)
    int __cdecl __acrt_lock_and_call<class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> >(enum
   __acrt_lock_id,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> &&)
    char * __cdecl __acrt_lock_and_call<class <lambda_b37934c380d97b75fd242ea49540127a> >(enum
   __acrt_lock_id,class <lambda_b37934c380d97b75fd242ea49540127a> &&)
    int __cdecl __acrt_lock_and_call<class <lambda_e7c03df1dbe441d4546fa0d4addf2a3b> >(enum
   __acrt_lock_id,class <lambda_e7c03df1dbe441d4546fa0d4addf2a3b> &&)
     24 names - too many to list
   
   Library: Visual Studio 2019 Release */

int __cdecl
FID_conflict___acrt_lock_and_call<<lambda_2116bde18c9e5f34230805ea4a4660ed>_>
          (_iobuf *param_1,<lambda_21448eb78dd3c4a522ed7c65a98d88e6> *param_2)

{
  int iVar1;
  _iobuf *local_10;
  _iobuf *local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::
          operator()<<lambda_8e746cf0007f6ed984d6f78af1fec997>,<lambda_22ebabd17bc4fa466a2aca6d8deb888d>&,<lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e>_>
                    (&local_5,(<lambda_8e746cf0007f6ed984d6f78af1fec997> *)&local_10,
                     (<lambda_22ebabd17bc4fa466a2aca6d8deb888d> *)param_2,
                     (<lambda_18ed0c0b38a6dc0daf1e7ac6d6adf05e> *)&local_c);
  return iVar1;
}

