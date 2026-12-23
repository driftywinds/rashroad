
/* Library Function - Single Match
    public: char __thiscall __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::stream_input_adapter<char> >::get(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

char __thiscall
__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
          (input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_> *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(this + 0x10) + 1;
  uVar5 = *(int *)(this + 0x14) + (uint)(0xfffffffe < *(uint *)(this + 0x10));
  *(uint *)(this + 0x10) = uVar4;
  *(uint *)(this + 0x14) = uVar5;
  if ((*(int *)(this + 8) == 0 && *(int *)(this + 0xc) == 0) ||
     ((uVar5 <= *(uint *)(this + 0xc) &&
      ((uVar5 < *(uint *)(this + 0xc) || (uVar4 <= *(uint *)(this + 8))))))) {
    puVar2 = *(undefined4 **)this;
    iVar3 = thunk_FUN_004e47f2(*puVar2);
    if (iVar3 != -1) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + 1;
      return (char)iVar3;
    }
  }
  return '\0';
}

