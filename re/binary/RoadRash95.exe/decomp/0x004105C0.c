
undefined4 FUN_004105c0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0x110:
    uVar1 = FUN_00410020(param_4);
    return uVar1;
  case 0x111:
    FUN_0040fd30(param_4,param_3 >> 0x10);
    return 0;
  case 0x114:
  case 0x115:
    FUN_00410260(param_3 & 0xffff,(int)(short)(param_3 >> 0x10));
  }
  return 0;
}

