
uint FUN_004c8460(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  if (uVar1 <= uVar2) {
    if (uVar1 < uVar2) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    iVar4 = uVar1 - 1;
    if (iVar4 != -1) {
      puVar3 = param_2 + uVar1;
      do {
        uVar2 = *(uint *)(((int)param_1 - (int)param_2) + (int)puVar3);
        if (uVar2 != *puVar3) {
          return CONCAT31((int3)(param_1[iVar4 + 1] >> 8),param_1[iVar4 + 1] <= param_2[iVar4 + 1]);
        }
        iVar4 = iVar4 + -1;
        puVar3 = puVar3 + -1;
      } while (iVar4 != -1);
    }
  }
  return uVar2 & 0xffffff00;
}

