
undefined4 * __fastcall thunk_FUN_004623b0(undefined4 *param_1,uint param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar1 = param_1 + 7;
  piVar2 = param_1 + 10;
  puVar7 = param_1;
  do {
    piVar3 = puVar7 + 7;
    piVar4 = puVar7 + 0xb;
    iVar6 = (*piVar1 - *piVar3) + 0x80;
    if (*piVar4 == 0) {
LAB_0046242f:
      puVar7 = (undefined4 *)0x0;
      break;
    }
    puVar7 = (undefined4 *)*puVar7;
    if (iVar6 < 0) {
      iVar6 = 0x20000000;
    }
    puVar5 = (undefined4 *)*puVar7;
    while( true ) {
      if ((puVar5 == (undefined4 *)0x0) || (iVar6 <= puVar7[7] - *piVar3)) goto LAB_0046242f;
      if (((puVar7[0xb] != 0) && ((puVar7[0x31] & param_2) != 0)) &&
         ((*(byte *)(puVar7[0xb] + 0x36) & *(byte *)(*piVar4 + 0x36) & 3) != 0)) break;
      puVar7 = puVar5;
      puVar5 = (undefined4 *)*puVar5;
    }
    if (puVar7 == (undefined4 *)0x0) break;
    iVar6 = *piVar2;
  } while ((iVar6 < (int)puVar7[10] != (bool)param_3) || (puVar7[10] == iVar6));
  do {
    piVar3 = param_1 + 7;
    piVar4 = param_1 + 0xb;
    iVar6 = (*piVar3 - *piVar1) + 0x80;
    if (*piVar4 == 0) {
LAB_00462490:
      param_1 = (undefined4 *)0x0;
      break;
    }
    puVar5 = param_1 + 1;
    if (iVar6 < 0) {
      iVar6 = 0x20000000;
    }
    param_1 = (undefined4 *)*puVar5;
    puVar5 = (undefined4 *)((undefined4 *)*puVar5)[1];
    while( true ) {
      if ((puVar5 == (undefined4 *)0x0) || (iVar6 <= *piVar3 - param_1[7])) goto LAB_00462490;
      if (((param_1[0xb] != 0) && ((param_1[0x31] & param_2) != 0)) &&
         ((*(byte *)(param_1[0xb] + 0x36) & *(byte *)(*piVar4 + 0x36) & 3) != 0)) break;
      param_1 = puVar5;
      puVar5 = (undefined4 *)puVar5[1];
    }
    if (param_1 == (undefined4 *)0x0) break;
    iVar6 = *piVar2;
  } while ((iVar6 < (int)param_1[10] != (bool)param_3) || (param_1[10] == iVar6));
  if (puVar7 == (undefined4 *)0x0) {
    return param_1;
  }
  if ((param_1 != (undefined4 *)0x0) && ((int)param_1[10] < (int)puVar7[10] == (bool)param_3)) {
    puVar7 = param_1;
  }
  return puVar7;
}

