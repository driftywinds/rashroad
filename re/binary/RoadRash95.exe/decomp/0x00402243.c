
void __fastcall thunk_FUN_0045f510(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if ((iVar1 != 0) && (uVar3 = 0, *(int *)(iVar1 + 8) != 0)) {
    puVar2 = (undefined1 *)(iVar1 + 0x19);
    do {
      puVar2[-1] = param_2;
      *puVar2 = param_3;
      uVar3 = uVar3 + 1;
      puVar2[1] = param_2;
      puVar2[2] = param_3;
      *(undefined4 *)(puVar2 + 3) = 0;
      *(undefined4 *)(puVar2 + 7) = 0;
      puVar2 = puVar2 + 0x14;
    } while (uVar3 < *(uint *)(iVar1 + 8));
  }
  return;
}

