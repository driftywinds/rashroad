
void __fastcall FUN_00417b10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x2fc);
  iVar2 = *(int *)(iVar1 + 0x1d8);
  cVar4 = thunk_FUN_004182b0();
  if (cVar4 == '\0') {
    thunk_FUN_0041abc0();
    iVar3 = *(int *)(*(int *)(iVar2 + 0x168) + 0x28);
    uVar5 = *(int *)(iVar2 + 0x194) - iVar3;
    uVar6 = (int)uVar5 >> 0x1f;
    if (((int)((uVar5 ^ uVar6) - uVar6) < 0x9000) ||
       ((DAT_005a69f0 != 0 && (iVar1 == *(int *)(DAT_005a69f0 + 0x2fc))))) {
      *(int *)(iVar2 + 0x194) = iVar3;
    }
    else {
      cVar4 = thunk_FUN_004182b0();
      if (cVar4 == '\0') {
        thunk_FUN_0041ace0();
        thunk_FUN_004196b0();
        return;
      }
    }
  }
  thunk_FUN_004196b0();
  return;
}

