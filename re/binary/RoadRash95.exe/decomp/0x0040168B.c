
uint thunk_FUN_004df86b(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       ,undefined4 param_5)

{
  uint uVar1;
  uint uStack_8;
  
  uVar1 = thunk_FUN_004df419(&uStack_8,param_2,param_3,param_4,param_5);
  if (uVar1 < 5) {
    if (0xffff < uStack_8) {
      uStack_8 = 0xfffd;
    }
    if (param_1 != (undefined2 *)0x0) {
      *param_1 = (short)uStack_8;
    }
  }
  return uVar1;
}

