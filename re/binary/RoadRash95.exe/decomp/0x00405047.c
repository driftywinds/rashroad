
int * __fastcall thunk_FUN_0045eec0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 4 + param_2);
  piVar1 = (int *)(param_1 + param_2);
  if ((uVar2 & 2) == 0) {
    piVar1[1] = uVar2 | 2;
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      iVar3 = thunk_FUN_0045eec0();
      piVar1[2] = iVar3;
      iVar3 = thunk_FUN_0045eec0();
      piVar1[3] = iVar3;
      piVar1[6] = 0;
      piVar1[7] = 0;
    }
    else if ((iVar3 == 1) || (iVar3 == 2)) {
      iVar3 = thunk_FUN_0045eec0();
      piVar1[4] = iVar3;
      iVar3 = thunk_FUN_0045eec0();
      piVar1[2] = iVar3;
      iVar3 = thunk_FUN_0045eec0();
      piVar1[3] = iVar3;
      piVar1[7] = 0;
      return piVar1;
    }
  }
  return piVar1;
}

