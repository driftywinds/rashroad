
void __fastcall thunk_FUN_00442d60(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    uVar4 = 0;
    puVar6 = &DAT_005c51b9;
    uStack_c = 2;
    puVar5 = (undefined1 *)(param_1 + 0xd);
    uStack_10 = 3;
    uStack_14 = 6;
    uStack_18 = 7;
    while( true ) {
      uVar2 = (uint)(DAT_005c51df != '\0');
      if (DAT_005c51ff != '\0') {
        uVar2 = uStack_c;
      }
      if (DAT_005c521f != '\0') {
        uVar2 = uStack_10;
      }
      if ((DAT_005c523f != '\0') && (uVar2 < 4)) {
        uVar2 = 4;
      }
      if ((DAT_005c525f != '\0') && (uVar2 < 5)) {
        uVar2 = 5;
      }
      if ((DAT_005c527f != '\0') && (uVar2 < 6)) {
        uVar2 = uStack_14;
      }
      if ((DAT_005c529f != '\0') && (uVar2 < 7)) {
        uVar2 = uStack_18;
      }
      if ((int)(uVar2 + 1) <= (int)uVar4) break;
      if (uVar4 == DAT_006041a0) {
LAB_00442e56:
        uVar4 = uVar4 + 1;
        puVar6 = puVar6 + 0x20;
      }
      else {
        puVar5[-1] = (char)uVar4;
        *(undefined4 *)(puVar5 + -5) = 0xffffffff;
        if (puVar6[6] == '\0') {
          *puVar5 = 1;
          puVar5 = puVar5 + 8;
          goto LAB_00442e56;
        }
        uVar1 = thunk_FUN_0042b530();
        *puVar5 = uVar1;
        puVar5 = puVar5 + 8;
        uVar4 = uVar4 + 1;
        puVar6 = puVar6 + 0x20;
      }
    }
  }
  iVar3 = thunk_FUN_00442610();
  if (iVar3 < DAT_0058f1d8 + -1) {
    do {
      *(char *)(param_1 + 4 + iVar3 * 8) = (char)iVar3;
      *(undefined4 *)(param_1 + iVar3 * 8) = 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0058f1d8 + -1);
  }
  return;
}

