
void __fastcall thunk_FUN_00443b40(int param_1)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  cVar3 = thunk_FUN_004513c0();
  if ((cVar3 != '\0') && (DAT_005a69ec != 0)) {
    iVar6 = 0;
    do {
      cVar3 = *(char *)(DAT_005a69ec + 0x328);
      if ((&DAT_00617640)[iVar6] != cVar3) {
        cVar1 = *(char *)(param_1 + 6 + iVar6);
        if (cVar1 == cVar3) {
          if (((iVar6 != cVar3) && (iVar4 = thunk_FUN_0044fdf0(), iVar4 != 0)) &&
             ((*(char *)(iVar4 + 0x300) == '\0' || (cVar3 = thunk_FUN_00440e40(), cVar3 == '\0'))))
          {
            (&DAT_00617640)[*(char *)(iVar4 + 0x328)] = 0xff;
            if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
              iVar5 = (int)*(char *)(iVar4 + 0x328);
              bVar2 = *(byte *)(DAT_005a69ec + 0x328);
              (&DAT_00617e05)[iVar5 * 0x18] = *(char *)(iVar4 + 0x328);
              *(undefined2 *)(&DAT_00617e06 + iVar5 * 0x18) = 0;
              (&DAT_00617e00)[iVar5 * 0x18] = bVar2 & 0xf | 0xa0;
              *(undefined4 *)(&DAT_00617e01 + iVar5 * 0x18) = DAT_006036e8;
              thunk_FUN_00451110();
            }
          }
        }
        else {
          (&DAT_00617640)[iVar6] = cVar1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x10);
  }
  return;
}

