
/* Library Function - Single Match
    int __cdecl fast_check_initial_locale(int,int)
   
   Library: Visual Studio 2019 Release */

int __cdecl fast_check_initial_locale(int param_1,int param_2)

{
  if (param_1 + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_005a5b98 + param_1 * 2) & param_2;
  }
  return 0;
}

