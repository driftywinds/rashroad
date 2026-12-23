
void __fastcall thunk_FUN_004809f0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(0x1c);
  *(undefined4 **)(param_1 + 0x188) = puVar4;
  *puVar4 = &LAB_00480d10;
  puVar4[2] = 0;
  puVar4[3] = 0;
  if (*(char *)(param_1 + 0x4a) != '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0x110);
    puVar4[4] = uVar5;
    if (param_2 != '\0') {
      iVar1 = *(int *)(param_1 + 100);
      iVar2 = *(int *)(param_1 + 0x5c);
      pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x10);
      uVar5 = thunk_FUN_00487eb0();
      uVar5 = (*pcVar3)(0,iVar1 * iVar2,uVar5);
      puVar4[2] = uVar5;
      return;
    }
    uVar5 = (**(code **)(*(int *)(param_1 + 4) + 8))
                      (*(int *)(param_1 + 100) * *(int *)(param_1 + 0x5c),uVar5);
    puVar4[3] = uVar5;
  }
  return;
}

