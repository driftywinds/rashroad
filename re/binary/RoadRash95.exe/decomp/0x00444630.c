
void __fastcall FUN_00444630(uint param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    iVar3 = thunk_FUN_00442610();
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        cVar2 = thunk_FUN_00440e40();
        if ((cVar2 != '\0') &&
           (iVar5 = (int)*(char *)((&DAT_0061af40)[iVar4] + 0x328),
           (1 << ((byte)param_1 & 0x1f) & (int)*(short *)(&DAT_00617c60 + iVar5 * 2)) != 0)) {
          if (iVar4 < iVar3) {
            (&DAT_00617640)[param_1] = 0xff;
            if ((iVar5 != -1) && (bVar1 = *(byte *)(DAT_005a69ec + 0x328), iVar5 != (char)bVar1)) {
              if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
                *(undefined4 *)(&DAT_00617ae1 + param_1 * 0x18) = DAT_006036e8;
                (&DAT_00617ae5)[param_1 * 0x18] = 0;
                (&DAT_00617ae0)[param_1 * 0x18] = bVar1 & 0xf | 0xb0;
                (&DAT_00617ae6)[param_1 * 0x18] = (byte)param_1;
              }
              thunk_FUN_00451080(0,param_1);
              return;
            }
            goto LAB_004446a9;
          }
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
    iVar5 = -1;
    (&DAT_00617640)[param_1] = 0xff;
LAB_004446a9:
    if (iVar5 == *(char *)(DAT_005a69ec + 0x328)) {
      (&DAT_00617640)[param_1] = *(undefined1 *)(DAT_005a69ec + 0x328);
      FUN_00443690();
      thunk_FUN_00450fe0(param_1 & 0xff);
    }
  }
  return;
}

