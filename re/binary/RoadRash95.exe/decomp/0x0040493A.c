
void __fastcall thunk_FUN_0041e1a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0xfc);
    iVar3 = 0;
    do {
      uVar2 = thunk_FUN_00465850(iVar4);
      *(undefined4 *)(iVar1 + iVar4 * 8 + 4 + iVar3 * 4) = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  return;
}

