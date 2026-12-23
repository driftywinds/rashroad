
undefined4 FUN_004c90d0(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 local_1d0 [460];
  
  if (param_2 != 0) {
    uVar2 = 0;
    uVar1 = 0;
    if (*param_1 != 0) {
      puVar3 = param_1;
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        *puVar3 = *puVar3 + param_2;
        param_2 = (uint)CARRY4(uVar1,param_2);
        uVar2 = uVar2 + 1;
        uVar1 = *param_1;
      } while (uVar2 != uVar1);
      if (param_2 == 0) {
        return 1;
      }
      if (0x72 < uVar1) {
        *param_1 = 0;
        _memcpy_s(param_1 + 1,0x1cc,local_1d0,0);
        return 0;
      }
    }
    param_1[uVar1 + 1] = param_2;
    *param_1 = *param_1 + 1;
  }
  return 1;
}

