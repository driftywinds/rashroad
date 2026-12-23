
void __fastcall FUN_00441660(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;
  
  switch(param_1) {
  case 1:
    pbVar6 = param_2 + 1;
    thunk_FUN_00442ef0("%s%s %s\n",&DAT_005c51c4 + (uint)*param_2 * 0x20,
                       *(undefined4 *)(DAT_005cd49c + 0x7e0),pbVar6);
    if (DAT_0061805a != '\0') {
      do {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
      } while (bVar1 != 0);
      thunk_FUN_00441170(param_2,pbVar6 + (2 - (int)(param_2 + 2)));
      return;
    }
    break;
  case 2:
    thunk_FUN_004433e0(param_2 + 1);
    break;
  case 3:
    pbVar6 = param_2 + 4;
    iVar9 = (uint)*param_2 * 0x20;
    (&DAT_005c51bf)[iVar9] = 1;
    pbVar3 = &DAT_005c51c4 + iVar9;
    pbVar8 = pbVar6;
    do {
      bVar1 = *pbVar3;
      bVar10 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00441710:
        uVar4 = -(uint)bVar10 | 1;
        goto LAB_00441715;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar10 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00441710;
      pbVar3 = pbVar3 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00441715:
    if (uVar4 != 0) {
      if ((&DAT_005c51c4)[iVar9] == '\0') {
        if (*pbVar6 == 0) {
          pbVar6[0] = 0x3f;
          pbVar6[1] = 0;
        }
        thunk_FUN_00442ef0(*(undefined4 *)(DAT_005cd49c + 0x650),pbVar6);
      }
      else {
        thunk_FUN_00442ef0(*(undefined4 *)(DAT_005cd49c + 0x64c),&DAT_005c51c4 + iVar9,pbVar6);
      }
      pbVar3 = &DAT_005c51c4 + iVar9;
      do {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *pbVar3 = bVar1;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 != 0);
    }
    if ((&DAT_005c51b9)[iVar9] != param_2[1]) {
      uVar2 = *(undefined4 *)((uint)((&DAT_005c51b9)[iVar9] == '\0') * 4 + 0x654 + DAT_005cd49c);
      uVar5 = thunk_FUN_004332e0();
      thunk_FUN_00442ef0(uVar2,&DAT_005c51c4 + iVar9,uVar5);
      (&DAT_005c51b9)[iVar9] = param_2[1];
    }
    if ((&DAT_005c51bd)[iVar9] != param_2[2]) {
      thunk_FUN_00442ef0(*(undefined4 *)
                          ((uint)((&DAT_005c51bd)[iVar9] == 0) * 4 + 0x65c + DAT_005cd49c),
                         &DAT_005c51c4 + iVar9,
                         *(undefined4 *)(DAT_005cd49c + 0x3c + (uint)param_2[2] * 4));
      (&DAT_005c51bd)[iVar9] = param_2[2];
    }
    if (DAT_0061805a != '\0') {
      thunk_FUN_00441170(param_2,0x18);
      FUN_004410c0();
      thunk_FUN_00442c90();
      return;
    }
    if (*param_2 == 0) {
      thunk_FUN_0045be70();
      thunk_FUN_0043a630();
      return;
    }
    break;
  case 4:
    thunk_FUN_00456310();
    thunk_FUN_004433e0(*(undefined4 *)(DAT_005cd49c + 0x648),param_2[5] + 1,
                       *(undefined4 *)(DAT_005cd49c + 0x3c + (uint)param_2[4] * 4));
    thunk_FUN_00439b20();
    return;
  case 5:
    bVar10 = DAT_00618059 == '\0';
    (&DAT_005c51bd)[(uint)*param_2 * 0x20] = 0;
    if (bVar10) {
      FUN_00441010();
      return;
    }
    DAT_005c51ad = 0;
    PostMessageA(DAT_005cd474,0x12,8,8);
    return;
  case 6:
    break;
  case 7:
    FUN_00441240();
    return;
  case 8:
    if (param_2[7] != 0) {
      (&DAT_005c52b8)[param_2[4]] = 1;
    }
    if (DAT_00618059 == '\0') {
      thunk_FUN_0043b080(param_2[5],*(undefined4 *)param_2,1);
      return;
    }
    if (param_2[4] == DAT_006041a0) {
      DAT_006041a6 = param_2[6];
    }
    else {
      pbVar6 = param_2 + 8;
      if (pbVar6 != (byte *)0x0) goto LAB_004418ea;
    }
    pbVar6 = (byte *)thunk_FUN_004334f0();
LAB_004418ea:
    thunk_FUN_00442ef0(*(undefined4 *)
                        (DAT_005cd49c + *(int *)(&DAT_00596398 + (uint)param_2[5] * 4) * 4),pbVar6,
                       param_2[6] + 1);
    thunk_FUN_0043ae20(param_2[5],param_2[6],*(undefined4 *)param_2,param_2[7]);
    return;
  case 9:
    iVar9 = (uint)*param_2 * 0x20;
    puVar7 = &DAT_005c51c4 + iVar9;
    (&DAT_005c51bf)[iVar9] = 0;
    if ((&DAT_005c51c4)[iVar9] == '\0') {
      puVar7 = (undefined1 *)thunk_FUN_004335a0();
    }
    thunk_FUN_00442ef0(*(undefined4 *)(DAT_005cd49c + 0x690),puVar7);
    *(undefined4 *)(&DAT_005c51b8 + iVar9) = 0;
    *(undefined4 *)(iVar9 + 0x5c51bc) = 0;
    *(undefined4 *)(iVar9 + 0x5c51c0) = 0;
    *(undefined4 *)(&DAT_005c51c4 + iVar9) = 0;
    *(undefined4 *)(&DAT_005c51c8 + iVar9) = 0;
    *(undefined4 *)(iVar9 + 0x5c51cc) = 0;
    *(undefined4 *)(iVar9 + 0x5c51d0) = 0;
    *(undefined4 *)(iVar9 + 0x5c51d4) = 0;
    thunk_FUN_004441e0();
    if (DAT_0061805a != '\0') {
      FUN_004421f0();
      if (DAT_005c51ae == '\0') {
        FUN_004410c0();
      }
      thunk_FUN_00441170(param_2,1);
      return;
    }
    if (*param_2 == 0) {
      thunk_FUN_00440610();
      return;
    }
    break;
  case 10:
    thunk_FUN_004441e0();
    if (DAT_0061805a != '\0') {
      (&DAT_005c51be)[(uint)*param_2 * 0x20] = 1;
      thunk_FUN_00441170(param_2,1);
      thunk_FUN_00443830();
      return;
    }
    if (*param_2 == 0) {
      if (DAT_005cd47f == '\0') {
        thunk_FUN_00442ef0(*(undefined4 *)(DAT_005cd49c + 0x6e8),&DAT_005c51c4);
        DAT_005cd47f = '\x01';
      }
      thunk_FUN_00442ef0(*(undefined4 *)(DAT_005cd49c + 0x6e4));
      return;
    }
    break;
  case 0xb:
    FUN_004054d9();
    return;
  case 0xc:
    FUN_00404ec6();
    return;
  default:
    goto switchD_0044166a_default;
  }
switchD_0044166a_default:
  return;
}

