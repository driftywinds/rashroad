
void __fastcall thunk_FUN_00450fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0061805a == '\0') {
    thunk_FUN_00451080(param_2,param_3);
    return;
  }
  iVar3 = 1;
  iVar2 = thunk_FUN_00442610();
  if (1 < iVar2) {
    do {
      if ((&DAT_0061af40)[iVar3] != 0) {
        cVar1 = thunk_FUN_00440e40();
        if ((cVar1 != '\0') && (*(int *)((&DAT_0061af40)[iVar3] + 0x324) == -1)) {
          thunk_FUN_00451080(param_2,param_3);
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = thunk_FUN_00442610();
    } while (iVar3 < iVar2);
  }
  return;
}

