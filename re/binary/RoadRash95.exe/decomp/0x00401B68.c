
void __fastcall thunk_FUN_00443830(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  iVar3 = DAT_005a69f0;
  piVar5 = &DAT_0061af44;
  do {
    iVar2 = *piVar5;
    if ((iVar2 != 0) &&
       (((*(int *)(iVar2 + 0x324) == 1 || ((iVar3 != 0 && (iVar2 == iVar3)))) &&
        ((char)(&DAT_00617640)[*(char *)(iVar2 + 0x328)] == param_1)))) {
      *(ushort *)(&DAT_00617c60 + param_1 * 2) =
           *(ushort *)(&DAT_00617c60 + param_1 * 2) &
           ~(ushort)(1 << ((int)*(char *)(iVar2 + 0x328) & 0x1fU));
      (&DAT_00617640)[*(char *)(iVar2 + 0x328)] = 0xff;
    }
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < 0x61af7c);
  if (((DAT_005c53c1 != '\0') || (iVar3 != 0)) && (DAT_0061764f == param_1)) {
    DAT_0061764f = -1;
    *(ushort *)(&DAT_00617c60 + param_1 * 2) = *(ushort *)(&DAT_00617c60 + param_1 * 2) & 0x7fff;
    uVar4 = DAT_006036e8;
    DAT_005c53c0 = 1;
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      bVar1 = *(byte *)(DAT_005a69ec + 0x328);
      (&DAT_00617280)[(char)bVar1 * 0x18] = bVar1 & 0xf | 0xd0;
      *(undefined4 *)(&DAT_00617281 + (char)bVar1 * 0x18) = uVar4;
      thunk_FUN_00451110();
      return;
    }
  }
  return;
}

