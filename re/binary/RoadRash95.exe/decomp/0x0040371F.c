
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_0046bf40(void)

{
  char cVar1;
  ushort uVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_EDX;
  uint extraout_EDX_00;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_14c;
  uint uStack_134;
  uint uStack_130;
  uint uStack_128;
  uint uStack_11c;
  int iStack_114;
  BYTE aBStack_108 [256];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(aBStack_108 + 0x104);
  uVar8 = 0;
  if ((DAT_00618480 == '\0') && (BVar3 = GetKeyboardState(aBStack_108), BVar3 != 0)) {
    uVar9 = 0;
    do {
      if ((((char)aBStack_108[uVar9] < '\0') && (*(char *)((int)&DAT_00618600 + uVar9) != '\0')) &&
         (iVar5 = 0, 0 < DAT_005ce83c)) {
        do {
          if ((&DAT_00590e19)[iVar5 * 2] == *(char *)((int)&DAT_00618600 + uVar9)) {
            if (iVar5 == 0) {
              _DAT_00603660 = 0;
            }
            else if (iVar5 == 2) {
              DAT_00603664 = 0;
            }
            else if (iVar5 == 9) {
              DAT_00603664 = 0x20;
            }
            uVar8 = uVar8 | (&DAT_005a43e0)[iVar5 * 2];
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < DAT_005ce83c);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x100);
  }
  uVar2 = GetAsyncKeyState(0x52);
  bVar7 = (byte)(uVar2 >> 0xf);
  if ((((uVar2 & 0x8000) != 0) && (DAT_005ce840 == '\0')) && (DAT_005a6908 != '\0')) {
    thunk_FUN_00411cc0();
  }
  DAT_005ce840 = bVar7;
  if ((DAT_005a43d8 != '\0') && (iVar5 = thunk_FUN_00462b00(), iVar5 == 0)) {
    iVar5 = 0;
    uVar9 = uStack_11c;
    if (0 < DAT_005ce83c) {
      uStack_14c = 0x6fff;
      do {
        bVar7 = (&DAT_00590e18)[iVar5 * 2];
        if (bVar7 == 0) goto LAB_0046c1be;
        if (bVar7 < 0x21) {
          if ((uVar9 & 1 << (bVar7 - 1 & 0x1f)) == 0) goto LAB_0046c1be;
          FUN_0046bf00();
          uVar9 = extraout_EDX;
          goto LAB_0046c1b7;
        }
        if (bVar7 < 0x25) {
          if (*(int *)((uint)bVar7 * 4 + 0x5a43f4) == iStack_114) {
            FUN_0046bf00();
            uVar9 = extraout_EDX_00;
            goto LAB_0046c1b7;
          }
          goto LAB_0046c1be;
        }
        cVar1 = *(char *)(iVar5 * 8 + 0x5a43e4);
        uVar4 = 0xbffd;
        if (cVar1 == '\0') {
          uVar4 = 0x8fff;
        }
        uVar6 = 0x3fff;
        if (cVar1 == '\0') {
          uVar6 = uStack_14c;
        }
        switch((uint)bVar7) {
        case 0x25:
          if (uVar6 < uStack_130) goto LAB_0046c1be;
          break;
        case 0x26:
          uVar6 = uStack_134;
          goto LAB_0046c135;
        case 0x27:
          uVar6 = uStack_130;
LAB_0046c135:
          if (uVar4 <= uVar6) break;
          goto LAB_0046c1be;
        case 0x28:
          uVar4 = uStack_134;
          goto joined_r0x0046c188;
        case 0x29:
          if (uStack_128 < uVar4) goto LAB_0046c1be;
          break;
        case 0x2a:
          uVar4 = uStack_128;
joined_r0x0046c188:
          if (uVar4 <= uVar6) break;
          goto LAB_0046c1be;
        }
        if (cVar1 == '\0') {
          FUN_0046bea0();
          uVar9 = uStack_11c;
        }
LAB_0046c1b7:
        uVar8 = uVar8 | (&DAT_005a43e0)[iVar5 * 2];
LAB_0046c1be:
        iVar5 = iVar5 + 1;
      } while (iVar5 < DAT_005ce83c);
    }
    if ((((uVar9 & 0x100) != 0) && (DAT_005ce841 == 0)) && (DAT_005a6908 != '\0')) {
      thunk_FUN_00411cc0();
    }
    if (((uVar9 >> 9 & 1) != 0) && (DAT_005ce842 == 0)) {
      PostMessageA(DAT_005cd474,0x101,0x1b,0);
    }
    DAT_005ce841 = (byte)(uVar9 >> 8) & 1;
    DAT_005ce842 = (byte)(uVar9 >> 9) & 1;
  }
  return uVar8;
}

