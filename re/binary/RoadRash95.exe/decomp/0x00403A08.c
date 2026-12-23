
void thunk_FUN_00465e10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_005ce2bc != DAT_005ce2b8) {
    iVar1 = *(int *)(&DAT_005ce25c + DAT_005ce2bc * 0xc);
    iVar2 = *(int *)(&DAT_005ce258 + DAT_005ce2bc * 0xc);
    if (((&DAT_00603740)[iVar1] != iVar2) && ((&DAT_00603740)[iVar1] != -iVar2)) {
      if (DAT_005ce244 == 1) {
        return;
      }
      iVar3 = *(int *)(&DAT_005ce260 + DAT_005ce2bc * 0xc);
      DAT_005ce244 = 1;
      if (iVar3 == 3) {
        if ((&DAT_005ce1f4)[iVar1] == 1) {
          DAT_005ce244 = 0;
          return;
        }
        (&DAT_005ce1f4)[iVar1] = 1;
      }
      else {
        DAT_005ce244 = 0;
        if ((&DAT_005ce1f4)[iVar1] == 1) {
          DAT_005ce244 = 0;
          return;
        }
        (&DAT_005ce1f4)[iVar1] = 0;
      }
      DAT_005ce2d8 = iVar2;
      DAT_005ce2dc = iVar1;
      DAT_005ce2e0 = iVar3;
      SetEvent(DAT_005ce24c);
    }
    DAT_005ce2bc = DAT_005ce2bc + 1;
    if (7 < DAT_005ce2bc) {
      DAT_005ce2bc = 0;
    }
  }
  return;
}

