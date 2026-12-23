
int thunk_FUN_004bf96f(byte *param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iStack_18;
  int iStack_14;
  char cStack_c;
  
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
  else if (param_3 < 0x80000000) {
    if (param_3 == 0) {
      iVar3 = 0;
    }
    else {
      thunk_FUN_00497344(param_4);
      do {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar4 = (uint)*(byte *)((uint)bVar1 + *(int *)(iStack_14 + 0x94));
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        iVar3 = uVar4 - *(byte *)((uint)bVar1 + *(int *)(iStack_14 + 0x94));
        if ((iVar3 != 0) || (uVar4 == 0)) break;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
      if (cStack_c != '\0') {
        *(uint *)(iStack_18 + 0x350) = *(uint *)(iStack_18 + 0x350) & 0xfffffffd;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    iVar3 = 0x7fffffff;
  }
  return iVar3;
}

