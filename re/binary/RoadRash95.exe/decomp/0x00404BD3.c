
void __fastcall thunk_FUN_004442d0(int param_1,char param_2)

{
  int iVar1;
  char cVar2;
  
  *(char *)(param_1 + 0x300) = param_2;
  cVar2 = DAT_0061805a;
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    if (param_2 == '\0') {
      *(ushort *)(&DAT_00617c60 + *(char *)(DAT_005a69ec + 0x328) * 2) =
           *(ushort *)(&DAT_00617c60 + *(char *)(DAT_005a69ec + 0x328) * 2) &
           ~(ushort)(1 << ((int)*(char *)(param_1 + 0x328) & 0x1fU));
      iVar1 = DAT_005a69f0;
      if (((*(int *)(param_1 + 0x324) == 1) || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0))))
         && (((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328) &&
             ((&DAT_00617640)[*(char *)(param_1 + 0x328)] = 0xff, cVar2 != '\0')))) {
        if (((iVar1 == 0) || (param_1 != iVar1)) || (cVar2 = FUN_004437d0(), cVar2 == '\0')) {
          FUN_00444630();
        }
        else {
          DAT_005c53c0 = 1;
          thunk_FUN_00444890();
        }
      }
    }
    else {
      *(ushort *)(&DAT_00617c60 + *(char *)(DAT_005a69ec + 0x328) * 2) =
           *(ushort *)(&DAT_00617c60 + *(char *)(DAT_005a69ec + 0x328) * 2) |
           (ushort)(1 << ((int)*(char *)(param_1 + 0x328) & 0x1fU));
      if (((cVar2 != '\0') && ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == -1)) &&
         (cVar2 = thunk_FUN_00440e40(), cVar2 != '\0')) {
        (&DAT_00617640)[*(char *)(param_1 + 0x328)] = *(undefined1 *)(DAT_005a69ec + 0x328);
        FUN_00443690();
        thunk_FUN_00450fe0(*(undefined1 *)(param_1 + 0x328));
      }
    }
    if (*(int *)(param_1 + 0x324) != -1) {
      FUN_004448f0();
    }
  }
  return;
}

