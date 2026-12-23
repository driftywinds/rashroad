
bool FUN_004437d0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = thunk_FUN_00442610();
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      cVar1 = thunk_FUN_00440e40();
      if ((cVar1 != '\0') &&
         (*(short *)(&DAT_00617c60 + *(char *)((&DAT_0061af40)[iVar3] + 0x328) * 2) < 0)) break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return iVar2 <= iVar3;
}

