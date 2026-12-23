
void FUN_00403ad5(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    iVar1 = thunk_FUN_00442610();
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        if ((&DAT_0061af40)[iVar2] != 0) {
          *(ushort *)(&DAT_00617c60 + *(char *)((&DAT_0061af40)[iVar2] + 0x328) * 2) =
               *(ushort *)(&DAT_00617c60 + *(char *)((&DAT_0061af40)[iVar2] + 0x328) * 2) & 0x7fff;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return;
}

