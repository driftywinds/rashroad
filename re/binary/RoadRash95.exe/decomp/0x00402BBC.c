
/* WARNING: Type propagation algorithm not settling */

uint thunk_FUN_004c27ad(int *param_1,
                       input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>
                       *param_2,int *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  ushort uVar11;
  int *piVar12;
  int *piVar13;
  input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_> *piStack_30;
  byte *pbStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  uint uStack_18;
  int iStack_14;
  int *piStack_10;
  byte abStack_b [4];
  byte bStack_7;
  char cStack_6;
  byte bStack_5;
  
  cVar2 = thunk_FUN_004d0076();
  if (cVar2 == '\0') {
    return 7;
  }
  uStack_20 = *(undefined4 *)(param_2 + 0x14);
  uStack_24 = *(undefined4 *)(param_2 + 0x10);
  uVar3 = thunk_FUN_004cc950();
  pbStack_2c = abStack_b;
  puStack_28 = &uStack_24;
  piStack_30 = param_2;
  while( true ) {
    abStack_b[0] = uVar3;
    iVar6 = thunk_FUN_004bec73(uVar3,8,param_1);
    if (iVar6 == 0) break;
    uVar3 = thunk_FUN_004cc950();
  }
  piStack_1c = param_3 + 0xc2;
  *(bool *)piStack_1c = abStack_b[0] == 0x2d;
  if ((abStack_b[0] == 0x2d) || (bVar4 = abStack_b[0], abStack_b[0] == 0x2b)) {
    bVar4 = thunk_FUN_004cc950();
    abStack_b[0] = bVar4;
  }
  if ((bVar4 == 0x49) || (bVar4 == 0x69)) {
    uVar7 = thunk_FUN_004c3be8(abStack_b,param_2,uStack_24,uStack_20);
    return uVar7;
  }
  if ((bVar4 == 0x4e) || (bVar4 == 0x6e)) {
    uVar7 = thunk_FUN_004c401f(abStack_b,param_2,uStack_24,uStack_20);
    return uVar7;
  }
  bStack_5 = 0;
  if (bVar4 == 0x30) {
    iStack_14 = *(int *)(param_2 + 0x14);
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    cVar2 = thunk_FUN_004cc950();
    uStack_18 = CONCAT31(uStack_18._1_3_,cVar2);
    if ((cVar2 == 'x') || (cVar2 == 'X')) {
      bStack_5 = 1;
      bVar4 = thunk_FUN_004cc950();
      abStack_b[0] = bVar4;
      uStack_20 = iStack_14;
      uStack_24 = uVar1;
    }
    else {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>::
      unget(param_2,cVar2);
      bVar4 = abStack_b[0];
    }
  }
  piStack_10 = param_3 + 2;
  iStack_14 = 0;
  cStack_6 = '\0';
  if (bVar4 == 0x30) {
    cStack_6 = '\x01';
    do {
      bVar4 = thunk_FUN_004cc950();
      abStack_b[0] = bVar4;
    } while (bVar4 == 0x30);
  }
  piVar13 = piStack_1c;
  uStack_18 = 9;
  if (bStack_5 != 0) {
    uStack_18 = 0xf;
  }
  piVar12 = piStack_10;
  while( true ) {
    if ((byte)(bVar4 - 0x30) < 10) {
      uVar7 = (int)(char)bVar4 - 0x30;
    }
    else if ((byte)(bVar4 + 0x9f) < 0x1a) {
      uVar7 = (int)(char)bVar4 - 0x57;
    }
    else if ((byte)(bVar4 + 0xbf) < 0x1a) {
      uVar7 = (int)(char)bVar4 - 0x37;
    }
    else {
      uVar7 = 0xffffffff;
    }
    if (uStack_18 < uVar7) break;
    cStack_6 = '\x01';
    if (piVar12 != piVar13) {
      *(char *)piVar12 = (char)uVar7;
      piVar12 = (int *)((int)piVar12 + 1);
    }
    iStack_14 = iStack_14 + 1;
    bVar4 = thunk_FUN_004cc950();
    abStack_b[0] = bVar4;
  }
  piStack_10 = piVar12;
  if (bVar4 == *(byte *)**(undefined4 **)(*param_1 + 0x88)) {
    cVar2 = thunk_FUN_004cc950();
    abStack_b[0] = cVar2;
    piVar12 = piStack_10;
    iVar6 = iStack_14;
    uVar7 = uStack_18;
    if ((piStack_10 == param_3 + 2) && (cVar2 == '0')) {
      cStack_6 = '\x01';
      do {
        iVar6 = iVar6 + -1;
        cVar2 = thunk_FUN_004cc950();
        abStack_b[0] = cVar2;
        piVar12 = piStack_10;
        uVar7 = uStack_18;
      } while (cVar2 == '0');
    }
    while( true ) {
      iStack_14 = iVar6;
      if ((cVar2 < '0') || ('9' < cVar2)) {
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          uVar8 = (int)cVar2 - 0x57;
        }
        else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
          uVar8 = (int)cVar2 - 0x37;
        }
        else {
          uVar8 = 0xffffffff;
        }
      }
      else {
        uVar8 = (int)cVar2 - 0x30;
      }
      if (uVar7 < uVar8) break;
      cStack_6 = '\x01';
      if (piVar12 != piStack_1c) {
        *(char *)piVar12 = (char)uVar8;
        piVar12 = (int *)((int)piVar12 + 1);
      }
      cVar2 = thunk_FUN_004cc950();
      abStack_b[0] = cVar2;
      iVar6 = iStack_14;
    }
  }
  iVar6 = 0;
  if (cStack_6 == '\0') {
    bVar5 = FID_conflict_operator__(&piStack_30);
    if (!bVar5) {
      return 7;
    }
    if (bStack_5 == 0) {
      return 7;
    }
    return 2;
  }
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>::
  unget(param_2,abStack_b[0]);
  uStack_20 = *(undefined4 *)(param_2 + 0x14);
  uStack_24 = *(undefined4 *)(param_2 + 0x10);
  bVar4 = thunk_FUN_004cc950();
  if (bVar4 == 0x45) {
LAB_004c2a55:
    bVar10 = bStack_5 ^ 1;
  }
  else if (bVar4 == 0x50) {
LAB_004c2a50:
    bVar10 = bStack_5;
  }
  else {
    if (bVar4 == 0x65) goto LAB_004c2a55;
    bVar10 = 0;
    if (bVar4 == 0x70) goto LAB_004c2a50;
  }
  abStack_b[0] = bVar4;
  if (bVar10 != 0) {
    bStack_7 = thunk_FUN_004cc950();
    abStack_b[0] = bStack_7;
    if ((bStack_7 == 0x2b) || (uVar11 = CONCAT11(bStack_7,bStack_7), bStack_7 == 0x2d)) {
      abStack_b[0] = thunk_FUN_004cc950();
      uVar11 = CONCAT11(abStack_b[0],abStack_b[0]);
    }
    cStack_6 = '\0';
    bVar4 = abStack_b[0];
    if (abStack_b[0] != 0x30) goto LAB_004c2ab2;
    cStack_6 = '\x01';
    do {
      abStack_b[0] = thunk_FUN_004cc950();
      uVar11 = CONCAT11(abStack_b[0],abStack_b[0]);
    } while (abStack_b[0] == 0x30);
    while( true ) {
      bVar4 = (byte)uVar11;
LAB_004c2ab2:
      cVar2 = (char)uVar11;
      if (((char)bVar4 < '0') || ('9' < (char)(uVar11 >> 8))) {
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          uVar7 = (int)cVar2 - 0x57;
        }
        else {
          if (0x19 < (byte)(cVar2 + 0xbfU)) goto LAB_004c2b0a;
          uVar7 = (int)cVar2 - 0x37;
        }
      }
      else {
        uVar7 = (int)cVar2 - 0x30;
      }
      if (9 < uVar7) goto LAB_004c2b0a;
      cStack_6 = '\x01';
      iVar6 = iVar6 * 10 + uVar7;
      if (0x1450 < iVar6) break;
      abStack_b[0] = thunk_FUN_004cc950();
      uVar11 = CONCAT11(abStack_b[0],abStack_b[0]);
    }
    iVar6 = 0x1451;
