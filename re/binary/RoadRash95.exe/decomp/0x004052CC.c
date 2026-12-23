
undefined4 thunk_FUN_004d8190(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  param_3 = param_3 & 0xfff7ffff;
  if ((param_2 & param_3 & 0xfcf0fce0) != 0) {
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = thunk_FUN_004f1586(0,0);
      *param_1 = uVar1;
    }
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    return 0x16;
  }
  if (param_1 == (undefined4 *)0x0) {
    thunk_FUN_004f1586(param_2,param_3);
    return 0;
  }
  uVar1 = thunk_FUN_004f1586(param_2,param_3);
  *param_1 = uVar1;
  return 0;
}

