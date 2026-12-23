
/* Library Function - Single Match
    unsigned int __cdecl __crt_strtox::add_multiply_carry(unsigned int &,unsigned int,unsigned
   int,unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

uint __cdecl __crt_strtox::add_multiply_carry(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)((ulonglong)param_2 * (ulonglong)param_3);
  uVar1 = *param_1;
  uVar3 = uVar2 + *param_1;
  *param_1 = uVar3 + param_4;
  return (int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) + (uint)CARRY4(uVar2,uVar1) +
         (uint)CARRY4(uVar3,param_4);
}

