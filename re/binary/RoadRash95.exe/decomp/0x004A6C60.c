
/* Library Function - Single Match
    unsigned int __cdecl __crt_strtox::parse_digit(char)
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

uint __cdecl __crt_strtox::parse_digit(char param_1)

{
  if ((byte)(param_1 - 0x30U) < 10) {
    return (int)param_1 - 0x30;
  }
  if ((byte)(param_1 + 0x9fU) < 0x1a) {
    return (int)param_1 - 0x57;
  }
  if ((byte)(param_1 + 0xbfU) < 0x1a) {
    return (int)param_1 - 0x37;
  }
  return 0xffffffff;
}

