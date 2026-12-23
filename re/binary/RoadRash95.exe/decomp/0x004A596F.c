
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004a596f(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 local_ad0;
  undefined4 local_acc;
  undefined4 local_ac8;
  undefined4 local_ac4;
  undefined4 local_ac0;
  undefined4 local_abc [685];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_abc + 0x2ae);
  uVar1 = param_1[1];
  uVar2 = *(undefined4 *)*param_1;
  uVar3 = thunk_FUN_004e083b(uVar2);
  local_ac8 = CONCAT31(local_ac8._1_3_,uVar3);
  local_abc[0] = *(undefined4 *)param_1[4];
  local_ac0 = *(undefined4 *)param_1[3];
  local_ad0 = *(undefined4 *)param_1[2];
  local_acc = ((undefined4 *)param_1[2])[1];
  local_ac4 = *(undefined4 *)*param_1;
  thunk_FUN_0049763b(&local_ac4,&local_ad0,&local_ac0,param_1[1],local_abc);
  uVar4 = thunk_FUN_004a795d();
  thunk_FUN_004a5536();
  thunk_FUN_004e0910(local_ac8,uVar2,uVar1);
  return uVar4;
}

