
int __fastcall thunk_FUN_00465d90(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  (&DAT_00603740)[iVar2] = -iVar1;
  iVar3 = thunk_FUN_0042a690(&DAT_005ce204 + iVar2);
  DAT_005ce244 = 0;
  if (iVar3 != 0) {
    FUN_00465280();
    (&DAT_00603740)[iVar2] = iVar1;
  }
  (&DAT_005ce1f4)[iVar2] = 0;
  return iVar3;
}

