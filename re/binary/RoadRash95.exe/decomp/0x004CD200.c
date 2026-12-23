
undefined4 FUN_004cd200(uint *param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_1d8 [460];
  uint *local_c;
  
  if (param_2 == 0) {
    *param_1 = 0;
    _memcpy_s(param_1 + 1,0x1cc,local_1d8,0);
    return 1;
  }
  if (param_2 != 1) {
    uVar1 = *param_1;
    if (uVar1 != 0) {
      local_c = param_1 + 1;
      uVar3 = 0;
      uVar4 = 0;
      do {
        lVar2 = (ulonglong)param_2 * (ulonglong)local_c[uVar4] + (ulonglong)uVar3;
        uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
        local_c[uVar4] = (uint)lVar2;
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar1);
      if (uVar3 != 0) {
        if (0x72 < *param_1) {
          *param_1 = 0;
          _memcpy_s(local_c,0x1cc,local_1d8,0);
          return 0;
        }
        param_1[*param_1 + 1] = uVar3;
        *param_1 = *param_1 + 1;
      }
    }
  }
  return 1;
}

