
int __fastcall FUN_00418880(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint local_8;
  
  bVar2 = 0;
  iVar3 = 0xa00;
  local_8 = local_8 & 0xffffff00;
  do {
    iVar1 = thunk_FUN_004622c0(local_8,iVar3);
    while (iVar1 != 0) {
      if (((DAT_005a69f0 != 0) && (iVar1 == *(int *)(DAT_005a69f0 + 0x2fc))) &&
         (*(int *)(*(int *)(iVar1 + 0x1c4) + 0x2f4) == 0)) {
        if ((*(byte *)(param_1 + 0xc0) & 0x10) == 0) {
          return *(int *)(iVar1 + 0x1c4);
        }
        return 0;
      }
      iVar1 = thunk_FUN_004622c0(local_8,iVar3);
    }
    bVar2 = bVar2 + 1;
    local_8 = CONCAT31(local_8._1_3_,bVar2);
    iVar3 = iVar3 / 2;
    if (1 < bVar2) {
      return 0;
    }
  } while( true );
}

