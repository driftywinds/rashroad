
void FUN_004d79ca(undefined4 param_1,<lambda_f03950bc5685219e0bcd2087efbe011e> *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  __crt_seh_guarded_call<int> local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501d91;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  local_1c = param_1;
  __crt_seh_guarded_call<int>::
  operator()<<lambda_69a2805e680e0e292e8ba93315fe43a8>,<lambda_f03950bc5685219e0bcd2087efbe011e>&,<lambda_03fcd07e894ec930e3f35da366ca99d6>_>
            (&local_11,(<lambda_69a2805e680e0e292e8ba93315fe43a8> *)&local_1c,param_2,
             (<lambda_03fcd07e894ec930e3f35da366ca99d6> *)&local_18);
  ExceptionList = local_10;
  return;
}

