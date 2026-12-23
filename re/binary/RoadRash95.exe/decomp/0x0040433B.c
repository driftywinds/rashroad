
void __fastcall thunk_FUN_00465d30(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((&DAT_00603740)[param_2] != param_1) {
    iVar2 = DAT_005ce2b8 + 1;
    *(int *)(&DAT_005ce258 + DAT_005ce2b8 * 0xc) = param_1;
    *(int *)(&DAT_005ce25c + DAT_005ce2b8 * 0xc) = param_2;
    iVar1 = DAT_005ce2b8 * 0xc;
    DAT_005ce2b8 = iVar2;
    *(undefined4 *)(&DAT_005ce260 + iVar1) = param_3;
    if (7 < iVar2) {
      DAT_005ce2b8 = 0;
    }
  }
  return;
}

