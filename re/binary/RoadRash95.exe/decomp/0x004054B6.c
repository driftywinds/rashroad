
void __fastcall thunk_FUN_004701b0(int *param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iStack_8;
  
  piVar8 = param_1 + 8;
  if (piVar8 != (int *)0x0) {
    uVar7 = param_1[3] >> 8;
    if (uVar7 != param_1[4]) {
      iStack_8 = 2;
      do {
        if (1 < *(uint *)((int)piVar8 + (-0x14 - (int)param_1) + *param_1)) {
          puVar2 = (uint *)*piVar8;
          if (param_2 < 1) {
            if (uVar7 < *puVar2) {
              piVar8[-2] = piVar8[-2] + -1;
              puVar2 = puVar2 + -4;
              goto LAB_00470217;
            }
          }
          else {
            puVar2 = puVar2 + 4;
            if (*puVar2 <= uVar7) {
              piVar8[-2] = piVar8[-2] + 1;
LAB_00470217:
              *piVar8 = (int)puVar2;
            }
          }
        }
        iVar6 = *piVar8;
        bVar1 = *(byte *)(iVar6 + 5);
        uVar3 = thunk_FUN_00456330();
        piVar8[2] = (piVar8[2] - (uint)bVar1) + uVar3 % ((uint)bVar1 * 2 + 1);
        bVar1 = *(byte *)(iVar6 + 10);
        uVar3 = thunk_FUN_00456330();
        piVar8[4] = piVar8[4] + (uVar3 % ((uint)bVar1 * 2 + 1) - (uint)bVar1);
        bVar1 = *(byte *)(iVar6 + 7);
        uVar3 = thunk_FUN_00456330();
        iVar4 = (piVar8[6] - (uint)bVar1) + uVar3 % ((uint)bVar1 * 2 + 1);
        piVar8[6] = iVar4;
        if (piVar8[2] < 0) {
          piVar8[2] = 0;
        }
        else {
          iVar5 = (uint)*(byte *)(iVar6 + 6) * 2;
          if (iVar5 < piVar8[2]) {
            piVar8[2] = iVar5;
          }
        }
        if (piVar8[4] < 0) {
          piVar8[4] = 0;
        }
        else {
          iVar5 = (uint)*(byte *)(iVar6 + 0xb) * 4;
          if (iVar5 < piVar8[4]) {
            piVar8[4] = iVar5;
          }
        }
        if (iVar4 < 0) {
          piVar8[6] = 0;
        }
        else {
          iVar6 = (uint)*(byte *)(iVar6 + 8) * 4;
          if (iVar6 < iVar4) {
            piVar8[6] = iVar6;
          }
        }
        piVar8 = piVar8 + 1;
        iStack_8 = iStack_8 + -1;
      } while (iStack_8 != 0);
    }
    param_1[4] = uVar7;
  }
  return;
}

