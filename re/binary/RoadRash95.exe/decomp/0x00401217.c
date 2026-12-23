
void __fastcall thunk_FUN_00470750(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piStack_2c;
  int *piStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_8;
  
  iStack_24 = 0;
  piStack_2c = (int *)(param_1 + 0x44);
  piStack_28 = (int *)(param_1 + 0xc4);
  do {
    iStack_1c = 0;
    piStack_20 = piStack_2c;
    piStack_8 = piStack_28;
    do {
      if ((piStack_20[8] <= param_2) || (param_2 <= *piStack_20)) {
        pbVar4 = (byte *)((int)piStack_8 + (-0xb8 - param_1) + *(int *)(param_1 + 0x40));
        bVar1 = pbVar4[6];
        bVar2 = pbVar4[7];
        uVar5 = thunk_FUN_00456330();
        piVar3 = *(int **)(param_1 + 0x40);
        iVar9 = (uint)bVar1 + uVar5 % (((uint)bVar2 - (uint)bVar1) + 1);
        if (param_3 < 1) {
          iVar8 = *piVar3;
          iVar7 = *piVar3;
          piStack_20[8] = param_2;
          iVar8 = iVar8 - param_2;
          if (iVar7 <= -iVar9 + param_2) {
            iVar8 = -iVar9;
          }
          *piStack_20 = iVar8 + param_2;
        }
        else {
          iVar8 = piVar3[1];
          iVar7 = piVar3[1];
          *piStack_20 = param_2;
          iVar8 = iVar8 - param_2;
          if (iVar9 + param_2 <= iVar7) {
            iVar8 = iVar9;
          }
          piStack_20[8] = iVar8 + param_2;
        }
        if (iVar8 == 0) {
          return;
        }
        bVar1 = pbVar4[2];
        uVar5 = thunk_FUN_00456330();
        iVar7 = uVar5 % ((uint)bVar1 * 0x10 + 1) + (uint)bVar1 * -8;
        iVar9 = piStack_8[-0x10];
        iVar6 = iVar7 * iVar8 + iVar9;
        if (iVar6 < (int)((uint)*pbVar4 * 0x20)) {
          iVar9 = (uint)*pbVar4 * 0x20 - iVar9;
LAB_0047085e:
          iVar7 = iVar9 / iVar8;
        }
        else if ((int)((uint)pbVar4[1] * 0x20) < iVar6) {
          iVar9 = (uint)pbVar4[1] * 0x20 - iVar9;
          goto LAB_0047085e;
        }
        *piStack_8 = iVar7;
        bVar1 = pbVar4[5];
        uVar5 = thunk_FUN_00456330();
        iVar7 = uVar5 % ((uint)bVar1 * 0x10 + 1) + (uint)bVar1 * -8;
        iVar9 = piStack_8[-0xf];
        iVar6 = iVar7 * iVar8 + iVar9;
        if (iVar6 < (char)pbVar4[3] * 0x10) {
          iVar9 = (char)pbVar4[3] * 0x10 - iVar9;
LAB_004708b7:
          iVar7 = iVar9 / iVar8;
        }
        else if ((char)pbVar4[4] * 0x10 < iVar6) {
          iVar9 = (char)pbVar4[4] * 0x10 - iVar9;
          goto LAB_004708b7;
        }
        piStack_8[1] = iVar7;
      }
      iStack_1c = iStack_1c + 1;
      piStack_20 = piStack_20 + 1;
      piStack_8 = piStack_8 + 2;
    } while (iStack_1c < 4);
    iStack_24 = iStack_24 + 1;
    piStack_28 = piStack_28 + 8;
    piStack_2c = piStack_2c + 4;
    if (1 < iStack_24) {
      return;
    }
  } while( true );
}

