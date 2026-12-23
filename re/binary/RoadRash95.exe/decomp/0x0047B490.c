
void __fastcall FUN_0047b490(int *param_1)

{
  float *pfVar1;
  undefined2 *puVar2;
  int *piVar3;
  double *pdVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float *pfVar14;
  short *psVar15;
  undefined2 *puVar16;
  int *piVar17;
  undefined4 *local_2c;
  int *local_1c;
  double *local_18;
  int *local_14;
  int local_10;
  undefined1 *local_c;
  int local_8;
  
  local_8 = 0;
  local_c = (undefined1 *)0x0;
  local_10 = 0;
  if (0 < param_1[8]) {
    local_2c = (undefined4 *)(param_1[0x31] + 0x24);
    local_1c = (int *)(param_1[0x66] + 0x2c);
    do {
      switch(*local_2c) {
      case 1:
        local_c = &LAB_0040340e;
        local_8 = 0;
        break;
      case 2:
        local_c = &LAB_00404606;
        local_8 = 0;
        break;
      default:
        *(undefined4 *)(*param_1 + 0x14) = 6;
        *(undefined4 *)(*param_1 + 0x18) = *local_2c;
LAB_0047b5a5:
        (**(code **)*param_1)();
        break;
      case 4:
        local_c = &LAB_00405696;
        local_8 = 0;
        break;
      case 8:
        iVar6 = param_1[0x11];
        if (iVar6 == 0) {
          local_c = &LAB_0040265d;
          local_8 = 0;
        }
        else if (iVar6 == 1) {
          local_c = &LAB_00404f93;
          local_8 = 1;
        }
        else {
          if (iVar6 != 2) {
            *(undefined4 *)(*param_1 + 0x14) = 0x2d;
            goto LAB_0047b5a5;
          }
          local_c = &LAB_004032a6;
          local_8 = 2;
        }
      }
      dVar13 = DAT_0056f588;
      dVar12 = DAT_0056f578;
      dVar11 = DAT_0056f568;
      dVar10 = DAT_0056f558;
      dVar9 = DAT_0056f548;
      dVar8 = DAT_0056f538;
      local_1c[-10] = (int)local_c;
      if (((*(char *)(local_2c + 3) != '\0') && (*local_1c != local_8)) &&
         (iVar6 = local_2c[10], iVar6 != 0)) {
        *local_1c = local_8;
        if (local_8 == 0) {
          piVar17 = &DAT_00570e64;
          puVar16 = (undefined2 *)(local_2c[0xb] + 4);
          do {
            puVar16[-2] = *(undefined2 *)(iVar6 + piVar17[-1] * 2);
            puVar16[-1] = *(undefined2 *)(iVar6 + *piVar17 * 2);
            *puVar16 = *(undefined2 *)(iVar6 + piVar17[1] * 2);
            piVar3 = piVar17 + 2;
            piVar17 = piVar17 + 4;
            puVar16[1] = *(undefined2 *)(iVar6 + *piVar3 * 2);
            puVar16 = puVar16 + 4;
          } while ((int)piVar17 < 0x570f64);
        }
        else if (local_8 == 1) {
          iVar7 = local_2c[0xb];
          piVar17 = &DAT_00570e64;
          psVar15 = &DAT_0056f452;
          puVar16 = (undefined2 *)(iVar7 + 4);
          do {
            puVar2 = puVar16 + 4;
            puVar16[-2] = (short)((int)((uint)*(ushort *)(iVar6 + piVar17[-1] * 2) *
                                        (int)psVar15[-1] + 0x800) >> 0xc);
            puVar16[-1] = (short)((int)((uint)*(ushort *)(iVar6 + *piVar17 * 2) * (int)*psVar15 +
                                       0x800) >> 0xc);
            *puVar16 = (short)((int)((uint)*(ushort *)(iVar6 + piVar17[1] * 2) *
                                     (int)*(short *)(((int)&UNK_0056f448 - iVar7) + (int)puVar2) +
                                    0x800) >> 0xc);
            piVar3 = piVar17 + 2;
            piVar17 = piVar17 + 4;
            puVar16[1] = (short)((int)((uint)*(ushort *)(iVar6 + *piVar3 * 2) *
                                       (int)*(short *)(((int)&UNK_0056f44a - iVar7) + (int)puVar2) +
                                      0x800) >> 0xc);
            psVar15 = psVar15 + 4;
            puVar16 = puVar2;
          } while ((int)piVar17 < 0x570f64);
        }
        else if (local_8 == 2) {
          iVar7 = local_2c[0xb];
          local_14 = &DAT_00570e64;
          local_18 = (double *)&DAT_0056f4d0;
          pfVar14 = (float *)(iVar7 + 8);
          do {
            pfVar1 = pfVar14 + 8;
            pdVar4 = local_18 + 1;
            dVar5 = *local_18;
            pfVar14[-2] = (float)((double)*(ushort *)(iVar6 + local_14[-1] * 2) * dVar5);
            pfVar14[-1] = (float)((double)*(ushort *)(iVar6 + *local_14 * 2) * dVar5 * dVar13);
            *pfVar14 = (float)((double)*(ushort *)
                                        (iVar6 + *(int *)(((int)&UNK_00570e40 - iVar7) + (int)pfVar1
                                                         ) * 2) * dVar5 * dVar12);
            pfVar14[1] = (float)((double)*(ushort *)
                                          (iVar6 + *(int *)(((int)&UNK_00570e44 - iVar7) +
                                                           (int)pfVar1) * 2) * dVar5 * dVar11);
            pfVar14[2] = (float)((double)*(ushort *)
                                          (iVar6 + *(int *)(((int)&UNK_00570e48 - iVar7) +
                                                           (int)pfVar1) * 2) * dVar5);
            pfVar14[3] = (float)((double)*(ushort *)
                                          (iVar6 + *(int *)(((int)&UNK_00570e4c - iVar7) +
                                                           (int)pfVar1) * 2) * dVar5 * dVar10);
            pfVar14[4] = (float)((double)*(ushort *)
                                          (iVar6 + *(int *)(((int)&UNK_00570e50 - iVar7) +
                                                           (int)pfVar1) * 2) * dVar5 * dVar9);
            pfVar14[5] = (float)((double)*(ushort *)
                                          (iVar6 + *(int *)(((int)&UNK_00570e54 - iVar7) +
                                                           (int)pfVar1) * 2) * dVar5 * dVar8);
            pfVar14 = pfVar1;
            local_18 = pdVar4;
            local_14 = local_14 + 8;
          } while ((int)pdVar4 < 0x56f510);
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x2d;
          (**(code **)*param_1)();
        }
      }
      local_10 = local_10 + 1;
      local_1c = local_1c + 1;
      local_2c = local_2c + 0x15;
    } while (local_10 < param_1[8]);
  }
  return;
}

