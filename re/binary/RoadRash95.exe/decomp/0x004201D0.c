
int __fastcall
FUN_004201d0(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = param_5;
  local_20 = param_4;
  DAT_005a6a10 = param_2;
  if (0x1fff < param_2) {
    DAT_005a6a10 = 0x2000;
  }
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0xffffffff;
  DAT_005a6a14 = 0;
  local_14 = param_2;
  iVar1 = thunk_FUN_0040bc90(&DAT_005a6a18,&local_24);
  local_8 = ~local_8;
  if (iVar1 == 0) {
    if (local_8 == param_3) {
      return 0;
    }
    iVar1 = 3;
  }
  thunk_FUN_004bd347("Error in compressed data!");
  return iVar1;
}

