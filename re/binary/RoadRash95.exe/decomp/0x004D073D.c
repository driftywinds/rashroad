
int FUN_004d073d(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_3c;
  int *local_38;
  undefined4 *local_34;
  int *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<int> local_5;
  
  local_18 = param_6;
  local_c = param_5;
  local_10 = param_3;
  local_28 = param_1;
  local_24 = param_2;
  local_14 = param_4;
  if ((param_3 == 0) || (param_4 == 0)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    iVar2 = -1;
  }
  else {
    local_3c = &local_c;
    local_1c = param_3;
    local_38 = &local_10;
    local_20 = param_3;
    local_34 = &local_28;
    local_30 = &local_14;
    local_2c = &local_18;
    iVar2 = __crt_seh_guarded_call<int>::
            operator()<<lambda_df226acf18ffe7c576684f1d3093a96e>,<lambda_2e1cf6ed1c07646757a0128817e0c201>&,<lambda_b939e5933951b38cfbce0ac7ba09f070>_>
                      (&local_5,(<lambda_df226acf18ffe7c576684f1d3093a96e> *)&local_20,
                       (<lambda_2e1cf6ed1c07646757a0128817e0c201> *)&local_3c,
                       (<lambda_b939e5933951b38cfbce0ac7ba09f070> *)&local_1c);
  }
  return iVar2;
}

