
void __fastcall FUN_0040ba60(uint *param_1,byte param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar3 = (uint)param_2;
  uVar4 = param_3 >> 2;
  if (uVar4 != 0) {
    if (uVar4 < 2) {
      uVar4 = 1;
    }
    puVar5 = param_1;
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = (uVar3 | uVar3 << 0x10) << 8 | uVar3 << 0x10 | uVar3;
      puVar5 = puVar5 + 1;
    }
    param_1 = param_1 + uVar4;
  }
  param_3 = param_3 & 3;
  if (param_3 != 0) {
    if (param_3 < 2) {
      param_3 = 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      param_1 = param_1 + 1;
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *(byte *)param_1 = param_2;
      param_1 = (uint *)((int)param_1 + 1);
    }
  }
  return;
}

