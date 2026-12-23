
int __fastcall FUN_004849a0(int *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = param_1[1];
  if (0x3b9ac9f0 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x33;
    *(undefined4 *)(*param_1 + 0x18) = 1;
    (**(code **)*param_1)();
  }
  uVar7 = (uint)param_3;
  if (((uint)param_3 & 7) != 0) {
    uVar7 = (int)param_3 + (8 - ((uint)param_3 & 7));
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)();
  }
  param_3 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)(iVar2 + param_2 * 4 + 0x30);
  puVar3 = (undefined4 *)*puVar4;
  while (puVar5 = puVar3, puVar5 != (undefined4 *)0x0) {
    if (uVar7 <= (uint)puVar5[2]) goto LAB_00484ac0;
    param_3 = puVar5;
    puVar3 = (undefined4 *)*puVar5;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar6 = *(uint *)(&DAT_00570cf0 + param_2 * 4);
  }
  else {
    uVar6 = *(uint *)(&DAT_00570cf8 + param_2 * 4);
  }
  uVar8 = 1000000000 - (uVar7 + 0x10);
  if (uVar6 <= uVar8) {
    uVar8 = uVar6;
  }
  puVar5 = (undefined4 *)thunk_FUN_00485400();
  while (puVar5 == (undefined4 *)0x0) {
    uVar8 = uVar8 >> 1;
    if (uVar8 < 0x32) {
      *(undefined4 *)(*param_1 + 0x14) = 0x33;
      *(undefined4 *)(*param_1 + 0x18) = 2;
      (**(code **)*param_1)();
    }
    puVar5 = (undefined4 *)thunk_FUN_00485400();
  }
  piVar1 = (int *)(iVar2 + 0x48);
  *piVar1 = *piVar1 + uVar8 + 0x10 + uVar7;
  puVar5[2] = uVar8 + uVar7;
  *puVar5 = 0;
  puVar5[1] = 0;
  if (param_3 == (undefined4 *)0x0) {
    param_3 = puVar4;
  }
  *param_3 = puVar5;
LAB_00484ac0:
  iVar2 = puVar5[1];
  puVar5[2] = puVar5[2] - uVar7;
  puVar5[1] = iVar2 + uVar7;
  return (int)puVar5 + iVar2 + 0x10;
}

