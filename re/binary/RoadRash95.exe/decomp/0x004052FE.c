
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_00417300(void)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iStack_68;
  int aiStack_64 [20];
  uint uStack_14;
  
  uStack_14 = DAT_005a58c0 ^ (uint)(aiStack_64 + 0x15);
  if ((DAT_005a69f8 <= DAT_006036e8) && (DAT_005a69ec != 0)) {
    aiStack_64[1] = 0;
    aiStack_64[2] = 0;
    aiStack_64[3] = 0;
    aiStack_64[4] = 0;
    iVar6 = 0;
    aiStack_64[5] = 0;
    aiStack_64[6] = 0;
    aiStack_64[7] = 0;
    aiStack_64[8] = 0;
    aiStack_64[9] = 0;
    aiStack_64[10] = 0;
    aiStack_64[0xb] = 0;
    aiStack_64[0xc] = 0;
    cVar5 = *(char *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1fc);
    DAT_005a69f8 = DAT_006036e8 + 0x3c;
    aiStack_64[0xd] = 0;
    aiStack_64[0xe] = 0;
    aiStack_64[0xf] = 0;
    aiStack_64[0x10] = 0;
    iStack_68 = 0x10;
    do {
      iVar2 = *(int *)((int)&DAT_0061af40 + iVar6);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x300) == '\0')) {
        if (((*(uint *)(*(int *)(iVar2 + 0x304) + 4) & *(uint *)(*(int *)(DAT_005a69ec + 0x304) + 4)
             & 0xc0) != 0) ||
           (*(int *)(*(int *)(*(int *)(iVar2 + 0x304) + 0x10) + 0x20) !=
            *(int *)(*(int *)(*(int *)(DAT_005a69ec + 0x304) + 0x10) + 0x20))) {
          iVar2 = *(int *)(*(int *)((int)&DAT_0061af00 + iVar6) + 0x1fc);
          if (iVar2 - 1U < 0x10) {
            aiStack_64[iVar2] = *(int *)((int)&DAT_0061af00 + iVar6);
          }
        }
      }
      iVar6 = iVar6 + 4;
      iStack_68 = iStack_68 + -1;
    } while (iStack_68 != 0);
    cVar4 = '\0';
    bVar3 = cVar5 - 2;
    if (-1 < (char)bVar3) {
      do {
        iVar6 = aiStack_64[bVar3 + 1];
        if (iVar6 != 0) {
          piVar1 = (int *)(*(int *)(iVar6 + 0x1c4) + 0x314);
          *piVar1 = *piVar1 + (&DAT_0058f20c)[cVar4];
          if (*(int *)(*(int *)(iVar6 + 0x1c4) + 0x314) < 3000) {
            *(undefined4 *)(*(int *)(iVar6 + 0x1c4) + 0x314) = 3000;
          }
          cVar4 = cVar4 + '\x01';
          if ('\x02' < cVar4) break;
        }
        bVar3 = bVar3 - 1;
      } while (-1 < (char)bVar3);
    }
    cVar4 = '\0';
    for (; cVar5 < '\x10'; cVar5 = cVar5 + '\x01') {
      iVar6 = aiStack_64[cVar5 + 1];
      if (iVar6 != 0) {
        piVar1 = (int *)(*(int *)(iVar6 + 0x1c4) + 0x314);
        *piVar1 = *piVar1 + (&DAT_0058f218)[cVar4];
        if (30000 < *(int *)(*(int *)(iVar6 + 0x1c4) + 0x314)) {
          *(undefined4 *)(*(int *)(iVar6 + 0x1c4) + 0x314) = 30000;
        }
        cVar4 = cVar4 + '\x01';
        if ('\x02' < cVar4) {
          return;
        }
      }
    }
  }
  return;
}

