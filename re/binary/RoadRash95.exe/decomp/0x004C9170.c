
/* Library Function - Single Match
    unsigned int __cdecl __crt_strtox::add_carry(unsigned int &,unsigned int,unsigned int)
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

uint __cdecl __crt_strtox::add_carry(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = uVar1 + param_2;
  *param_1 = uVar2 + param_3;
  return (uint)CARRY4(uVar1,param_2) + (uint)CARRY4(uVar2,param_3);
}

