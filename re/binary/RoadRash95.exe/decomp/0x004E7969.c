
/* Library Function - Multiple Matches With Same Base Name
    enum __acrt_fenv_abstract_control __cdecl translate_control_rounding_control<enum
   __acrt_fenv_abstract_control,enum __acrt_fenv_machine_sse_control>(enum
   __acrt_fenv_machine_sse_control)
    enum __acrt_fenv_abstract_control __cdecl translate_control_rounding_control<enum
   __acrt_fenv_abstract_control,enum __acrt_fenv_machine_x87_control>(enum
   __acrt_fenv_machine_x87_control)
    enum __acrt_fenv_machine_sse_control __cdecl translate_control_rounding_control<enum
   __acrt_fenv_machine_sse_control,enum __acrt_fenv_abstract_control>(enum
   __acrt_fenv_abstract_control)
    enum __acrt_fenv_machine_x87_control __cdecl translate_control_rounding_control<enum
   __acrt_fenv_machine_x87_control,enum __acrt_fenv_abstract_control>(enum
   __acrt_fenv_abstract_control)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 translate_control_rounding_control<>(uint param_1)

{
  param_1 = param_1 & 0x6000;
  if (param_1 != 0) {
    if (param_1 == 0x2000) {
      return 0x100;
    }
    if (param_1 == 0x4000) {
      return 0x200;
    }
    if (param_1 == 0x6000) {
      return 0x300;
    }
  }
  return 0;
}

