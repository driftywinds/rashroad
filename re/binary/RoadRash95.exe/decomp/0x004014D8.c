
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0047c2a0(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint _Size;
  undefined1 *puVar10;
  int iStack_520;
  int iStack_51c;
  int iStack_518;
  int aiStack_514 [258];
  char acStack_10c [260];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_10c + 0x108);
  aiStack_514[0] = param_2;
  iStack_518 = *param_3;
  if (iStack_518 == 0) {
    iStack_518 = (*(code *)**(undefined4 **)(param_1 + 4))(0x5d4);
    *param_3 = iStack_518;
  }
  *(int *)(iStack_518 + 0xd0) = param_2;
  uVar7 = 0;
  iVar8 = 1;
  do {
    _Size = (uint)*(byte *)(param_2 + iVar8);
    if (_Size != 0) {
      _memset(acStack_10c + uVar7,iVar8,_Size);
      uVar7 = uVar7 + _Size;
    }
    iVar8 = iVar8 + 1;
    param_2 = aiStack_514[0];
  } while (iVar8 < 0x11);
  if (0x100 < uVar7) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0048876f();
  }
  acStack_10c[uVar7] = '\0';
  iVar8 = 0;
  iVar4 = 0;
  iVar9 = (int)acStack_10c[0];
  while (acStack_10c[0] != '\0') {
    cVar1 = acStack_10c[0];
    while (cVar1 == iVar9) {
      cVar1 = acStack_10c[iVar4 + 1];
      aiStack_514[iVar4 + 1] = iVar8;
      iVar4 = iVar4 + 1;
      iVar8 = iVar8 + 1;
    }
    iVar8 = iVar8 * 2;
    iVar9 = iVar9 + 1;
    acStack_10c[0] = acStack_10c[iVar4];
  }
  iVar4 = 0;
  iVar8 = 1;
  piVar5 = (int *)(iStack_518 + 0x48);
  do {
    if (*(char *)(aiStack_514[0] + iVar8) == '\0') {
      iVar9 = -1;
    }
    else {
      iVar9 = aiStack_514[iVar4 + 1];
      piVar5[0x12] = iVar4;
      piVar5[-0x11] = iVar9;
      iVar4 = iVar4 + (uint)*(byte *)(aiStack_514[0] + iVar8);
      iVar9 = aiStack_514[iVar4];
    }
    *piVar5 = iVar9;
    iVar8 = iVar8 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar8 < 0x11);
  *(undefined4 *)(iStack_518 + 0x88) = 0xfffff;
  _memset((void *)(iStack_518 + 0xd4),0,0x400);
  iVar4 = 0;
  iVar8 = 1;
  iStack_520 = 0;
  do {
    iStack_51c = 1;
    if (*(char *)(aiStack_514[0] + iVar8) != '\0') {
      bVar3 = 8 - (char)iVar8;
      iVar9 = 1 << (bVar3 & 0x1f);
      puVar10 = (undefined1 *)(aiStack_514[0] + 0x11 + iVar4);
      do {
        iVar4 = aiStack_514[iVar4 + 1] << (bVar3 & 0x1f);
        if (0 < iVar9) {
          piVar5 = (int *)(iStack_518 + (iVar4 + 0x35) * 4);
          iVar2 = iVar9;
          puVar6 = (undefined1 *)(iStack_518 + 0x4d4 + iVar4);
          do {
            *piVar5 = iVar8;
            piVar5 = piVar5 + 1;
            iVar2 = iVar2 + -1;
            *puVar6 = *puVar10;
            puVar6 = puVar6 + 1;
          } while (0 < iVar2);
        }
        iStack_51c = iStack_51c + 1;
        puVar10 = puVar10 + 1;
        iVar4 = iStack_520 + 1;
        iStack_520 = iVar4;
      } while (iStack_51c <= (int)(uint)*(byte *)(aiStack_514[0] + iVar8));
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 9);
  return;
}

