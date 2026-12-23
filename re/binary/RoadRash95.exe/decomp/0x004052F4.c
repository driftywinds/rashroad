
uint __cdecl __crt_stdio_input::to_floating_point_length(length_modifier param_1)

{
  uint uStack_8;
  
  if (param_1 == 0) {
    uStack_8 = 4;
  }
  else {
    if ((param_1 != 3) && (param_1 != 8)) {
      return 0;
    }
    uStack_8 = 8;
  }
  return uStack_8;
}

