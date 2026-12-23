
/* Library Function - Single Match
    struct __crt_signal_action_t * __cdecl xcptlookup(unsigned long,struct __crt_signal_action_t *
   const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

__crt_signal_action_t * __cdecl xcptlookup(ulong param_1,__crt_signal_action_t *param_2)

{
  __crt_signal_action_t *p_Var1;
  
  p_Var1 = param_2 + 0x90;
  while( true ) {
    if (param_2 == p_Var1) {
      return (__crt_signal_action_t *)0x0;
    }
    if (*(ulong *)param_2 == param_1) break;
    param_2 = param_2 + 0xc;
  }
  return param_2;
}

