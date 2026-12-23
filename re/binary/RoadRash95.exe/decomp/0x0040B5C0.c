
int __fastcall FUN_0040b5c0(int *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  byte *pbVar5;
  ushort *puVar6;
  ushort *puVar7;
  byte *pbVar8;
  short local_1a;
  byte *local_18;
  uint local_10;
  ushort *local_8;
  ushort *local_4;
  
  iVar2 = 1;
  puVar6 = (ushort *)((int)param_1 + ((uint)param_2[1] * 5 + (uint)*param_2 * 4) * 2 + 0xdc8);
  local_10 = (uint)*puVar6;
  puVar7 = (ushort *)((int)param_1 + local_10 * 2 + 0x49d0);
  if ((byte *)(uint)*puVar7 < param_2 + (-(int)param_1 - param_1[6]) + -0x27cb) {
    do {
      puVar7 = puVar7 + 1;
      local_10 = local_10 + 1;
    } while ((byte *)(uint)*puVar7 < param_2 + (-(int)param_1 - param_1[6]) + -0x27cb);
    *puVar6 = (ushort)local_10;
  }
  pbVar1 = param_2 + -1;
  local_4 = (ushort *)((int)param_1 + local_10 * 2 + 0x49d0);
  pbVar8 = (byte *)(*local_4 + 0x27cc + (int)param_1);
  if (pbVar1 <= pbVar8) {
    return 0;
  }
  do {
    if ((pbVar8[iVar2 + -1] == param_2[iVar2 + -1]) && (*pbVar8 == *param_2)) {
      pbVar8 = pbVar8 + 1;
      iVar4 = 2;
      pbVar5 = param_2;
      do {
        pbVar8 = pbVar8 + 1;
        if (*pbVar8 != pbVar5[2]) break;
        iVar4 = iVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (iVar4 < 0x204);
      if (iVar2 <= iVar4) {
        *param_1 = (int)(param_2 + (iVar4 - (int)pbVar8) + -1);
        iVar2 = iVar4;
        if (10 < iVar4) {
          if (iVar4 == 0x204) {
            *param_1 = *param_1 + -1;
            return 0x204;
          }
          if (pbVar1 <= (byte *)((int)param_1 +
                                *(ushort *)((int)param_1 + local_10 * 2 + 0x49d2) + 0x27cc)) {
            return iVar4;
          }
          *(undefined2 *)(param_1 + 0x26f) = 0xffff;
          local_1a = 1;
          sVar3 = 0;
          *(undefined2 *)((int)param_1 + 0x9be) = 0;
          do {
            if ((param_2[local_1a] == param_2[sVar3]) ||
               (sVar3 = *(short *)((int)param_1 + sVar3 * 2 + 0x9bc), sVar3 == -1)) {
              local_1a = local_1a + 1;
              sVar3 = sVar3 + 1;
              *(short *)((int)param_1 + local_1a * 2 + 0x9bc) = sVar3;
            }
          } while (local_1a < iVar4);
          local_18 = (byte *)((uint)*(ushort *)((int)param_1 + local_10 * 2 + 0x49d0) + iVar4 +
                              0x27cc + (int)param_1);
          do {
            iVar4 = (int)*(short *)((int)param_1 + iVar4 * 2 + 0x9bc);
            if (iVar4 == -1) {
              iVar4 = 0;
            }
            local_8 = (ushort *)((int)param_1 + local_10 * 2 + 0x49d0);
            do {
              local_8 = local_8 + 1;
              local_10 = local_10 + 1;
              pbVar8 = (byte *)(*local_8 + 0x27cc + (int)param_1);
              if (pbVar1 <= pbVar8) {
                return iVar2;
              }
            } while (pbVar8 + iVar4 < local_18);
            if (pbVar8[iVar2 + -2] == param_2[iVar2 + -2]) {
              if (pbVar8 + iVar4 != local_18) {
                iVar4 = 0;
                local_18 = pbVar8;
              }
            }
            else {
              puVar6 = (ushort *)((int)param_1 + local_10 * 2 + 0x49d0);
              do {
                puVar6 = puVar6 + 1;
                local_10 = local_10 + 1;
                pbVar8 = (byte *)(*puVar6 + 0x27cc + (int)param_1);
                if (pbVar1 <= pbVar8) {
                  return iVar2;
                }
              } while ((pbVar8[iVar2 + -2] != param_2[iVar2 + -2]) || (*param_2 != *pbVar8));
              iVar4 = 2;
              local_18 = pbVar8 + 2;
            }
            if (param_2[iVar4] == *local_18) {
              do {
                iVar4 = iVar4 + 1;
                if (0x203 < iVar4) break;
                local_18 = local_18 + 1;
              } while (param_2[iVar4] == *local_18);
            }
            if (iVar2 <= iVar4) {
              *param_1 = (int)(param_2 + (-1 - (int)pbVar8));
              if (iVar2 < iVar4) {
                if (iVar4 == 0x204) {
                  return 0x204;
                }
                do {
                  if ((param_2[local_1a] == param_2[sVar3]) ||
                     (sVar3 = *(short *)((int)param_1 + sVar3 * 2 + 0x9bc), sVar3 == -1)) {
                    local_1a = local_1a + 1;
                    sVar3 = sVar3 + 1;
                    *(short *)((int)param_1 + local_1a * 2 + 0x9bc) = sVar3;
                  }
                  iVar2 = iVar4;
                } while (local_1a < iVar4);
              }
            }
          } while( true );
        }
      }
    }
    local_4 = local_4 + 1;
    local_10 = local_10 + 1;
    pbVar8 = (byte *)(*local_4 + 0x27cc + (int)param_1);
    if (pbVar1 <= pbVar8) {
      if (iVar2 < 2) {
        iVar2 = 0;
      }
      return iVar2;
    }
  } while( true );
}

