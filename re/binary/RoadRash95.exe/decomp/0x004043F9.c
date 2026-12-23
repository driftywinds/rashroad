
int __fastcall
thunk_FUN_004cdcdd(input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>
                   *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  
  cVar2 = thunk_FUN_004d013c();
  if ((cVar2 == '\0') || (cVar2 = thunk_FUN_004d0001(), cVar2 == '\0')) {
    return -1;
  }
  do {
    cVar2 = thunk_FUN_004c932b();
    if (cVar2 == '\0') break;
    bVar3 = __crt_stdio_input::
            input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
            process_state(param_1);
  } while (bVar3);
  iVar6 = *(int *)(param_1 + 0x58);
  if ((iVar6 == 0) && (*(int *)(param_1 + 0x28) != 1)) {
    uVar4 = __crt_stdio_input::string_input_adapter<wchar_t>::get
                      ((string_input_adapter<wchar_t> *)(param_1 + 8));
    if (uVar4 == 0xffff) {
      iVar6 = -1;
    }
    __crt_stdio_input::string_input_adapter<wchar_t>::unget
              ((string_input_adapter<wchar_t> *)(param_1 + 8),uVar4);
  }
  if (((*(uint *)param_1 & 1) != 0) && (iVar1 = *(int *)(param_1 + 0x24), iVar1 != 0)) {
    piVar5 = (int *)thunk_FUN_004dc155();
    *piVar5 = iVar1;
    thunk_FUN_004dbef6();
  }
  return iVar6;
}

