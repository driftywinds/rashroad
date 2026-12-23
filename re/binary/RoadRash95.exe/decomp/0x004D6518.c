
undefined4 * FUN_004d6518(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 **local_14;
  undefined4 local_10;
  undefined4 *local_c;
  __crt_seh_guarded_call<void> local_5;
  
  iVar1 = thunk_FUN_004dccd3();
  local_c = (undefined4 *)FUN_00404958(1,8);
  if (local_c == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    thunk_FUN_004ee688();
    thunk_FUN_004ea9eb();
    *local_c = *(undefined4 *)(iVar1 + 0x4c);
    local_c[1] = *(undefined4 *)(iVar1 + 0x48);
    local_14 = &local_c;
    local_10 = 4;
    local_18 = 4;
    __crt_seh_guarded_call<void>::
    operator()<<lambda_82aef432098b982f9ede325b418aa67a>,<lambda_862e9a3f04921db6ca1ce3faa2bf3edf>&,<lambda_ffabc152e504b53d7492b9889b10c020>_>
              (&local_5,(<lambda_82aef432098b982f9ede325b418aa67a> *)&local_18,
               (<lambda_862e9a3f04921db6ca1ce3faa2bf3edf> *)&local_14,
               (<lambda_ffabc152e504b53d7492b9889b10c020> *)&local_10);
    local_14 = &local_c;
    local_18 = 5;
    local_10 = 5;
    __crt_seh_guarded_call<void>::
    operator()<<lambda_6673f7c4c09a5d469d0c27ae364621ce>,<lambda_ebab98244f73a74f49db879bf13fa982>&,<lambda_be20789b7a146653eab82509ec35b419>_>
              (&local_5,(<lambda_6673f7c4c09a5d469d0c27ae364621ce> *)&local_10,
               (<lambda_ebab98244f73a74f49db879bf13fa982> *)&local_14,
               (<lambda_be20789b7a146653eab82509ec35b419> *)&local_18);
    puVar2 = local_c;
  }
  local_c = (undefined4 *)0x0;
  thunk_FUN_004dd020(0);
  return puVar2;
}

