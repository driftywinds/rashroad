
void __thiscall FUN_00480f60(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar4 = 0;
  param_3 = (undefined4 *)*param_3;
  if (0 < *(int *)(param_1 + 0x110)) {
    param_2 = param_2 - (int)param_3;
    do {
      puVar2 = *(undefined1 **)((int)param_3 + param_2);
      puVar3 = (undefined1 *)*param_3;
      puVar5 = puVar3 + *(int *)(param_1 + 0x5c);
      for (; puVar3 < puVar5; puVar3 = puVar3 + 2) {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar3 = uVar1;
        puVar3[1] = uVar1;
      }
      iVar4 = iVar4 + 1;
      param_3 = param_3 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x110));
  }
  return;
}

