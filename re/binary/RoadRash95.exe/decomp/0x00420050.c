
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall
FUN_00420050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar1 = thunk_FUN_004bcb4f(param_4);
  local_18 = param_3;
  local_14 = param_3;
  local_10 = 0;
  local_c = 0;
  thunk_FUN_004bd012(&local_18,1,0x10,param_4);
  thunk_FUN_004bd012(param_2,1,local_14,param_4);
  iVar2 = thunk_FUN_004bcb4f(param_4);
  return iVar2 - iVar1;
}

