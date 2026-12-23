
uint thunk_FUN_004c145b(int *param_1,
                       input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>
                       *param_2,int *param_3)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  ushort uVar10;
  int *piVar11;
  int *piVar12;
  input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_> *piStack_30;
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
  
  cVar2 = thunk_FUN_004d0024();
  if (cVar2 == '\0') {
    return 7;
  }
  uStack_20 = *(undefined4 *)(param_2 + 0x14);
  uStack_24 = *(undefined4 *)(param_2 + 0x10);
  cVar2 = __crt_strtox::
          input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                    (param_2);
  pbStack_2c = abStack_b;
  puStack_28 = &uStack_24;
  piStack_30 = param_2;
  while( true ) {
    abStack_b[0] = cVar2;
    iVar5 = thunk_FUN_004bec73(cVar2,8,param_1);
    if (iVar5 == 0) break;
    cVar2 = __crt_strtox::
            input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                      (param_2);
  }
  piStack_1c = param_3 + 0xc2;
  *(bool *)piStack_1c = abStack_b[0] == 0x2d;
  if ((abStack_b[0] == 0x2d) || (bVar3 = abStack_b[0], abStack_b[0] == 0x2b)) {
    bVar3 = __crt_strtox::
            input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                      (param_2);
    abStack_b[0] = bVar3;
  }
  if ((bVar3 == 0x49) || (bVar3 == 0x69)) {
    uVar6 = thunk_FUN_004c3aff(abStack_b,param_2,uStack_24,uStack_20);
    return uVar6;
  }
  if ((bVar3 == 0x4e) || (bVar3 == 0x6e)) {
    uVar6 = thunk_FUN_004c3ed5(abStack_b,param_2,uStack_24,uStack_20);
    return uVar6;
  }
  bStack_5 = 0;
  if (bVar3 == 0x30) {
    iStack_14 = *(int *)(param_2 + 0x14);
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    cVar2 = __crt_strtox::
            input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                      (param_2);
    uStack_18 = CONCAT31(uStack_18._1_3_,cVar2);
    if ((cVar2 == 'x') || (cVar2 == 'X')) {
      bStack_5 = 1;
      bVar3 = __crt_strtox::
              input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                        (param_2);
      abStack_b[0] = bVar3;
      uStack_20 = iStack_14;
      uStack_24 = uVar1;
    }
    else {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
      unget(param_2,cVar2);
      bVar3 = abStack_b[0];
    }
  }
  piStack_10 = param_3 + 2;
  iStack_14 = 0;
  cStack_6 = '\0';
  if (bVar3 == 0x30) {
    cStack_6 = '\x01';
    do {
      bVar3 = __crt_strtox::
              input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                        (param_2);
      abStack_b[0] = bVar3;
    } while (bVar3 == 0x30);
  }
  piVar12 = piStack_1c;
  uStack_18 = 9;
  if (bStack_5 != 0) {
    uStack_18 = 0xf;
  }
  piVar11 = piStack_10;
  while( true ) {
    if ((byte)(bVar3 - 0x30) < 10) {
      uVar6 = (int)(char)bVar3 - 0x30;
    }
    else if ((byte)(bVar3 + 0x9f) < 0x1a) {
      uVar6 = (int)(char)bVar3 - 0x57;
    }
    else if ((byte)(bVar3 + 0xbf) < 0x1a) {
      uVar6 = (int)(char)bVar3 - 0x37;
    }
    else {
      uVar6 = 0xffffffff;
    }
    if (uStack_18 < uVar6) break;
    cStack_6 = '\x01';
    if (piVar11 != piVar12) {
      *(char *)piVar11 = (char)uVar6;
      piVar11 = (int *)((int)piVar11 + 1);
    }
    iStack_14 = iStack_14 + 1;
    bVar3 = __crt_strtox::
            input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                      (param_2);
    abStack_b[0] = bVar3;
  }
  piStack_10 = piVar11;
  if (bVar3 == *(byte *)**(undefined4 **)(*param_1 + 0x88)) {
    cVar2 = __crt_strtox::
            input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                      (param_2);
    abStack_b[0] = cVar2;
    if ((piStack_10 == param_3 + 2) && (cVar2 == '0')) {
      cStack_6 = '\x01';
      iVar5 = iStack_14;
      do {
        iVar5 = iVar5 + -1;
        cVar2 = __crt_strtox::
                input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                          (param_2);
        abStack_b[0] = cVar2;
      } while (cVar2 == '0');
      iStack_14 = iVar5;
    }
    uVar6 = uStack_18;
    piVar11 = piStack_10;
    while( true ) {
      if ((cVar2 < '0') || ('9' < cVar2)) {
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          uVar7 = (int)cVar2 - 0x57;
        }
        else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
          uVar7 = (int)cVar2 - 0x37;
        }
        else {
          uVar7 = 0xffffffff;
        }
      }
      else {
        uVar7 = (int)cVar2 - 0x30;
      }
      if (uVar6 < uVar7) break;
      cStack_6 = '\x01';
      if (piVar11 != piStack_1c) {
        *(char *)piVar11 = (char)uVar7;
        piVar11 = (int *)((int)piVar11 + 1);
      }
      cVar2 = __crt_strtox::
              input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                        (param_2);
      abStack_b[0] = cVar2;
    }
  }
  iVar5 = 0;
  if (cStack_6 == '\0') {
    bVar4 = FID_conflict_operator__(&piStack_30);
    if (!bVar4) {
      return 7;
    }
    if (bStack_5 == 0) {
      return 7;
    }
    return 2;
  }
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
  unget(param_2,abStack_b[0]);
  uStack_20 = *(undefined4 *)(param_2 + 0x14);
  uStack_24 = *(undefined4 *)(param_2 + 0x10);
  bVar3 = __crt_strtox::
          input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                    (param_2);
  if (bVar3 == 0x45) {
LAB_004c1703:
    bVar9 = bStack_5 ^ 1;
  }
  else if (bVar3 == 0x50) {
LAB_004c16fe:
    bVar9 = bStack_5;
  }
  else {
    if (bVar3 == 0x65) goto LAB_004c1703;
    bVar9 = 0;
    if (bVar3 == 0x70) goto LAB_004c16fe;
  }
  abStack_b[0] = bVar3;
  if (bVar9 != 0) {
    bStack_7 = __crt_strtox::
               input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::get
                         (param_2);
    abStack_b[0] = bStack_7;
    if ((bStack_7 == 0x2b) || (uVar10 = CONCAT11(bStack_7,bStack_7), bStack_7 == 0x2d)) {
      abStack_b[0] = __crt_strtox::
                     input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>
                     ::get(param_2);
      uVar10 = CONCAT11(abStack_b[0],abStack_b[0]);
    }
    cStack_6 = '\0';
    bVar3 = abStack_b[0];
    if (abStack_b[0] != 0x30) goto LAB_004c1760;
    cStack_6 = '\x01';
    do {
      abStack_b[0] = __crt_strtox::
                     input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>
                     ::get(param_2);
      uVar10 = CONCAT11(abStack_b[0],abStack_b[0]);
    } while (abStack_b[0] == 0x30);
    while( true ) {
      bVar3 = (byte)uVar10;
LAB_004c1760:
      cVar2 = (char)uVar10;
      if (((char)bVar3 < '0') || ('9' < (char)(uVar10 >> 8))) {
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          uVar6 = (int)cVar2 - 0x57;
        }
        else {
          if (0x19 < (byte)(cVar2 + 0xbfU)) goto LAB_004c17b8;
          uVar6 = (int)cVar2 - 0x37;
        }
      }
      else {
        uVar6 = (int)cVar2 - 0x30;
      }
      if (9 < uVar6) goto LAB_004c17b8;
      cStack_6 = '\x01';
      iVar5 = iVar5 * 10 + uVar6;
      if (0x1450 < iVar5) break;
      abStack_b[0] = __crt_strtox::
                     input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>
                     ::get(param_2);
      uVar10 = CONCAT11(abStack_b[0],abStack_b[0]);
    }
    iVar5 = 0x1451;
