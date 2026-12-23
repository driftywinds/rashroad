
void __thiscall
FUN_00480c20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x188);
  puVar1 = (uint *)(iVar6 + 0x18);
  puVar2 = (uint *)(iVar6 + 0x10);
  piVar3 = (int *)(iVar6 + 0x14);
  if (*(int *)(iVar6 + 0x18) == 0) {
    uVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))(*piVar3,*puVar2,1);
    *(undefined4 *)(iVar6 + 0xc) = uVar5;
  }
  uVar4 = *puVar1;
  (**(code **)(*(int *)(param_1 + 0x19c) + 4))
            (param_2,param_3,*(undefined4 *)(iVar6 + 0xc),puVar1,*puVar2);
  if (uVar4 < *puVar1) {
    iVar6 = *puVar1 - uVar4;
    (**(code **)(*(int *)(param_1 + 0x1a4) + 4))(0,iVar6);
    *param_5 = *param_5 + iVar6;
  }
  if (*puVar2 <= *puVar1) {
    *piVar3 = *piVar3 + *puVar2;
    *puVar1 = 0;
  }
  return;
}

