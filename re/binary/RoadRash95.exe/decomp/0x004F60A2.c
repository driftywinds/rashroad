
/* Library Function - Single Match
    __towlower_fast_internal
   
   Library: Visual Studio 2019 Release */

byte __towlower_fast_internal(byte param_1,int *param_2)

{
  if (((&DAT_00583f12)[(uint)param_1 * 2] & 1) == 0) {
    return param_1;
  }
  return *(byte *)(*(int *)(*param_2 + 0x94) + (uint)param_1);
}

