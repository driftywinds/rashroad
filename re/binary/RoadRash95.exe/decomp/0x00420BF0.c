
void __fastcall FUN_00420bf0(byte *param_1)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  char *pcVar13;
  byte *pbVar14;
  int iVar15;
  char *pcVar16;
  undefined2 *puVar17;
  int local_c;
  byte local_8 [4];
  
  pbVar11 = param_1 + 1;
  iVar15 = (int)(param_1 + -0x590e18) >> 1;
  if (iVar15 < 9) {
    puVar12 = (undefined2 *)(&DAT_005aa530 + iVar15 * 0x40);
    *puVar12 = 0x1a;
  }
  else {
    if (*param_1 == 0 && *pbVar11 == 0) {
      return;
    }
    iVar5 = (iVar15 + -7) * 0x40;
    puVar12 = (undefined2 *)(&DAT_005aa530 + iVar5);
    puVar17 = (undefined2 *)(iVar5 + 0x5aa52f);
    do {
      puVar6 = puVar17;
      puVar17 = (undefined2 *)((int)puVar6 + 1);
    } while (*(char *)((int)puVar6 + 1) != '\0');
    *(undefined2 *)((int)puVar6 + 1) = DAT_00504394;
    *(undefined1 *)((int)puVar6 + 3) = DAT_00504396;
  }
  bVar1 = *pbVar11;
  if ((bVar1 == 0) || (*param_1 != 0)) {
    uVar4 = DAT_00504390;
  }
  else {
    uVar8 = (uint)bVar1;
    if ((byte)(bVar1 + 0x9f) < 0x1a) {
      local_c = uVar8 - 0x45;
LAB_00420ca4:
      if (-1 < local_c) goto LAB_00420db7;
    }
    else {
      if ((byte)(bVar1 + 0xbf) < 0x1a) {
        local_c = uVar8 - 0x25;
        goto LAB_00420ca4;
      }
      if ((byte)(bVar1 - 0x30) < 10) {
        local_c = uVar8 + 6;
        goto LAB_00420ca4;
      }
      switch(bVar1) {
      case 8:
        local_c = 0x40;
        break;
      case 9:
        local_c = 0x17;
        break;
      default:
        goto switchD_00420d38_caseD_a;
      case 0xd:
        local_c = 0x12;
        break;
      case 0x20:
        local_c = 0x13;
        break;
      case 0x81:
        local_c = 0x45;
        break;
      case 0x82:
        local_c = 0x46;
        break;
      case 0x83:
        local_c = 0x43;
        break;
      case 0x84:
        local_c = 0x42;
        break;
      case 0x85:
        local_c = 0x44;
        break;
      case 0x86:
        local_c = 0x41;
        break;
      case 0x90:
        local_c = 0x14;
        break;
      case 0x91:
        local_c = 0x15;
        break;
      case 0x92:
        local_c = 0x16;
        break;
      case 0x93:
        local_c = 0x1a;
        break;
      case 0x94:
        local_c = 0x18;
        break;
      case 0x95:
        local_c = 0x1b;
        break;
      case 0x96:
        local_c = 0x19;
      }
LAB_00420db7:
      cVar3 = thunk_FUN_00463d50();
      if (cVar3 != '\0') {
        local_8[0] = 5;
        local_8[1] = (char)local_c + '\x01';
        local_8[2] = 0;
        pbVar11 = local_8;
        do {
          bVar1 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (bVar1 != 0);
        uVar8 = (int)pbVar11 - (int)local_8;
        pbVar11 = (byte *)((int)puVar12 + -1);
        do {
          pbVar10 = pbVar11 + 1;
          pbVar11 = pbVar11 + 1;
        } while (*pbVar10 != 0);
        pbVar10 = local_8;
        for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar11 = *(undefined4 *)pbVar10;
          pbVar10 = pbVar10 + 4;
          pbVar11 = pbVar11 + 4;
        }
        puVar12 = (undefined2 *)((int)puVar12 + -1);
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pbVar11 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        do {
          pcVar2 = (char *)((int)puVar12 + 1);
          puVar12 = (undefined2 *)((int)puVar12 + 1);
        } while (*pcVar2 != '\0');
        *puVar12 = DAT_00504390;
        return;
      }
    }
switchD_00420d38_caseD_a:
    uVar4 = DAT_00504390;
    if (iVar15 < 9) {
      pcVar2 = *(char **)(DAT_005cd49c + 0x460);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
    }
    switch(*pbVar11) {
    case 8:
      pcVar2 = *(char **)(DAT_005cd49c + 0x1bc);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 9:
      pcVar2 = *(char **)(DAT_005cd49c + 0x68);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    default:
      local_8[0] = *pbVar11;
      local_8[1] = 0;
      pbVar10 = local_8;
      do {
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      uVar8 = (int)pbVar10 - (int)local_8;
      pbVar10 = (byte *)((int)puVar12 + -1);
      do {
        pbVar14 = pbVar10 + 1;
        pbVar10 = pbVar10 + 1;
      } while (*pbVar14 != 0);
      pbVar14 = local_8;
      for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar10 = *(undefined4 *)pbVar14;
        pbVar14 = pbVar14 + 4;
        pbVar10 = pbVar10 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pbVar10 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        pbVar10 = pbVar10 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0xd:
      pcVar2 = *(char **)(DAT_005cd49c + 0x43c);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x20:
      pcVar2 = *(char **)(DAT_005cd49c + 0x1fc);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x80:
      pcVar2 = *(char **)(DAT_005cd49c + 0x3c0);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x81:
      pcVar2 = *(char **)(DAT_005cd49c + 0x424);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x82:
      pcVar2 = *(char **)(DAT_005cd49c + 0x428);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x83:
      pcVar2 = *(char **)(DAT_005cd49c + 0x430);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x84:
      pcVar2 = *(char **)(DAT_005cd49c + 0x42c);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x85:
      pcVar2 = *(char **)(DAT_005cd49c + 0x434);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x86:
      pcVar2 = *(char **)(DAT_005cd49c + 0x438);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x90:
      pcVar2 = *(char **)(DAT_005cd49c + 0x478);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x91:
      pcVar2 = *(char **)(DAT_005cd49c + 0x47c);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x92:
      pcVar2 = *(char **)(DAT_005cd49c + 0x474);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x93:
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = DAT_00504398;
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x94:
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = DAT_005043a0;
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x95:
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = DAT_0050439c;
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
      break;
    case 0x96:
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = DAT_005043a4;
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      *puVar17 = uVar4;
    }
  }
  if (*param_1 == 0) goto switchD_0042166f_default;
  iVar5 = thunk_FUN_004647c0();
  if ((-1 < iVar5) && (cVar3 = thunk_FUN_00463d50(), cVar3 != '\0')) {
    local_8[0] = 5;
    local_8[1] = (char)iVar5 + '\x01';
    local_8[2] = 0;
    pbVar11 = local_8;
    do {
      bVar1 = *pbVar11;
      pbVar11 = pbVar11 + 1;
    } while (bVar1 != 0);
    uVar8 = (int)pbVar11 - (int)local_8;
    pbVar11 = (byte *)((int)puVar12 + -1);
    do {
      pbVar10 = pbVar11 + 1;
      pbVar11 = pbVar11 + 1;
    } while (*pbVar10 != 0);
    pbVar10 = local_8;
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar11 = pbVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar11 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    }
    switch(*param_1) {
    case 0x25:
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      uVar4 = DAT_005043a0;
      break;
    case 0x26:
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      uVar4 = DAT_0050439c;
      break;
    case 0x27:
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      uVar4 = DAT_005043a4;
      break;
    case 0x28:
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      uVar4 = DAT_00504398;
      break;
    default:
      goto switchD_00421418_default;
    }
    *puVar17 = uVar4;
switchD_00421418_default:
    puVar12 = (undefined2 *)((int)puVar12 + -1);
    do {
      pcVar2 = (char *)((int)puVar12 + 1);
      puVar12 = (undefined2 *)((int)puVar12 + 1);
    } while (*pcVar2 != '\0');
    *puVar12 = DAT_00504390;
    return;
  }
  uVar4 = DAT_00504390;
  if (iVar15 < 9) {
    pcVar2 = *(char **)(DAT_005cd49c + 0x464);
    pcVar9 = pcVar2;
    do {
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    pcVar16 = (char *)((int)puVar12 + -1);
    do {
      pcVar13 = pcVar16 + 1;
      pcVar16 = pcVar16 + 1;
    } while (*pcVar13 != '\0');
    pcVar13 = pcVar2;
    for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar16 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar16 = pcVar16 + 1;
    }
    puVar17 = (undefined2 *)((int)puVar12 + -1);
    do {
      pcVar2 = (char *)((int)puVar17 + 1);
      puVar17 = (undefined2 *)((int)puVar17 + 1);
    } while (*pcVar2 != '\0');
    *puVar17 = uVar4;
  }
  bVar1 = *param_1;
  if (bVar1 < 0x29) {
    if (bVar1 < 0x21) {
      thunk_FUN_00411350(local_8,&DAT_005043a8,bVar1);
      uVar4 = DAT_00504390;
      if ((((iVar15 != 2) && (iVar15 != 9)) && (iVar15 != 3)) && (iVar15 != 10)) {
        pcVar2 = *(char **)(DAT_005cd49c + 0x470);
        pcVar9 = pcVar2;
        do {
          cVar3 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar3 != '\0');
        pcVar16 = (char *)((int)puVar12 + -1);
        do {
          pcVar13 = pcVar16 + 1;
          pcVar16 = pcVar16 + 1;
        } while (*pcVar13 != '\0');
        pcVar13 = pcVar2;
        for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar16 = pcVar16 + 1;
        }
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        *puVar17 = uVar4;
      }
      pbVar10 = local_8;
      do {
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      uVar8 = (int)pbVar10 - (int)local_8;
      pbVar10 = (byte *)((int)puVar12 + -1);
      do {
        pbVar14 = pbVar10 + 1;
        pbVar10 = pbVar10 + 1;
      } while (*pbVar14 != 0);
      pbVar14 = local_8;
      for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar10 = *(undefined4 *)pbVar14;
        pbVar14 = pbVar14 + 4;
        pbVar10 = pbVar10 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pbVar10 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        pbVar10 = pbVar10 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
    }
    else {
      if (bVar1 < 0x25) {
        pcVar2 = *(char **)(DAT_005cd49c + 0x46c);
        pcVar9 = pcVar2;
        do {
          cVar3 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar3 != '\0');
        pcVar16 = (char *)((int)puVar12 + -1);
        do {
          pcVar13 = pcVar16 + 1;
          pcVar16 = pcVar16 + 1;
        } while (*pcVar13 != '\0');
        pcVar13 = pcVar2;
        for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar16 = pcVar16 + 1;
        }
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        *puVar17 = uVar4;
      }
      switch(*param_1) {
      case 0x21:
      case 0x25:
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        *puVar17 = DAT_005043a0;
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        break;
      case 0x22:
      case 0x26:
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        *puVar17 = DAT_0050439c;
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        break;
      case 0x23:
      case 0x27:
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        *puVar17 = DAT_005043a4;
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        break;
      case 0x24:
      case 0x28:
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        *puVar17 = DAT_00504398;
        puVar17 = (undefined2 *)((int)puVar12 + -1);
        do {
          pcVar2 = (char *)((int)puVar17 + 1);
          puVar17 = (undefined2 *)((int)puVar17 + 1);
        } while (*pcVar2 != '\0');
        break;
      default:
        goto switchD_0042166f_default;
      }
    }
  }
  else {
    if (bVar1 == 0x29) {
      pcVar2 = *(char **)(DAT_005cd49c + 0x490);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
LAB_004215aa:
      *puVar17 = uVar4;
    }
    else if (bVar1 == 0x2a) {
      pcVar2 = *(char **)(DAT_005cd49c + 0x494);
      pcVar9 = pcVar2;
      do {
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      pcVar16 = (char *)((int)puVar12 + -1);
      do {
        pcVar13 = pcVar16 + 1;
        pcVar16 = pcVar16 + 1;
      } while (*pcVar13 != '\0');
      pcVar13 = pcVar2;
      for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar16 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar16 = pcVar16 + 1;
      }
      puVar17 = (undefined2 *)((int)puVar12 + -1);
      do {
        pcVar2 = (char *)((int)puVar17 + 1);
        puVar17 = (undefined2 *)((int)puVar17 + 1);
      } while (*pcVar2 != '\0');
      goto LAB_004215aa;
    }
    pcVar2 = *(char **)(DAT_005cd49c + 0x468);
    pcVar9 = pcVar2;
    do {
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    pcVar16 = (char *)((int)puVar12 + -1);
    do {
      pcVar13 = pcVar16 + 1;
      pcVar16 = pcVar16 + 1;
    } while (*pcVar13 != '\0');
    pcVar13 = pcVar2;
    for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar16 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar16 = pcVar16 + 1;
    }
    puVar17 = (undefined2 *)((int)puVar12 + -1);
    do {
      pcVar2 = (char *)((int)puVar17 + 1);
      puVar17 = (undefined2 *)((int)puVar17 + 1);
    } while (*pcVar2 != '\0');
  }
  *puVar17 = uVar4;
switchD_0042166f_default:
  if ((*pbVar11 == 0) && (*param_1 == 0)) {
    pcVar2 = *(char **)(DAT_005cd49c + 0x600);
    pcVar9 = pcVar2;
    do {
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    pcVar16 = (char *)((int)puVar12 + -1);
    do {
      pcVar13 = pcVar16 + 1;
      pcVar16 = pcVar16 + 1;
    } while (*pcVar13 != '\0');
    pcVar13 = pcVar2;
    for (uVar8 = (uint)((int)pcVar9 - (int)pcVar2) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar16 = pcVar16 + 4;
    }
    puVar12 = (undefined2 *)((int)puVar12 + -1);
    for (uVar8 = (int)pcVar9 - (int)pcVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar16 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar16 = pcVar16 + 1;
    }
    do {
      pcVar2 = (char *)((int)puVar12 + 1);
      puVar12 = (undefined2 *)((int)puVar12 + 1);
    } while (*pcVar2 != '\0');
    *puVar12 = uVar4;
  }
  return;
}

