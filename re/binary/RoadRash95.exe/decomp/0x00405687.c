
void __fastcall thunk_FUN_00443ee0(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  cVar2 = thunk_FUN_004513c0();
  if (cVar2 != '\0') {
    piVar3 = &DAT_0061af40;
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        iVar4 = (int)*(char *)(*(char *)(iVar1 + 0x328) + 6 + param_1);
        if (*(int *)(*(int *)(iVar1 + 0x2fc) + 0x1c8) != iVar4) {
          *(int *)(*(int *)(iVar1 + 0x2fc) + 0x1c8) = iVar4;
        }
      }
      piVar3 = piVar3 + 1;
    } while ((int)piVar3 < 0x61af80);
  }
  return;
}

