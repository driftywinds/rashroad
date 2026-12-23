
undefined4 __fastcall FUN_00445660(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  HGLOBAL pvVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  int local_20;
  int *local_c;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (((((0xb < param_3) && (*param_2 == 0x46464952)) && (param_2[2] == 0x5344494d)) &&
      (((uint)param_2[1] <= param_3 - 8 && (param_3 = param_3 - 0xc, 7 < param_3)))) &&
     ((param_2[3] == 0x20746d66 && ((uVar5 = param_2[4], uVar5 <= param_3 && (0xb < uVar5)))))) {
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 5);
    piVar7 = (int *)((int)param_2 + uVar5 + 0x14);
    *(int *)(param_1 + 0xc) = param_2[7];
    param_3 = param_3 + (-8 - uVar5);
    if ((7 < param_3) &&
       (((*piVar7 == 0x61746164 && ((uint)piVar7[1] <= param_3)) && (3 < (uint)piVar7[1])))) {
      param_3 = param_3 - 0xc;
      iVar1 = piVar7[2];
      piVar7 = piVar7 + 3;
      *(int *)(param_1 + 0x1c) = iVar1;
      pvVar4 = GlobalAlloc(0x2002,(*(int *)(param_1 + 8) + 0x40) * iVar1);
      local_c = GlobalLock(pvVar4);
      *(int **)(param_1 + 0x10) = local_c;
      if (local_c != (int *)0x0) {
        local_20 = *(int *)(param_1 + 0x1c);
        if (local_20 != 0) {
          do {
            piVar11 = local_c + 0x10;
            *local_c = (int)piVar11;
            uVar5 = *(uint *)(param_1 + 8);
            local_c[1] = uVar5;
            local_c[4] = 0;
            local_c[3] = param_1;
            local_c[5] = 0;
            if (param_3 < 8) goto LAB_004458db;
            uVar2 = piVar7[1];
            piVar7 = piVar7 + 2;
            if ((*(uint *)(param_1 + 8) < uVar2) || (param_3 - 8 < uVar2)) goto LAB_004458db;
            if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
              local_c[2] = uVar2;
              thunk_FUN_0048b190(piVar11,piVar7,uVar2);
            }
            else {
              bVar3 = true;
              if (((uVar2 & 3) != 0) || (uVar2 == 0)) goto LAB_004458db;
              piVar6 = piVar7;
              uVar8 = uVar2;
              do {
                if (0xb < uVar5) {
                  *piVar11 = *piVar6;
                  if (uVar8 == 4) break;
                  piVar11[1] = 0;
                  uVar10 = piVar6[1];
                  piVar11[2] = uVar10;
                  uVar9 = uVar10 & 0xffffff;
                  if (-1 < (int)uVar10) {
                    uVar9 = 0;
                  }
                  piVar6 = piVar6 + 2;
                  uVar5 = uVar5 - 0xc;
                  piVar11 = piVar11 + 3;
                  uVar8 = uVar8 - 8;
                  uVar10 = uVar9 + 3 & 0xfffffffc;
                  if ((uVar10 != 0) && (uVar10 <= uVar8 && uVar10 <= uVar5)) {
                    thunk_FUN_0048b190(piVar11,piVar6,uVar10);
                    uVar8 = uVar8 - uVar10;
                    bVar3 = false;
                    uVar5 = uVar5 - uVar10;
                    piVar11 = (int *)((int)piVar11 + uVar10);
                    piVar6 = (int *)((int)piVar6 + uVar10);
                    local_c[2] = (int)piVar11 - *local_c;
                  }
                }
              } while (uVar8 != 0);
              if (bVar3) goto LAB_004458db;
            }
            param_3 = (param_3 - 8) - uVar2;
            piVar7 = (int *)((int)piVar7 + uVar2);
            local_c = (int *)((int)local_c + *(int *)(param_1 + 8) + 0x40);
            local_20 = local_20 + -1;
          } while (local_20 != 0);
        }
        return 0;
      }
      uVar12 = 1;
      goto LAB_004458e0;
    }
  }
LAB_004458db:
  uVar12 = 3;
LAB_004458e0:
  if (*(LPCVOID *)(param_1 + 0x10) != (LPCVOID)0x0) {
    pvVar4 = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
    GlobalUnlock(pvVar4);
    pvVar4 = GlobalHandle(*(LPCVOID *)(param_1 + 0x10));
    GlobalFree(pvVar4);
  }
  return uVar12;
}

