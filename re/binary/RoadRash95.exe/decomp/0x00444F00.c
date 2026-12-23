
void __fastcall FUN_00444f00(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_8;
  
  iVar5 = DAT_005c53e4;
  iVar2 = DAT_005a69ec;
  cVar1 = *(char *)(DAT_005a69ec + 0x328);
  iVar4 = DAT_005c53e4 + cVar1 * 9;
  *(undefined4 *)(&DAT_006163e0 + iVar4 * 4) = param_1;
  *(undefined4 *)(&DAT_006163f0 + iVar4 * 4) = param_2;
  iVar4 = DAT_005a69f0;
  (&DAT_00616400)[cVar1 * 0x24 + iVar5] = 1;
  local_8 = &DAT_0061af44;
  do {
    iVar5 = *local_8;
    if ((iVar5 != 0) &&
       ((*(int *)(iVar5 + 0x324) == -1 ||
        ((((*(int *)(iVar5 + 0x324) == 1 || ((iVar4 != 0 && (iVar5 == iVar4)))) &&
          ((&DAT_00617640)[*(char *)(iVar5 + 0x328)] != *(char *)(iVar2 + 0x328))) &&
         ((&DAT_00617640)[*(char *)(iVar5 + 0x328)] != -1)))))) {
      iVar5 = (int)*(char *)(iVar5 + 0x328);
      if ((((&DAT_00616400)[iVar5 * 0x24 + DAT_005c53e4] == '\0') &&
          (iVar2 = (int)*(char *)(DAT_005a69ec + 0x328), (&DAT_00616886)[iVar5 * 0x18] != '\0')) &&
         (iVar3 = (int)(char)(&DAT_00616887)[iVar5 * 0x18], iVar4 = DAT_005a69f0,
         (&DAT_00616400)[iVar2 * 0x24 + iVar3] != '\0')) {
        (&DAT_00616886)[iVar5 * 0x18] = 0;
        if ((&DAT_00616400)[iVar3 + iVar5 * 0x24] == '\0') {
          iVar4 = iVar3 + iVar5 * 9;
          *(int *)(&DAT_006163e0 + iVar4 * 4) = (int)(char)(&DAT_00616888)[iVar5 * 0x18];
          *(undefined4 *)(&DAT_006163f0 + iVar4 * 4) = *(undefined4 *)(&DAT_00616889 + iVar5 * 0x18)
          ;
          (&DAT_00616400)[iVar3 + iVar5 * 0x24] = '\x01';
          *(int *)(&DAT_00616840 + iVar5 * 4) =
               *(int *)(&DAT_006163f0 + (iVar3 + iVar2 * 8 + iVar2) * 4) -
               *(int *)(&DAT_006163f0 + iVar4 * 4);
        }
        thunk_FUN_004167c0();
        thunk_FUN_004167c0();
        iVar4 = DAT_005a69f0;
      }
      iVar2 = DAT_005a69ec;
      iVar5 = DAT_005c53e4 + iVar5 * 9;
      if (*(int *)(&DAT_006163e0 + iVar5 * 4) == -1) {
        *(undefined4 *)(&DAT_006163e0 + iVar5 * 4) = param_1;
        *(undefined4 *)(&DAT_006163f0 + iVar5 * 4) = param_2;
      }
    }
    local_8 = local_8 + 1;
  } while ((int)local_8 < 0x61af80);
  return;
}

