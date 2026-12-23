
void __fastcall FUN_0042e4d0(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  if (param_5 * 0x10000 != param_4 * 0x10000) {
    iVar1 = (int)*(short *)(&DAT_00618580 + param_2 * 8) << 0x10;
    iVar2 = (uint)(ushort)(&DAT_00618584)[param_2 * 4] << 0x10;
    iVar3 = (uint)(ushort)(&DAT_00618586)[param_2 * 4] << 0x10;
    FUN_0042e800();
    iVar4 = FUN_0042e830();
    iVar5 = FUN_0042e830();
    iVar6 = FUN_0042e830();
    uVar8 = 0x1df;
    if (param_5 < 0x1e0) {
      uVar8 = param_5;
    }
    if (iVar4 == 0) {
      if (iVar5 == 0) {
        if (iVar6 == 0) {
          if (param_4 <= (int)uVar8) {
            piVar7 = (int *)(param_1 + param_4 * 0xc + 8);
            do {
              if (-1 < param_4) {
                piVar7[-2] = iVar1;
                piVar7[-1] = iVar2;
                *piVar7 = iVar3;
              }
              param_4 = param_4 + 1;
              piVar7 = piVar7 + 3;
            } while (param_4 <= (int)uVar8);
          }
        }
        else if (param_4 <= (int)uVar8) {
          piVar7 = (int *)(param_1 + param_4 * 0xc + 8);
          do {
            if (-1 < param_4) {
              piVar7[-2] = iVar1;
              piVar7[-1] = iVar2;
              *piVar7 = iVar3;
            }
            param_4 = param_4 + 1;
            iVar3 = iVar3 + iVar6;
            piVar7 = piVar7 + 3;
          } while (param_4 <= (int)uVar8);
          return;
        }
      }
      else if (iVar6 == 0) {
        if (param_4 <= (int)uVar8) {
          piVar7 = (int *)(param_1 + param_4 * 0xc + 8);
          do {
            if (-1 < param_4) {
              piVar7[-2] = iVar1;
              piVar7[-1] = iVar2;
              *piVar7 = iVar3;
            }
            iVar2 = iVar2 + iVar5;
            param_4 = param_4 + 1;
            piVar7 = piVar7 + 3;
          } while (param_4 <= (int)uVar8);
          return;
        }
      }
      else if (param_4 <= (int)uVar8) {
        piVar7 = (int *)(param_1 + param_4 * 0xc + 8);
        do {
          if (-1 < param_4) {
            piVar7[-2] = iVar1;
            piVar7[-1] = iVar2;
            *piVar7 = iVar3;
          }
          iVar2 = iVar2 + iVar5;
          param_4 = param_4 + 1;
          iVar3 = iVar3 + iVar6;
          piVar7 = piVar7 + 3;
        } while (param_4 <= (int)uVar8);
        return;
      }
    }
    else if (iVar5 == 0) {
      if (param_4 <= (int)uVar8) {
        piVar7 = (int *)(param_1 + param_4 * 0xc + 8);
        iVar5 = param_4;
        param_4 = iVar1;
        do {
          if (-1 < iVar5) {
            piVar7[-2] = param_4;
            piVar7[-1] = iVar2;
            *piVar7 = iVar3;
          }
          param_4 = param_4 + iVar4;
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + iVar6;
          piVar7 = piVar7 + 3;
        } while (iVar5 <= (int)uVar8);
        return;
      }
    }
    else if (iVar6 == 0) {
      if (param_4 <= (int)uVar8) {
        piVar7 = (int *)(param_1 + param_4 * 0xc + 8);
        do {
          if (-1 < param_4) {
            piVar7[-2] = iVar1;
            piVar7[-1] = iVar2;
            *piVar7 = iVar3;
          }
          iVar1 = iVar1 + iVar4;
          param_4 = param_4 + 1;
          iVar2 = iVar2 + iVar5;
          piVar7 = piVar7 + 3;
        } while (param_4 <= (int)uVar8);
        return;
      }
    }
    else if (param_4 <= (int)uVar8) {
      piVar7 = (int *)(param_1 + param_4 * 0xc + 8);
      do {
        if (-1 < param_4) {
          piVar7[-2] = iVar1;
          piVar7[-1] = iVar2;
          *piVar7 = iVar3;
        }
        iVar1 = iVar1 + iVar4;
        param_4 = param_4 + 1;
        iVar2 = iVar2 + iVar5;
        piVar7 = piVar7 + 3;
        iVar3 = iVar3 + iVar6;
      } while (param_4 <= (int)uVar8);
      return;
    }
  }
  return;
}

