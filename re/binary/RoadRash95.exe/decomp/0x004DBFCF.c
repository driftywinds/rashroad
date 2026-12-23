
uint * FUN_004dbfcf(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_10;
  
  uVar4 = 0;
  local_10 = param_3 - 1;
  do {
    uVar3 = param_3 >> 1;
    if (uVar3 == 0) {
      if (param_3 == 0) {
        return (uint *)0x0;
      }
      puVar2 = (uint *)(param_2 + uVar4 * 8);
      if (param_1 == *puVar2) {
        return puVar2;
      }
      return (uint *)0x0;
    }
    uVar5 = uVar3 - 1;
    if ((param_3 & 1) != 0) {
      uVar5 = uVar3;
    }
    iVar1 = uVar5 + uVar4;
    puVar2 = (uint *)(param_2 + iVar1 * 8);
    if (param_1 == *puVar2) {
      return puVar2;
    }
    if (param_1 < *puVar2) {
      local_10 = iVar1 - 1;
      param_3 = uVar5;
    }
    else {
      uVar4 = iVar1 + 1;
      param_3 = uVar3;
    }
  } while (uVar4 <= local_10);
  return (uint *)0x0;
}

