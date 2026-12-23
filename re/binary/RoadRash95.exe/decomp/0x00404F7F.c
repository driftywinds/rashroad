
void __fastcall thunk_FUN_00437080(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  puVar1 = *(undefined4 **)*DAT_005c55d0;
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar3 = (undefined4 *)*puVar1; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3
        ) {
      if (((puVar1[0x31] & 0x3c0) != 0) && (*(short *)(puVar1 + 0x41) == *(short *)(param_1 + 6))) {
        puVar1[0x3c] = *(byte *)(param_1 + 5) & 0xf;
        puVar1[0x3d] = *(undefined4 *)(param_1 + 10);
        puVar1[0x40] = 1;
        break;
      }
      puVar1 = puVar3;
    }
  }
  piVar5 = *(int **)*DAT_005c55d0;
  if ((piVar5 != (int *)0x0) && (piVar2 = (int *)*piVar5, (int *)*piVar5 != (int *)0x0)) {
    while ((piVar4 = piVar2, (piVar5[0x31] & 0x3c0U) == 0 ||
           ((short)piVar5[0x41] != *(short *)(param_1 + 8)))) {
      piVar2 = (int *)*piVar4;
      piVar5 = piVar4;
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    piVar5[0x3c] = (uint)(*(byte *)(param_1 + 5) >> 4);
    piVar5[0x3d] = *(int *)(param_1 + 10);
    piVar5[0x40] = 1;
  }
  return;
}

