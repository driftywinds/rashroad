
void __fastcall thunk_FUN_00470380(undefined4 *param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  *param_1 = param_2;
  if (param_2 == (int *)0x0) {
    param_1[1] = 0xffffffff;
    return;
  }
  iVar5 = *param_2;
  param_1[1] = iVar5;
  iVar7 = param_3 >> 8;
  if (iVar5 < 0x5248494d) {
    if (iVar5 == 0x5248494c) {
      param_1[2] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      if (param_3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = param_2[2] + -1;
      }
      param_1[5] = iVar5;
      iStack_14 = 2;
      param_1[0x10] = param_2 + iVar5 * 0x13 + 5;
      piStack_c = param_1 + 0x19;
      piStack_8 = param_1 + 0x22;
      do {
        iStack_10 = 4;
        do {
          iVar5 = param_1[0x10];
          piStack_c[-8] = param_3;
          pbVar3 = (byte *)((int)piStack_8 + iVar5 + (-0x7c - (int)param_1));
          *piStack_c = param_3;
          bVar1 = *pbVar3;
          bVar2 = pbVar3[1];
          uVar4 = thunk_FUN_00456330();
          piStack_8[-1] =
               uVar4 % ((uint)bVar2 * 0x20 + (uint)bVar1 * -0x20 + 1) + (uint)bVar1 * 0x20;
          bVar1 = pbVar3[3];
          bVar2 = pbVar3[4];
          uVar4 = thunk_FUN_00456330();
          *piStack_8 = uVar4 % ((char)bVar2 * 0x10 + (char)bVar1 * -0x10 + 1U) + (char)bVar1 * 0x10;
          piStack_8 = piStack_8 + 2;
          piStack_c = piStack_c + 1;
          iStack_10 = iStack_10 + -1;
        } while (iStack_10 != 0);
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
      param_1[3] = param_3;
      param_1[4] = iVar7;
      return;
    }
    if (iVar5 == 0x52424c44) {
      param_1[8] = 0;
      param_1[2] = param_2 + 4;
      param_1[9] = 0;
    }
    else if (iVar5 == 0x52445744) goto LAB_004704eb;
  }
  else if (iVar5 == 0x524d544e) {
LAB_004704eb:
    if (param_3 == 0) {
      iVar5 = 0;
      param_1[6] = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = param_2[3] + -1;
      param_1[6] = iVar6;
      iVar5 = param_2[4] + -1;
    }
    param_1[7] = iVar5;
    param_1[8] = param_2 + iVar6 * 4 + 6;
    iVar5 = iVar5 + param_2[3];
    param_1[9] = param_2 + iVar5 * 4 + 6;
    param_1[2] = param_2 + (param_2[3] + param_2[4]) * 4 + 6;
    param_1[10] = (uint)*(byte *)(iVar6 * 0x10 + 0x1e + (int)param_2);
    param_1[0xc] = (uint)*(byte *)(iVar6 * 0x10 + 0x23 + (int)param_2) * 2;
    param_1[0xe] = (uint)*(byte *)(param_2 + iVar6 * 4 + 8) * 2;
    param_1[0xb] = (uint)*(byte *)((int)param_2 + iVar5 * 0x10 + 0x1e);
    param_1[0xd] = (uint)*(byte *)((int)param_2 + iVar5 * 0x10 + 0x23) * 2;
    param_1[0xf] = (uint)*(byte *)(param_2 + iVar5 * 4 + 8) * 2;
    param_1[3] = param_3;
    param_1[4] = iVar7;
    return;
  }
  param_1[3] = param_3;
  param_1[4] = iVar7;
  return;
}

