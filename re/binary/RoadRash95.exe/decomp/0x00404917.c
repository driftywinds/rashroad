
void __fastcall thunk_FUN_0046f230(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if ((undefined4 *)(&DAT_005f3c80)[param_1] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(&DAT_005f3c80)[param_1];
    for (puVar7 = (undefined4 *)*puVar2; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7
        ) {
      uVar3 = puVar2[4];
      uVar1 = uVar3 + param_2;
      puVar2[4] = uVar1;
      if (((uVar1 ^ uVar3) & 0xffffff00) != 0) {
        piVar4 = (int *)puVar2[5];
        *(undefined4 *)(*piVar4 + 0x18 + puVar2[3] * 4) = 0;
        if (param_2 < 1) {
          if ((*(int *)(piVar4[10] + 0x2c) != 2) || ((*(byte *)((int)piVar4 + 0x36) & 2) == 0)) {
            piVar5 = *(int **)(puVar2[5] + 0x18);
            puVar2[5] = piVar5;
            if (*piVar4 != *piVar5) {
              puVar2[4] = *(int *)(*piVar5 + 0x14) * 0x100 + -0x100;
            }
            if (piVar4 != piVar5) {
              *(int **)(*piVar5 + 0x18 + puVar2[3] * 4) = piVar5;
              if ((((*(char *)(piVar4[10] + 0x1c) < *(char *)(*(int *)(puVar2[5] + 0x28) + 0x1c)) &&
                   (iVar8 = thunk_FUN_0046f490(puVar2[3]), iVar8 != 0)) &&
                  (*(int **)(**(int **)(iVar8 + 0x14) + 0x18 + *(int *)(iVar8 + 0xc) * 4) =
                        *(int **)(iVar8 + 0x14), puVar2[3] == 0)) &&
                 (*(int *)(piVar4[10] + 0x2c) != 1)) {
                *(int **)(**(int **)(iVar8 + 0x14) + 0x1c) = *(int **)(iVar8 + 0x14);
              }
              goto LAB_0046f2df;
            }
            iVar8 = *piVar4;
            if (puVar2[3] != 0) goto LAB_0046f2c5;
            *(int **)(iVar8 + 0x18) = piVar4;
          }
        }
        else if ((*(int *)(piVar4[10] + 0x2c) != 4) || ((*(byte *)((int)piVar4 + 0x36) & 2) == 0)) {
          piVar5 = *(int **)(puVar2[5] + 8);
          puVar2[5] = piVar5;
          if (*piVar4 != *piVar5) {
            puVar2[4] = 0;
          }
          iVar6 = puVar2[3];
          if (piVar4 != piVar5) {
            *(int **)(*piVar5 + 0x18 + iVar6 * 4) = piVar5;
            if (((*(char *)(piVar4[10] + 0x1c) < *(char *)(*(int *)(puVar2[5] + 0x28) + 0x1c)) &&
                (iVar8 = thunk_FUN_0046f490(puVar2[3]), iVar8 != 0)) &&
               ((*(int **)(**(int **)(iVar8 + 0x14) + 0x18 + *(int *)(iVar8 + 0xc) * 4) =
                      *(int **)(iVar8 + 0x14), puVar2[3] != 0 && (*(int *)(piVar4[10] + 0x2c) != 3))
               )) {
              *(int **)(**(int **)(iVar8 + 0x14) + 0x18) = *(int **)(iVar8 + 0x14);
            }
            goto LAB_0046f2df;
          }
          iVar8 = *piVar4;
          if (iVar6 == 0) {
LAB_0046f2c5:
            *(undefined4 *)(iVar8 + 0x18) = 0;
            *(undefined4 *)(*piVar4 + 0x1c) = 0;
          }
          else {
            *(int **)(iVar8 + 0x18 + iVar6 * 4) = piVar4;
          }
        }
        thunk_FUN_0044b550();
      }
LAB_0046f2df:
      puVar2 = puVar7;
    }
  }
  return;
}

