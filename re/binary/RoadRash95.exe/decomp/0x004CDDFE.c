
/* Library Function - Multiple Matches With Same Base Name
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::console_input_adapter<char> >::process_conversion_specifier(void)
    private: bool __thiscall __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::stream_input_adapter<char> >::process_conversion_specifier(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __fastcall
process_conversion_specifier
          (input_processor<char,__crt_stdio_input::stream_input_adapter<char>_> *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 uVar3;
  conversion_mode cVar4;
  undefined4 uVar5;
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    cVar4 = 0;
    goto LAB_004cde0f;
  case 1:
    cVar4 = 1;
    goto LAB_004cde0f;
  case 2:
    uVar5 = 1;
    uVar3 = 0;
    break;
  case 3:
    uVar5 = 1;
    goto LAB_004cde29;
  case 4:
    uVar5 = 0;
    uVar3 = 8;
    break;
  case 5:
    uVar5 = 0;
LAB_004cde29:
    uVar3 = 10;
    break;
  case 6:
    uVar5 = 0;
    uVar3 = 0x10;
    break;
  case 7:
    bVar2 = __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>
            ::process_floating_point_specifier(param_1);
    return bVar2;
  case 8:
    cVar4 = 8;
LAB_004cde0f:
    bVar2 = __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>
            ::process_string_specifier(param_1,cVar4);
    return bVar2;
  case 9:
    bVar2 = __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>
            ::process_character_count_specifier(param_1);
    return bVar2;
  default:
    return false;
  }
  uVar1 = thunk_FUN_004ce132(uVar3,uVar5);
  return (bool)uVar1;
}

