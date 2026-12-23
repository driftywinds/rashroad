
/* Library Function - Single Match
    enum __acrt_fenv_machine_x87_control __cdecl get_machine_x87_control(void)
   
   Library: Visual Studio 2019 Release */

__acrt_fenv_machine_x87_control __cdecl get_machine_x87_control(void)

{
  int iVar1;
  __acrt_fenv_machine_x87_control *p_Var2;
  ushort in_FPUControlWord;
  __acrt_fenv_machine_x87_control local_20 [7];
  
  p_Var2 = local_20;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *p_Var2 = 0;
    p_Var2 = p_Var2 + 1;
  }
  local_20[0] = (__acrt_fenv_machine_x87_control)in_FPUControlWord;
  return local_20[0] & 7999;
}

