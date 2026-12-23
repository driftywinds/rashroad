
int __fastcall thunk_FUN_00476a60(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if ((*(int *)(&DAT_005ce8f8 + param_1 * 4) != 2) ||
     ((param_2 != 0 && (*(int *)(&DAT_005d3f20 + param_1 * 4) != param_2)))) {
    return 0;
  }
  iVar1 = *(int *)(&DAT_005d3f40 + param_1 * 4);
  if (param_4 < *(int *)(&DAT_005d3f40 + param_1 * 4)) {
    iVar1 = param_4;
  }
  thunk_FUN_0048a7a0(param_3,*(undefined4 *)(&DAT_005d3f00 + param_1 * 4),iVar1);
  FUN_00476630();
  return iVar1;
}

