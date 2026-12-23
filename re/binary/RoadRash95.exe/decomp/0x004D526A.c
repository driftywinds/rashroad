
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_6673f7c4c09a5d469d0c27ae364621ce>,class <lambda_ebab98244f73a74f49db879bf13fa982> &,class
   <lambda_be20789b7a146653eab82509ec35b419> >(class <lambda_6673f7c4c09a5d469d0c27ae364621ce>
   &&,class <lambda_ebab98244f73a74f49db879bf13fa982> &,class
   <lambda_be20789b7a146653eab82509ec35b419> &&)
   
   Library: Visual Studio 2019 Release */

void __thiscall
__crt_seh_guarded_call<void>::
operator()<<lambda_6673f7c4c09a5d469d0c27ae364621ce>,<lambda_ebab98244f73a74f49db879bf13fa982>&,<lambda_be20789b7a146653eab82509ec35b419>_>
          (__crt_seh_guarded_call<void> *this,<lambda_6673f7c4c09a5d469d0c27ae364621ce> *param_1,
          <lambda_ebab98244f73a74f49db879bf13fa982> *param_2,
          <lambda_be20789b7a146653eab82509ec35b419> *param_3)

{
  void *local_14;
  
  ___acrt_lock(*(undefined4 *)param_1);
  LOCK();
  **(int **)(**(int **)param_2 + 4) = **(int **)(**(int **)param_2 + 4) + 1;
  UNLOCK();
  FUN_004d52b0();
  ExceptionList = local_14;
  return;
}

