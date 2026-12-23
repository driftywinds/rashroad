
int __fastcall
thunk_FUN_004201d0(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  uStack_c = param_5;
  uStack_20 = param_4;
  DAT_005a6a10 = param_2;
  if (0x1fff < param_2) {
    DAT_005a6a10 = 0x2000;
  }
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0xffffffff;
  DAT_005a6a14 = 0;
  uStack_14 = param_2;
  iVar1 = thunk_FUN_0040bc90(&DAT_005a6a18,&uStack_24);
  uStack_8 = ~uStack_8;
  if (iVar1 == 0) {
    if (uStack_8 == param_3) {
      return 0;
    }
    iVar1 = 3;
  }
  thunk_FUN_004bd347("Error in compressed data!");
  return iVar1;
}

