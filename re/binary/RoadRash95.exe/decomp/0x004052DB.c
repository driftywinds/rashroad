
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 thunk_FUN_004c11ab(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined1 *in_stack_00000020;
  int in_stack_00000028;
  undefined1 auStack_314 [780];
  undefined4 uStack_8;
  
  iVar1 = in_stack_00000028;
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_314 + 0x310);
  if ((in_stack_00000028 == 0) || (param_1 == 0)) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    if ((in_stack_00000020 != (undefined1 *)0x0) &&
       (in_stack_00000018 == 0 && in_stack_0000001c == 0)) {
      *in_stack_00000020 = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = thunk_FUN_004c27ad(param_1,&param_2,auStack_314);
    uVar3 = thunk_FUN_004c469b(uVar3,auStack_314,iVar1);
    if ((in_stack_00000020 != (undefined1 *)0x0) &&
       (in_stack_00000018 == 0 && in_stack_0000001c == 0)) {
      *in_stack_00000020 = 0;
    }
  }
  return uVar3;
}

