
bool __cdecl __acrt_stdio_parse_mode_D(__acrt_stdio_stream_mode *param_1)

{
  if ((*(uint *)param_1 & 0x40) == 0) {
    *(uint *)param_1 = *(uint *)param_1 | 0x40;
    return true;
  }
  return false;
}

