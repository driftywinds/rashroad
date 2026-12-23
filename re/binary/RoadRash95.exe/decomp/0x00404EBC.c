
bool __thiscall FID_conflict_operator__(void *this)

{
  undefined1 uVar1;
  
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
  unget(*(input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_> **)this,
        **(char **)((int)this + 4));
  **(undefined1 **)((int)this + 4) = 0;
  uVar1 = restore_state(**(undefined4 **)((int)this + 8),(*(undefined4 **)((int)this + 8))[1]);
  return (bool)uVar1;
}

