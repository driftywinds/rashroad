
/* Library Function - Single Match
    void __cdecl destroy_ptd(struct __acrt_ptd * const)
   
   Library: Visual Studio 2019 Release */

void __cdecl destroy_ptd(__acrt_ptd *param_1)

{
  undefined4 local_14;
  __acrt_ptd **local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<void> local_5;
  
  if (*(undefined **)param_1 != &DAT_00582bb8) {
    thunk_FUN_004dd020(*(undefined **)param_1);
  }
  thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x3c));
  thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x30));
  thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x34));
  thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x38));
  thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x28));
  thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x2c));
  thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x40));
  thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x44));
  thunk_FUN_004dd020(*(undefined4 *)(param_1 + 0x360));
  local_10 = &param_1;
  local_c = 5;
  local_14 = 5;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_38edbb1296d33220d7e4dd0ed76b244a>,<lambda_5ce1d447e08cb34b2473517608e21441>&,<lambda_fb385d3da700c9147fc39e65dd577a8c>_>
            (&local_5,(<lambda_38edbb1296d33220d7e4dd0ed76b244a> *)&local_14,
             (<lambda_5ce1d447e08cb34b2473517608e21441> *)&local_10,
             (<lambda_fb385d3da700c9147fc39e65dd577a8c> *)&local_c);
  local_10 = &param_1;
  local_14 = 4;
  local_c = 4;
  __crt_seh_guarded_call<void>::
  operator()<<lambda_6affb1475c98b40b75cdec977db92e3c>,<lambda_b8d4b9c228a6ecc3f80208dbb4b4a104>&,<lambda_608742c3c92a14382c1684fc64f96c88>_>
            (&local_5,(<lambda_6affb1475c98b40b75cdec977db92e3c> *)&local_c,
             (<lambda_b8d4b9c228a6ecc3f80208dbb4b4a104> *)&local_10,
             (<lambda_608742c3c92a14382c1684fc64f96c88> *)&local_14);
  return;
}

