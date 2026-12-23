
undefined8 thunk_FUN_004c5580(undefined4 param_1,undefined1 param_2)

{
  undefined8 uVar1;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined1 *in_stack_00000020;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined1 auStack_30 [44];
  
  thunk_FUN_004a52a0(param_1);
  thunk_FUN_004c7ed2(&param_2);
  uVar1 = thunk_FUN_004c4dc6(auStack_30);
  thunk_FUN_004a54e0();
  if ((in_stack_00000020 != (undefined1 *)0x0) && (in_stack_00000018 == 0 && in_stack_0000001c == 0)
     ) {
    *in_stack_00000020 = 0;
  }
  return uVar1;
}

