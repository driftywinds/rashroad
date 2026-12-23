
void __fastcall thunk_FUN_004441e0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = thunk_FUN_0044fdf0();
  if (iVar3 != 0) {
    piVar4 = &DAT_0061af44;
    *(byte *)(iVar3 + 0xc0) = *(byte *)(iVar3 + 0xc0) & 0xfc;
    *(undefined4 *)(iVar3 + 0xe4) = 0;
    *(undefined4 *)(iVar3 + 0xdc) = 0;
    pbVar1 = (byte *)(*(int *)(iVar3 + 0x2fc) + 0xc0);
    *pbVar1 = *pbVar1 & 0xfc;
    *(undefined4 *)(*(int *)(iVar3 + 0x2fc) + 0xe4) = 0;
    *(undefined4 *)(*(int *)(iVar3 + 0x2fc) + 0xdc) = 0;
    iVar3 = DAT_005a69f0;
    do {
      iVar2 = *piVar4;
      if ((iVar2 != 0) &&
         (((*(int *)(iVar2 + 0x324) == 1 || ((iVar3 != 0 && (iVar2 == iVar3)))) &&
          ((char)(&DAT_00617640)[*(char *)(iVar2 + 0x328)] == param_1)))) {
        *(ushort *)(&DAT_00617c60 + param_1 * 2) =
             *(ushort *)(&DAT_00617c60 + param_1 * 2) &
             ~(ushort)(1 << ((int)*(char *)(iVar2 + 0x328) & 0x1fU));
        (&DAT_00617640)[*(char *)(iVar2 + 0x328)] = 0xff;
      }
      piVar4 = piVar4 + 1;
    } while ((int)piVar4 < 0x61af80);
  }
  return;
}

