
int thunk_FUN_004974fe(byte *param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iStack_14;
  int iStack_10;
  char cStack_8;
  
  if (param_1 == (byte *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    iVar3 = 0x7fffffff;
  }
  else if (param_2 == (byte *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    iVar3 = 0x7fffffff;
  }
  else {
    thunk_FUN_00497344(param_3);
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar4 = (uint)*(byte *)((uint)bVar1 + *(int *)(iStack_10 + 0x94));
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      iVar3 = uVar4 - *(byte *)((uint)bVar1 + *(int *)(iStack_10 + 0x94));
      if (iVar3 != 0) break;
    } while (uVar4 != 0);
    if (cStack_8 != '\0') {
      *(uint *)(iStack_14 + 0x350) = *(uint *)(iStack_14 + 0x350) & 0xfffffffd;
    }
  }
  return iVar3;
}

