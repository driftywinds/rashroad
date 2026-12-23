
void ___acrt_CompareStringA
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iStack_14;
  undefined1 auStack_10 [8];
  char cStack_8;
  
  thunk_FUN_00497344(param_1);
  FUN_004f649a(auStack_10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (cStack_8 != '\0') {
    *(uint *)(iStack_14 + 0x350) = *(uint *)(iStack_14 + 0x350) & 0xfffffffd;
  }
  return;
}

