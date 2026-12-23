
/* Library Function - Single Match
    ___acrt_CompareStringA
   
   Library: Visual Studio 2019 Release */

void ___acrt_CompareStringA
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int local_14;
  undefined1 local_10 [8];
  char local_8;
  
  thunk_FUN_00497344(param_1);
  FUN_004f649a(local_10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return;
}

