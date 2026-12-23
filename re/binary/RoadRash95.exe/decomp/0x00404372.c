
void __fastcall thunk_FUN_00476170(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iStack_14;
  int iStack_10;
  char *pcStack_c;
  char *pcStack_8;
  
  pcStack_c = param_2 + 2;
  uVar2 = (uint)(byte)param_2[2] - *(int *)(&DAT_005ce918 + param_1 * 4) & 0xff;
  if ((uVar2 < 0x81) && (*(int *)(&DAT_005cf438 + param_1 * 4) != 0)) {
    uVar2 = uVar2 + 0x100;
  }
  uVar2 = *(int *)(&DAT_005cf3f8 + param_1 * 4) + uVar2;
  cVar1 = *param_2;
  if (cVar1 == '\x04') {
    pcStack_8 = (char *)0x3f;
    pcStack_c = param_2 + 0xb;
    if ((uVar2 == 0) && (*(int *)(&DAT_005ce8f8 + param_1 * 4) == 0)) {
      FUN_00476630();
      uVar3 = *(undefined4 *)(param_2 + 3);
      *(undefined4 *)(&DAT_005d3f20 + param_1 * 4) = *(undefined4 *)(param_2 + 7);
      *(undefined4 *)(&DAT_005d3f40 + param_1 * 4) = uVar3;
      uVar3 = thunk_FUN_00476860();
      *(undefined4 *)(&DAT_005cefd8 + param_1 * 4) = uVar3;
      *(undefined4 *)(&DAT_005ce8f8 + param_1 * 4) = 1;
    }
  }
  else if (cVar1 == '\x05') {
    pcStack_c = param_2 + 3;
    pcStack_8 = (char *)0x47;
  }
  else if (cVar1 == '\t') {
    pcStack_c = param_2 + 3;
    pcStack_8 = (char *)0xd5;
  }
  else {
    pcStack_8 = pcStack_c;
  }
  uVar6 = *(uint *)(&DAT_005cefb8 + param_1 * 4);
  if ((((int)uVar2 < (int)uVar6) || ((int)(uVar6 + 0x1e) < (int)uVar2)) ||
     (*(int *)(&DAT_005cefd8 + param_1 * 4) < (int)uVar2)) {
    iVar4 = uVar2 - uVar6;
    if (((iVar4 < 0xf0) || (0xff < iVar4)) && (0x1f < iVar4 + 0x20U)) {
      return;
    }
    thunk_FUN_00476590(param_2[1]);
    return;
  }
  if (*(int *)(&DAT_005ce8f8 + param_1 * 4) == 2) {
    return;
  }
  thunk_FUN_00476590(param_2[1]);
  if (*(int *)(&DAT_005ce8f8 + param_1 * 4) != 1) {
    return;
  }
  iStack_14 = param_1 * 0x20;
  *(undefined4 *)(&DAT_005ceff8 + ((uVar2 & 0x1f) + iStack_14) * 4) = 1;
  if (*param_2 == '\t') {
    *(undefined4 *)(&DAT_005ceff8 + ((uVar2 + 1 & 0x1f) + iStack_14) * 4) = 1;
    *(undefined4 *)(&DAT_005ceff8 + ((uVar2 + 2 & 0x1f) + iStack_14) * 4) = 1;
    uVar5 = *(uint *)(&DAT_005cefd8 + param_1 * 4);
    if (uVar2 + 2 == uVar5) {
      if (uVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = uVar2 * 0x47 + -8;
      }
      pcStack_8 = (char *)(*(int *)(&DAT_005d3f40 + param_1 * 4) - iVar4);
      uVar5 = *(uint *)(&DAT_005cefd8 + param_1 * 4);
      iStack_14 = param_1 << 5;
    }
  }
  else {
    uVar5 = *(uint *)(&DAT_005cefd8 + param_1 * 4);
  }
  if (uVar2 == uVar5) {
    if (uVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = uVar2 * 0x47 + -8;
    }
    pcStack_8 = (char *)(*(int *)(&DAT_005d3f40 + param_1 * 4) - iVar4);
    iStack_10 = param_1 << 5;
  }
  else {
    iStack_10 = iStack_14;
  }
  if (uVar2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = uVar2 * 0x47 + -8;
  }
  thunk_FUN_0048a7a0(*(int *)(&DAT_005d3f00 + param_1 * 4) + iVar4,pcStack_c,pcStack_8);
  uVar2 = uVar6;
  if (*(int *)(&DAT_005ceff8 + ((uVar6 & 0x1f) + iStack_14) * 4) != 0) {
    do {
      uVar6 = uVar2 + 1;
      *(undefined4 *)(&DAT_005ceff8 + ((uVar2 - 1 & 0x1f) + iStack_10) * 4) = 0;
      if ((uVar6 & 0xff) < 0xa0) {
        if ((*(int *)(&DAT_005cf438 + param_1 * 4) != 0) && (0x1f < (uVar6 & 0xff))) {
          *(int *)(&DAT_005cf3f8 + param_1 * 4) = *(int *)(&DAT_005cf3f8 + param_1 * 4) + 0x100;
          *(undefined4 *)(&DAT_005cf438 + param_1 * 4) = 0;
        }
      }
      else {
        *(undefined4 *)(&DAT_005cf438 + param_1 * 4) = 1;
      }
      uVar2 = uVar6;
    } while (*(int *)(&DAT_005ceff8 + ((uVar6 & 0x1f) + iStack_10) * 4) != 0);
    *(uint *)(&DAT_005cefb8 + param_1 * 4) = uVar6;
  }
  if (*(int *)(&DAT_005cefd8 + param_1 * 4) < (int)uVar6) {
    *(undefined4 *)(&DAT_005ce8f8 + param_1 * 4) = 2;
    *(undefined4 *)(&DAT_005cf438 + param_1 * 4) = 0;
    *(int *)(&DAT_005ce918 + param_1 * 4) =
         *(int *)(&DAT_005cefd8 + param_1 * 4) + *(int *)(&DAT_005ce918 + param_1 * 4) + 1;
    *(undefined4 *)(&DAT_005cf3f8 + param_1 * 4) = 0;
    *(undefined4 *)(&DAT_005cefd8 + param_1 * 4) = 0;
    *(undefined4 *)(&DAT_005cefb8 + param_1 * 4) = 0;
    _memset(&DAT_005ceff8 + param_1 * 0x80,0,0x80);
    return;
  }
  return;
}

