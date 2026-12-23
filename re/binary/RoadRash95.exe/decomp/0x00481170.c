
void __thiscall FUN_00481170(int param_1,undefined4 *param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar2 = *param_3;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x110)) {
    do {
      puVar3 = (undefined1 *)*param_2;
      puVar4 = *(undefined1 **)(iVar2 + iVar6 * 4);
      puVar5 = puVar4 + *(int *)(param_1 + 0x5c);
      for (; puVar4 < puVar5; puVar4 = puVar4 + 2) {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        *puVar4 = uVar1;
        puVar4[1] = uVar1;
      }
      thunk_FUN_00487e40(iVar2,iVar6 + 1,1,*(undefined4 *)(param_1 + 0x5c));
      iVar6 = iVar6 + 2;
      param_2 = param_2 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x110));
  }
  return;
}

