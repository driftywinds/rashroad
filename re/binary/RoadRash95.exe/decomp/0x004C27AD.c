
/* WARNING: Type propagation algorithm not settling */

uint FUN_004c27ad(int *param_1,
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
  input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_> *local_30;
  byte *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  byte local_b [4];
  byte local_7;
  char local_6;
  byte local_5;
  
  cVar2 = thunk_FUN_004d0076();
  if (cVar2 == '\0') {
    return 7;
  }
  local_20 = *(undefined4 *)(param_2 + 0x14);
  local_24 = *(undefined4 *)(param_2 + 0x10);
  uVar3 = thunk_FUN_004cc950();
  local_2c = local_b;
  local_28 = &local_24;
  local_30 = param_2;
  while( true ) {
    local_b[0] = uVar3;
    iVar6 = thunk_FUN_004bec73(uVar3,8,param_1);
    if (iVar6 == 0) break;
    uVar3 = thunk_FUN_004cc950();
  }
  local_1c = param_3 + 0xc2;
  *(bool *)local_1c = local_b[0] == 0x2d;
  if ((local_b[0] == 0x2d) || (bVar4 = local_b[0], local_b[0] == 0x2b)) {
    bVar4 = thunk_FUN_004cc950();
    local_b[0] = bVar4;
  }
  if ((bVar4 == 0x49) || (bVar4 == 0x69)) {
    uVar7 = thunk_FUN_004c3be8(local_b,param_2,local_24,local_20);
    return uVar7;
  }
  if ((bVar4 == 0x4e) || (bVar4 == 0x6e)) {
    uVar7 = thunk_FUN_004c401f(local_b,param_2,local_24,local_20);
    return uVar7;
  }
  local_5 = 0;
  if (bVar4 == 0x30) {
    local_14 = *(int *)(param_2 + 0x14);
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    cVar2 = thunk_FUN_004cc950();
    local_18 = CONCAT31(local_18._1_3_,cVar2);
    if ((cVar2 == 'x') || (cVar2 == 'X')) {
      local_5 = 1;
      bVar4 = thunk_FUN_004cc950();
      local_b[0] = bVar4;
      local_20 = local_14;
      local_24 = uVar1;
    }
    else {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>::
      unget(param_2,cVar2);
      bVar4 = local_b[0];
    }
  }
  local_10 = param_3 + 2;
  local_14 = 0;
  local_6 = '\0';
  if (bVar4 == 0x30) {
    local_6 = '\x01';
    do {
      bVar4 = thunk_FUN_004cc950();
      local_b[0] = bVar4;
    } while (bVar4 == 0x30);
  }
  piVar13 = local_1c;
  local_18 = 9;
  if (local_5 != 0) {
    local_18 = 0xf;
  }
  piVar12 = local_10;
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
    if (local_18 < uVar7) break;
    local_6 = '\x01';
    if (piVar12 != piVar13) {
      *(char *)piVar12 = (char)uVar7;
      piVar12 = (int *)((int)piVar12 + 1);
    }
    local_14 = local_14 + 1;
    bVar4 = thunk_FUN_004cc950();
    local_b[0] = bVar4;
  }
  local_10 = piVar12;
  if (bVar4 == *(byte *)**(undefined4 **)(*param_1 + 0x88)) {
    cVar2 = thunk_FUN_004cc950();
    local_b[0] = cVar2;
    piVar12 = local_10;
    iVar6 = local_14;
    uVar7 = local_18;
    if ((local_10 == param_3 + 2) && (cVar2 == '0')) {
      local_6 = '\x01';
      do {
        iVar6 = iVar6 + -1;
        cVar2 = thunk_FUN_004cc950();
        local_b[0] = cVar2;
        piVar12 = local_10;
        uVar7 = local_18;
      } while (cVar2 == '0');
    }
    while( true ) {
      local_14 = iVar6;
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
      local_6 = '\x01';
      if (piVar12 != local_1c) {
        *(char *)piVar12 = (char)uVar8;
        piVar12 = (int *)((int)piVar12 + 1);
      }
      cVar2 = thunk_FUN_004cc950();
      local_b[0] = cVar2;
      iVar6 = local_14;
    }
  }
  iVar6 = 0;
  if (local_6 == '\0') {
    bVar5 = FID_conflict_operator__(&local_30);
    if (!bVar5) {
      return 7;
    }
    if (local_5 == 0) {
      return 7;
    }
    return 2;
  }
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>::
  unget(param_2,local_b[0]);
  local_20 = *(undefined4 *)(param_2 + 0x14);
  local_24 = *(undefined4 *)(param_2 + 0x10);
  bVar4 = thunk_FUN_004cc950();
  if (bVar4 == 0x45) {
LAB_004c2a55:
    bVar10 = local_5 ^ 1;
  }
  else if (bVar4 == 0x50) {
LAB_004c2a50:
    bVar10 = local_5;
  }
  else {
    if (bVar4 == 0x65) goto LAB_004c2a55;
    bVar10 = 0;
    if (bVar4 == 0x70) goto LAB_004c2a50;
  }
  local_b[0] = bVar4;
  if (bVar10 != 0) {
    local_7 = thunk_FUN_004cc950();
    local_b[0] = local_7;
    if ((local_7 == 0x2b) || (uVar11 = CONCAT11(local_7,local_7), local_7 == 0x2d)) {
      local_b[0] = thunk_FUN_004cc950();
      uVar11 = CONCAT11(local_b[0],local_b[0]);
    }
    local_6 = '\0';
    bVar4 = local_b[0];
    if (local_b[0] != 0x30) goto LAB_004c2ab2;
    local_6 = '\x01';
    do {
      local_b[0] = thunk_FUN_004cc950();
      uVar11 = CONCAT11(local_b[0],local_b[0]);
    } while (local_b[0] == 0x30);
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
      local_6 = '\x01';
      iVar6 = iVar6 * 10 + uVar7;
      if (0x1450 < iVar6) break;
      local_b[0] = thunk_FUN_004cc950();
      uVar11 = CONCAT11(local_b[0],local_b[0]);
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
      local_b[0] = thunk_FUN_004cc950();
      uVar11 = (ushort)local_b[0];
    } while( true );
  }
LAB_004c2b73:
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>_>::
  unget(param_2,local_b[0]);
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
      if (local_5 != 0) {
        iVar9 = 4;
      }
      iVar6 = iVar6 + iVar9 * local_14;
      if (0x1450 < iVar6) goto LAB_004c2be9;
      if (-0x1451 < iVar6) {
        *param_3 = iVar6;
        param_3[1] = (int)piVar13 - (int)(param_3 + 2);
        return (uint)local_5;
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
  if (local_7 == 0x2d) {
    iVar6 = -iVar6;
  }
  if (local_6 == '\0') {
    bVar5 = FID_conflict_operator__(&local_30);
    if (!bVar5) {
      return 7;
    }
    local_b[0] = thunk_FUN_004cc950();
  }
  goto LAB_004c2b73;
}

