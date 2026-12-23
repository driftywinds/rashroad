
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004a5a70(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 local_464 [277];
  undefined4 local_10;
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_464 + 0x118);
  uVar1 = param_1[1];
  uVar2 = *(undefined4 *)*param_1;
  uVar3 = thunk_FUN_004e083b(uVar2);
  local_464[0] = *(undefined4 *)*param_1;
  thunk_FUN_004a4e96(local_464,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1],
                     *(undefined4 *)param_1[3],param_1[1],*(undefined4 *)param_1[4]);
  local_10 = 0;
  uVar4 = thunk_FUN_004a8b23();
  thunk_FUN_004a5536();
  thunk_FUN_004e0910(uVar3,uVar2,uVar1);
  return uVar4;
}