LAB_004c17b8:
    do {
      cVar2 = (char)uVar10;
      if ((byte)(cVar2 - 0x30U) < 10) {
        uVar6 = (int)cVar2 - 0x30;
      }
      else if ((byte)(cVar2 + 0x9fU) < 0x1a) {
        uVar6 = (int)cVar2 - 0x57;
      }
      else {
        if (0x19 < (byte)(cVar2 + 0xbfU)) goto LAB_004c17f9;
        uVar6 = (int)cVar2 - 0x37;
      }
      if (9 < uVar6) goto LAB_004c17f9;
      abStack_b[0] = __crt_strtox::
                     input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>
                     ::get(param_2);
      uVar10 = (ushort)abStack_b[0];
    } while( true );
  }
LAB_004c1821:
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
  unget(param_2,abStack_b[0]);
  do {
    piVar12 = piVar11;
    if (piVar12 == param_3 + 2) {
      return 2;
    }
    piVar11 = (int *)((int)piVar12 + -1);
  } while (*(char *)((int)piVar12 + -1) == '\0');
  if (iVar5 < 0x1451) {
    if (-0x1451 < iVar5) {
      iVar8 = 1;
      if (bStack_5 != 0) {
        iVar8 = 4;
      }
      iVar5 = iVar5 + iVar8 * iStack_14;
      if (0x1450 < iVar5) goto LAB_004c1897;
      if (-0x1451 < iVar5) {
        *param_3 = iVar5;
        param_3[1] = (int)piVar12 - (int)(param_3 + 2);
        return (uint)bStack_5;
      }
    }
    uVar6 = 8;
  }
  else {
LAB_004c1897:
    uVar6 = 9;
  }
  return uVar6;
LAB_004c17f9:
  if (bStack_7 == 0x2d) {
    iVar5 = -iVar5;
  }
  if (cStack_6 == '\0') {
    bVar4 = FID_conflict_operator__(&piStack_30);
    if (!bVar4) {
      return 7;
    }
    abStack_b[0] = __crt_strtox::
                   input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>_>::
                   get(param_2);
  }
  goto LAB_004c1821;
}

