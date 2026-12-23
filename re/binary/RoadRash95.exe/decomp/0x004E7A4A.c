
/* Library Function - Single Match
    enum __acrt_fenv_machine_x87_control __cdecl translate_control_rounding_control<enum
   __acrt_fenv_machine_x87_control,enum __acrt_fenv_abstract_control>(enum
   __acrt_fenv_abstract_control)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

__acrt_fenv_machine_x87_control __cdecl
translate_control_rounding_control<__acrt_fenv_machine_x87_control,__acrt_fenv_abstract_control>
          (__acrt_fenv_abstract_control param_1)

{
  __acrt_fenv_abstract_control _Var1;
  
  _Var1 = param_1 & 0x300;
  if (_Var1 != 0) {
    if (_Var1 == 0x100) {
      return 0x400;
    }
    if (_Var1 == 0x200) {
      return 0x800;
    }
    if (_Var1 == 0x300) {
      return 0xc00;
    }
  }
  return 0;
}

