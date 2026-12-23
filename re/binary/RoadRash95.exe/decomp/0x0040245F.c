
void ___acrt_EnumSystemLocalesEx_16
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 auStack_c [2];
  
  pcVar1 = (code *)FUN_004e4ecb();
  if (pcVar1 == (code *)0x0) {
    puStack_10 = &param_1;
    auStack_c[0] = 4;
    uStack_14 = 4;
    FUN_004e4bcc(&uStack_14,&puStack_10,auStack_c);
  }
  else {
    (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2,param_3,param_4);
    (*pcVar1)();
  }
  return;
}

