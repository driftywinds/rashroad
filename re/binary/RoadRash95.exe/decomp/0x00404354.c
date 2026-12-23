
int __fastcall
thunk_FUN_004cdb86(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  cVar1 = thunk_FUN_004d0112();
  if (cVar1 != '\0') {
    bVar2 = __crt_stdio_input::format_string_parser<char>::validate
                      ((format_string_parser<char> *)(param_1 + 0x18));
    if (bVar2) {
      do {
        bVar2 = __crt_stdio_input::format_string_parser<char>::advance
                          ((format_string_parser<char> *)(param_1 + 0x18));
        if (!bVar2) break;
        bVar2 = __crt_stdio_input::
                input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::process_state
                          (param_1);
      } while (bVar2);
      iVar5 = *(int *)(param_1 + 0x70);
      if ((iVar5 == 0) && (*(int *)(param_1 + 0x28) != 1)) {
        iVar3 = __crt_stdio_input::string_input_adapter<char>::get
                          ((string_input_adapter<char> *)(param_1 + 8));
        if (iVar3 == -1) {
          iVar5 = -1;
        }
        __crt_stdio_input::string_input_adapter<char>::unget
                  ((string_input_adapter<char> *)(param_1 + 8),iVar3);
      }
      if (((*(uint *)param_1 & 1) != 0) && (iVar3 = *(int *)(param_1 + 0x24), iVar3 != 0)) {
        piVar4 = (int *)thunk_FUN_004dc155();
        *piVar4 = iVar3;
        thunk_FUN_004dbef6();
      }
      return iVar5;
    }
  }
  return -1;
}

