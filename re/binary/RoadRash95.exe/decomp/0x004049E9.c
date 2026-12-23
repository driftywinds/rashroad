
undefined4 __thiscall
thunk_FUN_004ce22e(input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>
                   *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_3c [28];
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_8;
  
  uStack_1c._4_4_ = 0x4ce23e;
  uStack_8 = param_1;
  __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>::
  process_whitespace(param_1);
  uStack_1c._4_4_ = param_3;
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  uStack_1c._0_4_ = param_2;
  uStack_8 = (input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_> *)
             ((uint)uStack_8 & 0xffffff);
  thunk_FUN_004c0e8c(auStack_3c,param_1 + 8,*(undefined4 *)(param_1 + 0x30),
                     *(undefined4 *)(param_1 + 0x34),(int)&uStack_8 + 3);
  uStack_1c = thunk_FUN_004c5580(uVar1);
  if (uStack_8._3_1_ == '\0') {
    uVar1 = 0;
  }
  else if (param_1[0x28] ==
           (input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>)0x0) {
    uStack_20 = 0x4ce28d;
    uVar1 = thunk_FUN_004d0583();
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

