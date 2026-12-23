
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    public: void __thiscall __crt_seh_guarded_call<void>::operator()<class
   <lambda_82aef432098b982f9ede325b418aa67a>,class <lambda_862e9a3f04921db6ca1ce3faa2bf3edf> &,class
   <lambda_ffabc152e504b53d7492b9889b10c020> >(class <lambda_82aef432098b982f9ede325b418aa67a>
   &&,class <lambda_862e9a3f04921db6ca1ce3faa2bf3edf> &,class
   <lambda_ffabc152e504b53d7492b9889b10c020> &&)
   
   Library: Visual Studio 2019 Release */

void __thiscall
__crt_seh_guarded_call<void>::
operator()<<lambda_82aef432098b982f9ede325b418aa67a>,<lambda_862e9a3f04921db6ca1ce3faa2bf3edf>&,<lambda_ffabc152e504b53d7492b9889b10c020>_>
          (__crt_seh_guarded_call<void> *this,<lambda_82aef432098b982f9ede325b418aa67a> *param_1,
          <lambda_862e9a3f04921db6ca1ce3faa2bf3edf> *param_2,
          <lambda_ffabc152e504b53d7492b9889b10c020> *param_3)

{
  void *local_14;
  
  ___acrt_lock(*(undefined4 *)param_1);
  thunk_FUN_004ee30e(*(undefined4 *)**(undefined4 **)param_2);
  FUN_004d5318();
  ExceptionList = local_14;
  return;
}

