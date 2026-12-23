
void __thiscall
__crt_stdio_input::string_input_adapter<wchar_t>::unget
          (string_input_adapter<wchar_t> *this,ushort param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  if ((iVar1 != *(int *)this) && ((iVar1 != *(int *)(this + 4) || (param_1 != 0xffff)))) {
    *(int *)(this + 8) = iVar1 + -2;
  }
  return;
}

