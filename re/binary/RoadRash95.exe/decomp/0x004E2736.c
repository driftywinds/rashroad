
/* Library Function - Multiple Matches With Different Base Names
    int __cdecl __acrt_lock_and_call<class <lambda_76b7ce3881063c72d9d9c3f590a24f96> >(enum
   __acrt_lock_id,class <lambda_76b7ce3881063c72d9d9c3f590a24f96> &&)
    int __cdecl __acrt_lock_stream_and_call<class <lambda_9a32fed5bf61b6b509b2d3f6003082a1> >(struct
   _iobuf * const,class <lambda_9a32fed5bf61b6b509b2d3f6003082a1> &&)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

int __cdecl
FID_conflict___acrt_lock_and_call<<lambda_76b7ce3881063c72d9d9c3f590a24f96>_>
          (_iobuf *param_1,<lambda_9a32fed5bf61b6b509b2d3f6003082a1> *param_2)

{
  int iVar1;
  _iobuf *local_10;
  _iobuf *local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_c = param_1;
  local_10 = param_1;
  iVar1 = __crt_seh_guarded_call<int>::
          operator()<<lambda_6d20deecaf4856105ebacbad442d1079>,<lambda_9a32fed5bf61b6b509b2d3f6003082a1>&,<lambda_63ea2239ed67c638ddbae41947fdf875>_>
                    (&local_5,(<lambda_6d20deecaf4856105ebacbad442d1079> *)&local_10,param_2,
                     (<lambda_63ea2239ed67c638ddbae41947fdf875> *)&local_c);
  return iVar1;
}

