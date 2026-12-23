
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004469f0(void)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_0058e014 != '\0') || (DAT_005c5528 == 0)) {
    FUN_00447240();
    return;
  }
  FUN_00447600();
  iVar2 = DAT_005a69ec;
  if (DAT_005c5548 == 0) {
    if ((((*(int *)(DAT_005a69ec + 0x160) != 0) && (0 < *(int *)(DAT_005a69ec + 0x108))) &&
        ('2' < *(char *)(DAT_005a69ec + 0x164))) && (*(int *)(DAT_005a69ec + 0x2f4) == 0)) {
      thunk_FUN_00446c70(DAT_005a69ec + 0xec);
    }
    DAT_005c53f9 = *(char *)(*(int *)(iVar2 + 0x140) + 0x3c) == '\x03';
    switch(*(undefined4 *)(iVar2 + 0x2f4)) {
    case 1:
      iVar1 = *(int *)(iVar2 + 0x2fc);
      if ((800 < *(int *)(iVar1 + 0xec)) && (*(int *)(iVar1 + 0x20) < 400)) {
        thunk_FUN_00446c70(iVar1 + 0xec);
        _DAT_005c557c = *(undefined4 *)(iVar2 + 0x2f4);
        FUN_00447900();
        return;
      }
    case 0:
    case 3:
      if (DAT_005c5564 != 0) {
        (**(code **)(**(int **)(DAT_006162f0 + 0x24) + 0x48))(*(int **)(DAT_006162f0 + 0x24));
        DAT_005c5564 = 0;
        *(undefined4 *)(DAT_006162f0 + 0x10) = 0;
        iVar2 = DAT_005a69ec;
      }
      break;
    case 2:
      if (DAT_005c5564 != 0) {
        (**(code **)(**(int **)(DAT_006162f0 + 0x24) + 0x48))(*(int **)(DAT_006162f0 + 0x24));
        DAT_005c5564 = 0;
        *(undefined4 *)(DAT_006162f0 + 0x10) = 0;
        iVar2 = DAT_005a69ec;
      }
      if (5 < *(int *)(*(int *)(iVar2 + 0x2fc) + 0xec)) {
        thunk_FUN_00446c70(*(int *)(iVar2 + 0x2fc) + 0xec);
        _DAT_005c557c = *(undefined4 *)(iVar2 + 0x2f4);
        FUN_00447900();
        return;
      }
    }
    _DAT_005c557c = *(undefined4 *)(iVar2 + 0x2f4);
  }
  FUN_00447900();
  return;
}

