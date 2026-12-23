
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    public: unsigned short __thiscall __crt_seh_guarded_call<unsigned short>::operator()<class
   <lambda_f828341fbe69b7c0d4c527b01f22877f>,class <lambda_9e0b6ab72a5b3ae37ad997d08b519f50> &,class
   <lambda_f01deac0a8d65d6e0411edf7e0af5775> >(class <lambda_f828341fbe69b7c0d4c527b01f22877f>
   &&,class <lambda_9e0b6ab72a5b3ae37ad997d08b519f50> &,class
   <lambda_f01deac0a8d65d6e0411edf7e0af5775> &&)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

ushort __thiscall
__crt_seh_guarded_call<unsigned_short>::
operator()<<lambda_f828341fbe69b7c0d4c527b01f22877f>,<lambda_9e0b6ab72a5b3ae37ad997d08b519f50>&,<lambda_f01deac0a8d65d6e0411edf7e0af5775>_>
          (__crt_seh_guarded_call<unsigned_short> *this,
          <lambda_f828341fbe69b7c0d4c527b01f22877f> *param_1,
          <lambda_9e0b6ab72a5b3ae37ad997d08b519f50> *param_2,
          <lambda_f01deac0a8d65d6e0411edf7e0af5775> *param_3)

{
  wint_t wVar1;
  void *local_14;
  
  ___acrt_lock(*(undefined4 *)param_1);
  wVar1 = __putwch_nolock(**(wchar_t **)param_2);
  FUN_004f5c0d();
  ExceptionList = local_14;
  return wVar1;
}

