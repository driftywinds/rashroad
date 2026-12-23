
/* Library Function - Single Match
    int __cdecl is_console_signal(int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl is_console_signal(int param_1)

{
  if ((param_1 == 2) || (param_1 == 0x15)) {
    return 1;
  }
  return 0;
}

