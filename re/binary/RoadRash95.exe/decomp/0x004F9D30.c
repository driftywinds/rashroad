
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f9d30(double param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = thunk_FUN_004fa284(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = (float10)__frnd(param_1);
    if ((double)fVar2 == param_1) {
      param_1 = param_1 * _DAT_00589dc8;
      fVar2 = (float10)__frnd(param_1);
      if ((double)fVar2 == param_1) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}

