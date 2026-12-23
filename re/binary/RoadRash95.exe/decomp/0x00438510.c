
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00438510(void)

{
  char cVar1;
  HWND hWnd;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined *puVar7;
  char *pcVar8;
  int iVar9;
  
  if (DAT_005cd4cc == 3) {
    iVar3 = DAT_0058f1d8 + -1;
  }
  else {
    iVar3 = 4 - (uint)(DAT_006041a6 < 3);
  }
  _DAT_00594814 = iVar3;
  if (0 < iVar3) {
    puVar7 = &DAT_005c3b58;
    iVar4 = iVar3;
    puVar5 = &DAT_005941fc;
    pcVar8 = &DAT_0059484c;
    iVar9 = 0x280;
    do {
      *(undefined **)(iVar9 + DAT_005cd49c) = puVar7;
      cVar1 = *pcVar8;
      *(undefined1 *)(puVar5 + 1) = 0;
      uVar2 = 0x8000;
      if (cVar1 != '\0') {
        uVar2 = 0x8040;
      }
      puVar7 = puVar7 + 0x40;
      *puVar5 = uVar2;
      iVar4 = iVar4 + -1;
      puVar5 = puVar5 + 0xe;
      pcVar8 = pcVar8 + 0x4c;
      iVar9 = iVar9 + 4;
    } while (iVar4 != 0);
  }
  uVar6 = (uint)DAT_006041a6;
  if ((int)uVar6 < iVar3) {
    _DAT_00594824 = uVar6;
  }
  else {
    _DAT_00594824 = 3;
    if (iVar3 < 4) {
      _DAT_00594824 = 0;
      goto LAB_004385fc;
    }
  }
  if ((iVar3 == 4) && (3 < DAT_006041a6)) {
    *(undefined **)(DAT_005cd49c + 0x28c) = &DAT_005c3b58 + uVar6 * 0x40;
  }
  if (DAT_005cd4cc == 2) {
    DAT_006041a8 = DAT_006041a8 + (DAT_006041a2 + 1) * (&DAT_00594840)[(uint)DAT_006041a6 * 0x13];
  }
LAB_004385fc:
  hWnd = DAT_005cd474;
  (&DAT_00594200)[_DAT_00594824 * 0x38] = 1;
  InvalidateRect(hWnd,(RECT *)0x0,1);
  return 0x23;
}