LAB_004c2b0a:
    do {
      cVar2 = (char)uVar11;
      if ((byte)(cVar2 - 0x30U) < 10) {
        uVar7 = (int)cVar2 - 0x30;
      }
      else if ((byte)(cVar2 + 0x9fU) < 0x1a) {
        uVar7 = (int)cVar2 - 0x57;
      }
      else {
        if (0x19 < (byte)(cVar2 + 0xbfU)) goto LAB_004c2b4b;
        uVar7 = (int)cVar2 - 0x37;
      }
      if (9 < uVar7) goto LAB_004c2b4b;
      abStack_b[0] = thunk_FUN_004cc950();
      uVar11 = (ushort)abStack_b[0];
    } while( true );
  }
LAB_004c2b73:
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>::
  unget(param_2,abStack_b[0]);
  do {
    piVar13 = piVar12;
    if (piVar13 == param_3 + 2) {
      return 2;
    }
    piVar12 = (int *)((int)piVar13 + -1);
  } while (*(char *)((int)piVar13 + -1) == '\0');
  if (iVar6 < 0x1451) {
    if (-0x1451 < iVar6) {
      iVar9 = 1;
      if (bStack_5 != 0) {
        iVar9 = 4;
      }
      iVar6 = iVar6 + iVar9 * iStack_14;
      if (0x1450 < iVar6) goto LAB_004c2be9;
      if (-0x1451 < iVar6) {
        *param_3 = iVar6;
        param_3[1] = (int)piVar13 - (int)(param_3 + 2);
        return (uint)bStack_5;
      }
    }
    uVar7 = 8;
  }
  else {
LAB_004c2be9:
    uVar7 = 9;
  }
  return uVar7;
LAB_004c2b4b:
  if (bStack_7 == 0x2d) {
    iVar6 = -iVar6;
  }
  if (cStack_6 == '\0') {
    bVar5 = FID_conflict_operator__(&piStack_30);
    if (!bVar5) {
      return 7;
    }
    abStack_b[0] = thunk_FUN_004cc950();
  }
  goto LAB_004c2b73;
}

