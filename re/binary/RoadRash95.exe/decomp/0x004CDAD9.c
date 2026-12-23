
/* Library Function - Single Match
    public: int __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::stream_input_adapter<char> >::process(void)
   
   Library: Visual Studio 2019 Release */

int __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>::process
          (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_> *this)

{
  stream_input_adapter<char> *this_00;
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  this_00 = (stream_input_adapter<char> *)(this + 8);
  bVar1 = stream_input_adapter<char>::validate(this_00);
  if (bVar1) {
    bVar1 = format_string_parser<char>::validate((format_string_parser<char> *)(this + 0x10));
    if (bVar1) {
      do {
        bVar1 = format_string_parser<char>::advance((format_string_parser<char> *)(this + 0x10));
        if (!bVar1) break;
        bVar1 = process_state(this);
      } while (bVar1);
      iVar4 = *(int *)(this + 0x68);
      if ((iVar4 == 0) && (*(int *)(this + 0x20) != 1)) {
        iVar2 = thunk_FUN_004e47f2(*(undefined4 *)this_00);
        if (iVar2 == -1) {
          iVar4 = -1;
        }
        else {
          *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
        }
        stream_input_adapter<char>::unget(this_00,iVar2);
      }
      if (((*(uint *)this & 1) != 0) && (iVar2 = *(int *)(this + 0x1c), iVar2 != 0)) {
        piVar3 = (int *)thunk_FUN_004dc155();
        *piVar3 = iVar2;
        thunk_FUN_004dbef6();
      }
      return iVar4;
    }
  }
  return -1;
}

