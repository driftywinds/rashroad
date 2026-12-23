
void __fastcall FUN_00485460(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x5c);
  if (0 < *(int *)(param_1 + 100)) {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1a4) + 0x44);
    do {
      uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(iVar1 * 2 + 4);
      *puVar4 = uVar2;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 100));
  }
  return;
}

