
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall
FUN_0041fef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_24 = thunk_FUN_004bcb4f(param_4);
  local_30 = param_3;
  local_2c = param_3;
  local_44 = param_2;
  local_40 = thunk_FUN_004bba30(param_3);
  if (local_40 == 0) {
    thunk_FUN_004bd347("Unable to allocate destination buffer.");
                    /* WARNING: Subroutine does not return */
    thunk_FUN_004bc076(1);
  }
  local_1c = 0x1000;
  local_20 = 0;
  local_34 = 0;
  iVar1 = thunk_FUN_004bba30(0x8dd8);
  if (iVar1 != 0) {
    local_3c = 0;
    local_38 = 0;
    local_28 = 0xffffffff;
    thunk_FUN_0040afb0(iVar1,&local_44,&local_20,&local_1c);
    local_28 = ~local_28;
    thunk_FUN_004dd020(iVar1);
  }
  local_14 = local_34;
  local_10 = local_28;
  local_18 = param_3;
  local_c = 1;
  thunk_FUN_004bd012(&local_18,1,0x10,param_4);
  thunk_FUN_004bd012(local_40,1,local_14,param_4);
  thunk_FUN_004dd020(local_40);
  iVar1 = thunk_FUN_004bcb4f(param_4);
  return iVar1 - local_24;
}

