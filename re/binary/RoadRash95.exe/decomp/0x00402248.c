
uint __fastcall thunk_FUN_004cdc2c(uint *param_1)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  uint *puVar4;
  uint uVar5;
  
  cVar2 = thunk_FUN_004d00f1();
  if ((cVar2 == '\0') || (cVar2 = thunk_FUN_004d0001(), cVar2 == '\0')) {
    return 0xffffffff;
  }
  do {
    cVar2 = thunk_FUN_004c932b();
    if (cVar2 == '\0') break;
    cVar2 = process_state();
  } while (cVar2 != '\0');
  uVar5 = param_1[0x14];
  if ((uVar5 == 0) && (param_1[8] != 1)) {
    uVar3 = __crt_stdio_input::stream_input_adapter<wchar_t>::get
                      ((stream_input_adapter<wchar_t> *)(param_1 + 2));
    if (uVar3 == 0xffff) {
      uVar5 = 0xffffffff;
    }
    __crt_stdio_input::stream_input_adapter<wchar_t>::unget
              ((stream_input_adapter<wchar_t> *)(param_1 + 2),uVar3);
  }
  if (((*param_1 & 1) != 0) && (uVar1 = param_1[7], uVar1 != 0)) {
    puVar4 = (uint *)thunk_FUN_004dc155();
    *puVar4 = uVar1;
    thunk_FUN_004dbef6();
  }
  return uVar5;
}

