
/* Library Function - Multiple Matches With Same Base Name
    enum __acrt_fenv_abstract_control __cdecl translate_control_precision_control<enum
   __acrt_fenv_abstract_control,enum __acrt_fenv_machine_x87_control>(enum
   __acrt_fenv_machine_x87_control)
    enum __acrt_fenv_machine_x87_control __cdecl translate_control_precision_control<enum
   __acrt_fenv_machine_x87_control,enum __acrt_fenv_abstract_control>(enum
   __acrt_fenv_abstract_control)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 translate_control_precision_control<>(uint param_1)

{
  if ((param_1 & 0x300) == 0) {
    return 0x2000;
  }
  if ((param_1 & 0x300) == 0x200) {
    return 0x1000;
  }
  return 0;
}

