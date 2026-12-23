
void __fastcall FUN_004e28ff(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  __crt_seh_guarded_call<void> local_5;
  
  puVar1 = DAT_005d5728 + DAT_005d5724;
  for (puVar3 = DAT_005d5728; puVar3 != puVar1; puVar3 = puVar3 + 1) {
    local_c = *puVar3;
    cVar2 = FUN_004e2a56(local_c,*param_1);
    if (cVar2 != '\0') {
      local_24 = &local_c;
      local_20 = *param_1;
      local_1c = param_1[1];
      local_18 = param_1[2];
      local_10 = local_c;
      local_14 = local_c;
      __crt_seh_guarded_call<void>::
      operator()<<lambda_2866be3712abc81a800a822484c830d8>,<lambda_39ca0ed439415581b5b15c265174cece>&,<lambda_2b24c74d71094a6cd0cb82e44167d71b>_>
                (&local_5,(<lambda_2866be3712abc81a800a822484c830d8> *)&local_14,
                 (<lambda_39ca0ed439415581b5b15c265174cece> *)&local_24,
                 (<lambda_2b24c74d71094a6cd0cb82e44167d71b> *)&local_10);
    }
  }
  return;
}

