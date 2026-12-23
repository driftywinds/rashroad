
bool FUN_00446560(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = thunk_FUN_00458540(&DAT_00506040);
  if (iVar1 == 0) {
    bVar3 = true;
  }
  else {
    DAT_00616280 = thunk_FUN_00428870();
    bVar3 = DAT_00616280 == 0;
  }
  iVar1 = 0;
  do {
    iVar2 = thunk_FUN_00458540(&DAT_00506040);
    if (iVar2 == 0) {
LAB_004468ae:
      bVar3 = true;
    }
    else {
      iVar2 = thunk_FUN_00428870();
      *(int *)((int)&DAT_00616284 + iVar1) = iVar2;
      if (iVar2 == 0) goto LAB_004468ae;
    }
    iVar1 = iVar1 + 4;
    if (0x10f < iVar1) {
      return bVar3;
    }
  } while( true );
}

