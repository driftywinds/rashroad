
void __fastcall thunk_FUN_00481300(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 *puStack_18;
  int *piStack_10;
  
  puVar5 = (undefined4 *)(**(code **)param_1[1])(0xa0);
  param_1[0x67] = (int)puVar5;
  *puVar5 = &LAB_004816a0;
  puVar5[1] = FUN_00481580;
  *(undefined1 *)(puVar5 + 2) = 0;
  if ((char)param_1[0x42] != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    (**(code **)*param_1)();
  }
  piVar1 = param_1 + 0x45;
  if (((char)param_1[0x12] == '\0') || (*piVar1 < 2)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (0 < param_1[8]) {
    puStack_18 = (undefined1 *)((int)puVar5 + 0x96);
    piStack_10 = (int *)(param_1[0x31] + 8);
    puVar10 = puVar5 + 0xd;
    do {
      iVar6 = (*piStack_10 * piStack_10[7]) / *piVar1;
      iVar7 = (piStack_10[1] * piStack_10[7]) / *piVar1;
      iVar2 = param_1[0x44];
      iVar3 = param_1[0x43];
      puVar10[0xc] = iVar7;
      if ((char)piStack_10[10] == '\0') {
        *puVar10 = FUN_00481560;
      }
      else if ((iVar6 == iVar3) && (iVar7 == iVar2)) {
        *puVar10 = FUN_00480e30;
      }
      else {
        if (iVar6 * 2 == iVar3) {
          if (iVar7 == iVar2) {
            if ((!bVar4) || (pcVar8 = FUN_00480e50, (uint)piStack_10[8] < 3)) {
              pcVar8 = FUN_00480f60;
            }
            *puVar10 = pcVar8;
          }
          else {
            if (iVar7 * 2 != iVar2) goto LAB_00481452;
            if ((bVar4) && (2 < (uint)piStack_10[8])) {
              *puVar10 = FUN_00480fe0;
              *(undefined1 *)(puVar5 + 2) = 1;
            }
            else {
              *puVar10 = FUN_00481170;
            }
          }
        }
        else {
LAB_00481452:
          if ((iVar3 % iVar6 == 0) && (iVar2 % iVar7 == 0)) {
            *puVar10 = FUN_00481200;
            puStack_18[-10] = (char)(iVar3 / iVar6);
            *puStack_18 = (char)(iVar2 / iVar7);
          }
          else {
            *(undefined4 *)(*param_1 + 0x14) = 0x23;
            (**(code **)*param_1)();
          }
        }
        pcVar8 = *(code **)(param_1[1] + 8);
        uVar9 = thunk_FUN_00487eb0(param_1[0x44]);
        uVar9 = (*pcVar8)(uVar9);
        puVar10[-10] = uVar9;
      }
      piStack_10 = piStack_10 + 0x15;
      puStack_18 = puStack_18 + 1;
      puVar10 = puVar10 + 1;
    } while ((int)(puStack_18 + (-0x96 - (int)puVar5)) < param_1[8]);
  }
  return;
}

