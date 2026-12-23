
void __fastcall thunk_FUN_0041e210(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 0xfc);
  iVar4 = 0;
  do {
    iVar6 = 0;
    piVar5 = (int *)(*(int *)(param_1 + 0xfc) + (iVar4 + 5) * 0xc);
    iVar2 = (iVar1 + 0x3c) - (int)piVar5;
    do {
      iVar3 = thunk_FUN_00465900(iVar4,iVar6);
      *piVar5 = iVar3;
      if ((iVar4 == 1) && ((iVar3 == 0 || (*(int *)(iVar3 + -8) != 0x434c4750)))) {
        *piVar5 = *(int *)((int)piVar5 + iVar2);
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < 3);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  return;
}

