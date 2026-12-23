
/* Library Function - Single Match
    enum __acrt_fenv_abstract_control __cdecl translate_control_rounding_control<enum
   __acrt_fenv_abstract_control,enum __acrt_fenv_machine_x87_control>(enum
   __acrt_fenv_machine_x87_control)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

__acrt_fenv_abstract_control __cdecl
translate_control_rounding_control<__acrt_fenv_abstract_control,__acrt_fenv_machine_x87_control>
          (__acrt_fenv_machine_x87_control param_1)

{
  __acrt_fenv_machine_x87_control _Var1;
  
  _Var1 = param_1 & 0xc00;
  if (_Var1 != 0) {
    if (_Var1 == 0x400) {
      return 0x100;
    }
    if (_Var1 == 0x800) {
      return 0x200;
    }
    if (_Var1 == 0xc00) {
      return 0x300;
    }
  }
  return 0;
}

