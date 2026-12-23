
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00416b40(void)

{
  int iVar1;
  
  if (DAT_005a69f0 == 0) {
    return;
  }
  thunk_FUN_00446c70(0);
  iVar1 = DAT_005a69f0;
  *(ushort *)(&DAT_00617c60 + *(char *)(DAT_005a69ec + 0x328) * 2) =
       *(ushort *)(&DAT_00617c60 + *(char *)(DAT_005a69ec + 0x328) * 2) &
       ~(ushort)(1 << ((int)*(char *)(DAT_005a69f0 + 0x328) & 0x1fU));
  (&DAT_00617640)[*(char *)(iVar1 + 0x328)] = 0xff;
  thunk_FUN_004497a0();
  thunk_FUN_004497a0();
  DAT_005a69f0 = 0;
  _DAT_0061af3c = 0;
  DAT_0061af7c = 0;
  thunk_FUN_004444e0();
  FUN_00403ad5();
  return;
}

