
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

SLD_STATUS thunk_FUN_004c13af(int param_1,undefined1 param_2)

{
  double *pdVar1;
  undefined4 *puVar2;
  SLD_STATUS SVar3;
  floating_point_parse_result fVar4;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined1 *in_stack_00000020;
  double *in_stack_00000028;
  floating_point_string afStack_314 [780];
  undefined4 uStack_8;
  
  pdVar1 = in_stack_00000028;
  uStack_8 = DAT_005a58c0 ^ (uint)(afStack_314 + 0x310);
  if ((in_stack_00000028 == (double *)0x0) || (param_1 == 0)) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    if ((in_stack_00000020 != (undefined1 *)0x0) &&
       (in_stack_00000018 == 0 && in_stack_0000001c == 0)) {
      *in_stack_00000020 = 0;
    }
    SVar3 = 1;
  }
  else {
    fVar4 = thunk_FUN_004c2d35(param_1,&param_2,afStack_314);
    SVar3 = __crt_strtox::parse_floating_point_write_result<double>(fVar4,afStack_314,pdVar1);
    if ((in_stack_00000020 != (undefined1 *)0x0) &&
       (in_stack_00000018 == 0 && in_stack_0000001c == 0)) {
      *in_stack_00000020 = 0;
    }
  }
  return SVar3;
}

