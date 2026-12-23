
int __thiscall thunk_FUN_00491536(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_2 + 7U & 0xfffffff8;
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar4 == 0) {
    uVar4 = 8;
  }
  if (uVar3 < uVar4) {
    uVar3 = 0x1000;
    if (uVar4 < 0x1001) {
      puVar1 = operator_new(0x1004,(_HeapManager *)&DAT_005d56cc,1);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
          *(undefined4 **)(param_1 + 8) = puVar1;
        }
        else {
          **(undefined4 **)(param_1 + 0xc) = puVar1;
        }
        *(undefined4 **)(param_1 + 0xc) = puVar1;
        goto LAB_00491589;
      }
    }
    iVar2 = 0;
  }
  else {
LAB_00491589:
    *(uint *)(param_1 + 0x10) = uVar3 - uVar4;
    iVar2 = *(int *)(param_1 + 0xc) + 4 + (uVar3 - uVar4);
  }
  return iVar2;
}

