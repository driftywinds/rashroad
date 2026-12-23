
/* Library Function - Single Match
    ___acrt_fenv_expand_round_control
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

uint ___acrt_fenv_expand_round_control(uint param_1)

{
  return ((((param_1 & 0x3f) << 2 | param_1 & 0xffffff00) << 6 | param_1 & 0x3f) << 2 |
         param_1 & 0x300) << 0xe | param_1;
}

