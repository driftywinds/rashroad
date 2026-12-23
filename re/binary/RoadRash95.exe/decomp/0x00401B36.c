
uint thunk_FUN_00493ebb(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  
  while( true ) {
    uVar4 = 0;
    if (*DAT_005d56b0 == '_') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      uVar4 = 0x4000;
    }
    cVar2 = *DAT_005d56b0;
    if (('@' < cVar2) && (cVar2 < '[')) {
      uVar8 = (int)cVar2 - 0x41;
      DAT_005d56b0 = DAT_005d56b0 + 1;
      uVar6 = uVar4 | 0xa000;
      if ((uVar8 & 1) == 0) {
        uVar6 = uVar4 | 0x8000;
      }
      if (0x17 < (int)uVar8) {
        return uVar6;
      }
      uVar5 = uVar6 | 0x800;
      uVar4 = uVar8 & 0x18;
      if (uVar4 == 0) {
        uVar5 = uVar6 | 0x840;
      }
      else if (uVar4 == 8) {
        uVar5 = uVar6 | 0x880;
      }
      else if (uVar4 != 0x10) {
        return 0xffff;
      }
      uVar8 = uVar8 & 6;
      if (uVar8 == 0) {
        return uVar5;
      }
      if (uVar8 == 2) {
        return uVar5 | 0x200;
      }
      if (uVar8 == 4) {
        return uVar5 | 0x100;
      }
      if (uVar8 == 6) {
        return uVar5 | 0x400;
      }
      return 0xffff;
    }
    if (cVar2 != '$') {
      if ((byte)(cVar2 - 0x30U) < 9) {
        DAT_005d56b0 = DAT_005d56b0 + 1;
        switch(cVar2) {
        case '0':
          return 0x800;
        case '1':
          return 0x1000;
        case '2':
          return 0;
        case '3':
          return 0x4000;
        case '4':
          return 0x2000;
        case '5':
          return 0x6000;
        case '6':
          return 0x6800;
        case '7':
          return 0x7000;
        case '8':
          return 0x7800;
        default:
          return 0xffff;
        }
      }
      if (cVar2 == '9') {
        DAT_005d56b0 = DAT_005d56b0 + 1;
        return 0xfffd;
      }
      if (cVar2 == ';') {
        DAT_005d56b0 = DAT_005d56b0 + 1;
        return 0x6c00;
      }
      return (cVar2 != '\0') + 0xfffe;
    }
    pbVar9 = DAT_005d56b0 + 1;
    bVar3 = *pbVar9;
    if ('5' < (char)bVar3) break;
    iVar7 = 0;
    if (bVar3 == 0x35) goto LAB_004940db;
    if (bVar3 == 0) {
      DAT_005d56b0 = pbVar9;
      return 0xfffe;
    }
    if (bVar3 != 0x24) {
      if ((((bVar3 != 0x30) && (bVar3 != 0x31)) && (bVar3 != 0x32)) &&
         ((bVar3 != 0x33 && (bVar3 != 0x34)))) {
        DAT_005d56b0 = pbVar9;
        return 0xffff;
      }
      goto LAB_004940db;
    }
    pcVar1 = (char *)(DAT_005d56b0 + 2);
    if (DAT_005d56b0[2] == 'P') {
      pcVar1 = (char *)(DAT_005d56b0 + 3);
    }
    DAT_005d56b0 = (byte *)pcVar1;
    cVar2 = *DAT_005d56b0;
    if (cVar2 < 'N') {
      if (cVar2 != 'M') {
        if (cVar2 == '\0') {
          return 0xfffe;
        }
        if ((cVar2 != 'F') && (cVar2 != 'H')) {
          if (cVar2 == 'J') goto LAB_0049402a;
          if (cVar2 != 'L') {
            return 0xffff;
          }
        }
      }
    }
    else {
      if ((cVar2 == 'N') || (cVar2 == 'O')) {
LAB_0049402a:
        DAT_005d56b0 = DAT_005d56b0 + 1;
        bVar3 = *DAT_005d56b0;
        if ((char)bVar3 < '0') {
          if (bVar3 == 0) {
            return 0xfffe;
          }
        }
        else if ((char)bVar3 < ':') {
          cVar2 = thunk_FUN_00494c82((char)(bVar3 - 0x30) + 1);
          if (cVar2 == '\0') {
            return 0xfffe;
          }
          uVar4 = thunk_FUN_00493ebb();
          return uVar4 | 0x10000;
        }
        uVar6 = 0xffff;
        goto LAB_00494158;
      }
      if (cVar2 != 'Q') {
        if (cVar2 != 'h') {
          return 0xffff;
        }
        DAT_005d56c4 = 0;
      }
    }
    DAT_005d56b0 = DAT_005d56b0 + 1;
  }
  if (bVar3 == 0x41) {
    uVar6 = uVar4 | 0x9000;
    DAT_005d56b0 = pbVar9;
    goto LAB_00494158;
  }
  if (bVar3 == 0x42) {
    uVar6 = uVar4 | 0x9800;
    DAT_005d56b0 = pbVar9;
    goto LAB_00494158;
  }
  if (bVar3 == 0x43) {
    uVar6 = 0x7c00;
    DAT_005d56b0 = pbVar9;
    goto LAB_00494158;
  }
  if (bVar3 == 0x44) {
    uVar6 = uVar4 | 0x9100;
    DAT_005d56b0 = pbVar9;
    goto LAB_00494158;
  }
  if (bVar3 == 0x45) {
    uVar6 = uVar4 | 0x9200;
    DAT_005d56b0 = pbVar9;
    goto LAB_00494158;
  }
  if (bVar3 != 0x52) {
    DAT_005d56b0 = pbVar9;
    return 0xffff;
  }
  pbVar9 = DAT_005d56b0 + 2;
  bVar3 = *pbVar9;
  if (((char)bVar3 < '0') || (iVar7 = 1, '5' < (char)bVar3)) {
    DAT_005d56b0 = pbVar9;
    return (bVar3 != 0) + 0xfffe;
  }
LAB_004940db:
  DAT_005d56b0 = pbVar9;
  uVar4 = (iVar7 + 5) * 0x100 | uVar4;
  uVar6 = uVar4 | 0xa800;
  if ((bVar3 & 1) == 0) {
    uVar6 = uVar4 | 0x8800;
  }
  bVar3 = bVar3 & 6;
  if (bVar3 == 0) {
    uVar6 = uVar6 | 0x40;
  }
  else if (bVar3 == 2) {
    uVar6 = uVar6 | 0x80;
  }
  else if (bVar3 != 4) {
    return 0xffff;
  }
LAB_00494158:
  DAT_005d56b0 = DAT_005d56b0 + 1;
  return uVar6;
}

