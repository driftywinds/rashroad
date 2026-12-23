
void thunk_FUN_004444f0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  if (DAT_005a69ec == 0) {
    return;
  }
  piVar5 = &DAT_0061af44;
  iVar3 = DAT_005a69f0;
  iVar4 = DAT_005a69ec;
  do {
    iVar1 = *piVar5;
    if ((iVar1 != 0) &&
       (((*(int *)(iVar1 + 0x324) == 1 || ((iVar3 != 0 && (iVar1 == iVar3)))) &&
        ((&DAT_00617640)[*(char *)(iVar1 + 0x328)] == *(char *)(iVar4 + 0x328))))) {
      *(undefined1 *)(iVar1 + 0x300) = 0;
      bVar6 = DAT_0061805a != '\0';
      *(ushort *)(&DAT_00617c60 + *(char *)(DAT_005a69ec + 0x328) * 2) =
           *(ushort *)(&DAT_00617c60 + *(char *)(DAT_005a69ec + 0x328) * 2) &
           ~(ushort)(1 << ((int)*(char *)(iVar1 + 0x328) & 0x1fU));
      (&DAT_00617640)[*(char *)(iVar1 + 0x328)] = 0xff;
      if (bVar6) {
        if ((DAT_005a69f0 != 0) && (iVar1 == DAT_005a69f0)) {
          cVar2 = FUN_004437d0();
          if (cVar2 != '\0') {
            DAT_005c53c0 = 1;
            thunk_FUN_00444890();
            goto LAB_004445b9;
          }
        }
        FUN_00444630();
      }
LAB_004445b9:
      FUN_004448f0();
      iVar3 = DAT_005a69f0;
      iVar4 = DAT_005a69ec;
    }
    piVar5 = piVar5 + 1;
    if (0x61af7f < (int)piVar5) {
      thunk_FUN_00454360();
      return;
    }
  } while( true );
}

