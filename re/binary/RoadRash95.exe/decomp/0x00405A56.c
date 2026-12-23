
void __fastcall thunk_FUN_00455f70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)**(int **)*DAT_005c55d0;
  piVar2 = *(int **)*DAT_005c55d0;
  if (piVar3 != (int *)0x0) {
    while (((*(byte *)(piVar2 + 0x31) & 0x20) == 0 ||
           (*(ushort *)(param_1 + 6) >> 4 != *(ushort *)(piVar2 + 0x71)))) {
      piVar1 = (int *)*piVar3;
      piVar2 = piVar3;
      piVar3 = piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar2[10] = *(int *)(param_1 + 8);
    piVar2[7] = *(int *)(param_1 + 0x10);
    piVar2[0x79] = *(byte *)(param_1 + 5) & 0xf;
    piVar2[0x7a] = (uint)(*(byte *)(param_1 + 5) >> 4);
    piVar2[0x7e] = *(int *)(param_1 + 0xc);
    piVar2[0x7b] = *(ushort *)(param_1 + 6) & 0xf;
    piVar2[0x3b] = (int)*(short *)(param_1 + 0x14);
  }
  return;
}

