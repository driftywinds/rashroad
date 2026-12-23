
/* Library Function - Multiple Matches With Same Base Name
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::console_input_adapter<wchar_t> >::process_conversion_specifier(void)
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::stream_input_adapter<wchar_t> >::process_conversion_specifier(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __fastcall
process_conversion_specifier
          (input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_> *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 0:
    uVar3 = 0;
    goto LAB_004cdf31;
  case 1:
    uVar3 = 1;
    goto LAB_004cdf31;
  case 2:
    uVar4 = 1;
    uVar3 = 0;
    break;
  case 3:
    uVar4 = 1;
    goto LAB_004cdf4b;
  case 4:
    uVar4 = 0;
    uVar3 = 8;
    break;
  case 5:
    uVar4 = 0;
LAB_004cdf4b:
    uVar3 = 10;
    break;
  case 6:
    uVar4 = 0;
    uVar3 = 0x10;
    break;
  case 7:
    uVar1 = process_floating_point_specifier();
    return (bool)uVar1;
  case 8:
    uVar3 = 8;
LAB_004cdf31:
    uVar1 = process_string_specifier(uVar3);
    return (bool)uVar1;
  case 9:
    bVar2 = __crt_stdio_input::
            input_processor<wchar_t,__crt_stdio_input::stream_input_adapter<wchar_t>_>::
            process_character_count_specifier(param_1);
    return bVar2;
  default:
    return false;
  }
  uVar1 = thunk_FUN_004ce22e(uVar3,uVar4);
  return (bool)uVar1;
}

