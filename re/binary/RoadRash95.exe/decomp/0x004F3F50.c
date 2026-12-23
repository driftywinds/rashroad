
/* Library Function - Single Match
    struct __crt_strtox::big_integer __cdecl __crt_strtox::make_big_integer_power_of_two(unsigned
   int)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

uint __cdecl __crt_strtox::make_big_integer_power_of_two(uint param_1)

{
  size_t _Size;
  uint in_stack_00000008;
  
  _Size = (in_stack_00000008 >> 5) * 4;
  _memset((void *)(param_1 + 4),0,_Size);
  *(int *)(_Size + 4 + param_1) = 1 << ((byte)in_stack_00000008 & 0x1f);
  *(uint *)param_1 = (in_stack_00000008 >> 5) + 1;
  return param_1;
}

