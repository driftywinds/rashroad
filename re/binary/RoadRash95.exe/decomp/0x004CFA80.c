
uint FUN_004cfa80(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 local_1ec [460];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint *local_c;
  int local_8;
  
  local_10 = 0;
  uVar1 = param_2 & 0x1f;
  local_20 = param_2 >> 5;
  local_18 = 0x20 - uVar1;
  uVar2 = 1 << (local_18 & 0x1f);
  uVar6 = 0;
  if (0x1f < local_18) {
    uVar6 = uVar2;
  }
  local_1c = (uVar2 ^ uVar6) - 1;
  local_14 = ~local_1c;
  uVar2 = *param_1;
  uVar6 = param_1[uVar2];
  iVar4 = 0x1f;
  if (uVar6 != 0) {
    for (; uVar6 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  if (uVar6 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + 1;
  }
  if ((0x73 < uVar2 + local_20) ||
     (local_10 = (0x20U - iVar4 < uVar1) + uVar2 + local_20, 0x73 < local_10)) {
    *param_1 = 0;
    uVar2 = _memcpy_s(param_1 + 1,0x1cc,local_1ec,0);
    return uVar2 & 0xffffff00;
  }
  uVar2 = local_10 - 1;
  if (uVar2 != local_20 - 1) {
    uVar6 = uVar2 - local_20;
    local_c = param_1 + local_10;
    local_8 = uVar2 - (local_20 - 1);
    puVar5 = param_1 + uVar6;
    do {
      if (uVar6 < *param_1) {
        uVar2 = puVar5[1];
      }
      else {
        uVar2 = 0;
      }
      if (uVar6 - 1 < *param_1) {
        uVar3 = *puVar5;
      }
      else {
        uVar3 = 0;
      }
      uVar6 = uVar6 - 1;
      puVar5 = puVar5 + -1;
      uVar2 = (uVar3 & local_14) >> ((byte)local_18 & 0x1f) | (uVar2 & local_1c) << (sbyte)uVar1;
      *local_c = uVar2;
      local_c = local_c + -1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if (local_20 != 0) {
    uVar2 = 0;
    puVar5 = param_1;
    for (; puVar5 = puVar5 + 1, local_20 != 0; local_20 = local_20 - 1) {
      *puVar5 = 0;
    }
  }
  *param_1 = local_10;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

