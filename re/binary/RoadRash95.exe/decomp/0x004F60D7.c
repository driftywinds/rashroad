
/* Library Function - Single Match
    __towlower_internal
   
   Library: Visual Studio 2019 Release */

uint __towlower_internal(uint param_1,int *param_2)

{
  uint uVar1;
  
  if (0xff < (ushort)param_1) {
    uVar1 = thunk_FUN_004f8aca(param_1,param_2);
    return uVar1;
  }
  if (((&DAT_00583f12)[(param_1 & 0xff) * 2] & 1) != 0) {
    param_1 = (uint)*(byte *)((param_1 & 0xff) + *(int *)(*param_2 + 0x94));
  }
  return param_1 & 0xff;
}

