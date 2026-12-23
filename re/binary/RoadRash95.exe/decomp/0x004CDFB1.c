
/* Library Function - Single Match
    private: bool __thiscall __crt_stdio_input::input_processor<wchar_t,class
   __crt_stdio_input::string_input_adapter<wchar_t> >::process_conversion_specifier(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_>::
process_conversion_specifier
          (input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> *this)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 uVar3;
  conversion_mode cVar4;
  undefined4 uVar5;
  
  switch(*(undefined4 *)(this + 0x48)) {
  case 0:
    cVar4 = 0;
    goto LAB_004cdfc2;
  case 1:
    cVar4 = 1;
    goto LAB_004cdfc2;
  case 2:
    uVar5 = 1;
    uVar3 = 0;
    break;
  case 3:
    uVar5 = 1;
    goto LAB_004cdfdc;
  case 4:
    uVar5 = 0;
    uVar3 = 8;
    break;
  case 5:
    uVar5 = 0;
LAB_004cdfdc:
    uVar3 = 10;
    break;
  case 6:
    uVar5 = 0;
    uVar3 = 0x10;
    break;
  case 7:
    uVar1 = FUN_00404b1a();
    return (bool)uVar1;
  case 8:
    cVar4 = 8;
LAB_004cdfc2:
    bVar2 = process_string_specifier(this,cVar4);
    return bVar2;
  case 9:
    bVar2 = process_character_count_specifier(this);
    return bVar2;
  default:
    return false;
  }
  uVar1 = thunk_FUN_004ce2ac(uVar3,uVar5);
  return (bool)uVar1;
}

