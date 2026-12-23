
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_004fa284(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    iVar1 = thunk_FUN_004e7030();
    if (iVar1 == 1) {
      uVar2 = 0x200;
    }
    else {
      if (iVar1 == 2) {
        uStack_c = 4;
      }
      else {
        if (iVar1 != 3) {
          return 1;
        }
        uStack_c = 2;
      }
      uVar2 = uStack_c;
    }
  }
  else {
    if (((param_2 & 0x7ff00000) == 0) && (param_1 != 0 || (param_2 & 0xfffff) != 0)) {
      uVar2 = 0x80;
      uStack_c = 0x10;
    }
    else if ((double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) == _DAT_00582b90)
    {
      uStack_c = 0x40;
      uVar2 = uStack_c;
      uStack_c = 0x20;
    }
    else {
      uVar2 = 0x100;
      uStack_c = 8;
    }
    if ((param_2 & 0x80000000) != 0) {
      uVar2 = uStack_c;
    }
  }
  return uVar2;
}

