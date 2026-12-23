
/* Library Function - Single Match
    void __cdecl store_lookahead(int,char)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl store_lookahead(int param_1,char param_2)

{
  *(char *)((&DAT_005d6308)[param_1 >> 6] + 0x2a + (param_1 & 0x3fU) * 0x38) = param_2;
  return;
}

