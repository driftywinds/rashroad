
void __fastcall FUN_00454980(char param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar4 = param_1 * 0xa8;
  if (DAT_005c561c == 0) {
    uVar2 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    DAT_005c561c = 1;
    *(undefined4 *)(&DAT_005c8f68 + iVar4) = *param_2;
    *(undefined4 *)(&DAT_005c8f6c + iVar4) = uVar2;
    *(undefined4 *)(iVar4 + 0x5c8f70) = uVar5;
    *(undefined4 *)(&DAT_005c8f74 + iVar4) = uVar6;
    uVar2 = param_2[5];
    uVar5 = param_2[6];
    uVar6 = param_2[7];
    *(undefined4 *)(&DAT_005c8f78 + iVar4) = param_2[4];
    *(undefined4 *)(&DAT_005c8f7c + iVar4) = uVar2;
    *(undefined4 *)(iVar4 + 0x5c8f80) = uVar5;
    *(undefined4 *)(&DAT_005c8f84 + iVar4) = uVar6;
    uVar2 = param_2[9];
    uVar5 = param_2[10];
    uVar6 = param_2[0xb];
    *(undefined4 *)(&DAT_005c8f88 + iVar4) = param_2[8];
    *(undefined4 *)(iVar4 + 0x5c8f8c) = uVar2;
    *(undefined4 *)(iVar4 + 0x5c8f90) = uVar5;
    *(undefined4 *)(iVar4 + 0x5c8f94) = uVar6;
    *(undefined8 *)(&DAT_005c8f98 + iVar4) = *(undefined8 *)(param_2 + 0xc);
    (&DAT_005c8f98)[iVar4] = 1;
    return;
  }
  if (DAT_005c561c == 1) {
    iVar3 = param_2[0xd] - *(int *)(&DAT_005c8f9c + iVar4);
    uVar2 = *param_2;
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    uVar7 = param_2[3];
    if (iVar3 < 0x15) {
      bVar1 = (&DAT_005c8f98)[iVar4];
      *(undefined4 *)(&DAT_005c8fa0 + iVar4) = uVar2;
      *(undefined4 *)(&DAT_005c8fa4 + iVar4) = uVar5;
      *(undefined4 *)(iVar4 + 0x5c8fa8) = uVar6;
      *(undefined4 *)(&DAT_005c8fac + iVar4) = uVar7;
      uVar2 = param_2[5];
      uVar5 = param_2[6];
      uVar6 = param_2[7];
      *(undefined4 *)(&DAT_005c8fb0 + iVar4) = param_2[4];
      *(undefined4 *)(&DAT_005c8fb4 + iVar4) = uVar2;
      *(undefined4 *)(iVar4 + 0x5c8fb8) = uVar5;
      *(undefined4 *)(&DAT_005c8fbc + iVar4) = uVar6;
      uVar2 = param_2[9];
      uVar5 = param_2[10];
      uVar6 = param_2[0xb];
      *(undefined4 *)(&DAT_005c8fc0 + iVar4) = param_2[8];
      *(undefined4 *)(iVar4 + 0x5c8fc4) = uVar2;
      *(undefined4 *)(iVar4 + 0x5c8fc8) = uVar5;
      *(undefined4 *)(iVar4 + 0x5c8fcc) = uVar6;
      *(undefined8 *)(&DAT_005c8fd0 + iVar4) = *(undefined8 *)(param_2 + 0xc);
      (&DAT_005c8fd0)[iVar4] = 1;
      if ((bVar1 & 1) == 0) {
        return;
      }
      if (iVar3 < 1) {
        return;
      }
      bVar1 = (&DAT_005a2b20)[iVar3];
      uVar2 = FUN_00453e30();
      *(undefined4 *)(&DAT_005c8fb0 + iVar4) = uVar2;
      uVar2 = FUN_00453e30();
      (&DAT_005c8fd0)[iVar4] = (&DAT_005c8fd0)[iVar4] | 2;
      *(undefined4 *)(&DAT_005c8fbc + iVar4) = uVar2;
      DAT_005c561c = DAT_005c561c + 1;
      *(int *)(&DAT_005c8fb4 + iVar4) =
           *(int *)(&DAT_005c8fa4 + iVar4) - *(int *)(&DAT_005c8f6c + iVar4) >> (bVar1 & 0x1f);
      return;
    }
  }
  else if (DAT_005c561c == 2) {
    iVar3 = param_2[0xd] - *(int *)(&DAT_005c8fd4 + iVar4);
    uVar2 = *param_2;
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    uVar7 = param_2[3];
    if (iVar3 < 0x15) {
      bVar1 = (&DAT_005c8fd0)[iVar4];
      *(undefined4 *)(&DAT_005c8fd8 + iVar4) = uVar2;
      *(undefined4 *)(&DAT_005c8fdc + iVar4) = uVar5;
      *(undefined4 *)(iVar4 + 0x5c8fe0) = uVar6;
      *(undefined4 *)(&DAT_005c8fe4 + iVar4) = uVar7;
      uVar2 = param_2[5];
      uVar5 = param_2[6];
      uVar6 = param_2[7];
      *(undefined4 *)(&DAT_005c8fe8 + iVar4) = param_2[4];
      *(undefined4 *)(&DAT_005c8fec + iVar4) = uVar2;
      *(undefined4 *)(iVar4 + 0x5c8ff0) = uVar5;
      *(undefined4 *)(&DAT_005c8ff4 + iVar4) = uVar6;
      uVar2 = param_2[9];
      uVar5 = param_2[10];
      uVar6 = param_2[0xb];
      *(undefined4 *)(&DAT_005c8ff8 + iVar4) = param_2[8];
      *(undefined4 *)(&DAT_005c8ffc + iVar4) = uVar2;
      *(undefined4 *)(iVar4 + 0x5c9000) = uVar5;
      *(undefined4 *)(&DAT_005c9004 + iVar4) = uVar6;
      *(undefined8 *)(&DAT_005c9008 + iVar4) = *(undefined8 *)(param_2 + 0xc);
      (&DAT_005c9008)[iVar4] = 1;
      if ((bVar1 & 1) == 0) {
        return;
      }
      if (iVar3 < 1) {
        return;
      }
      bVar1 = (&DAT_005a2b20)[iVar3];
      uVar2 = FUN_00453e30();
      *(undefined4 *)(&DAT_005c8fe8 + iVar4) = uVar2;
      uVar2 = FUN_00453e30();
      (&DAT_005c9008)[iVar4] = (&DAT_005c9008)[iVar4] | 2;
      *(undefined4 *)(&DAT_005c8ff4 + iVar4) = uVar2;
      *(int *)(&DAT_005c8fec + iVar4) =
           *(int *)(&DAT_005c8fdc + iVar4) - *(int *)(&DAT_005c8fa4 + iVar4) >> (bVar1 & 0x1f);
      if (((&DAT_005c8fd0)[iVar4] & 2) != 0) {
        uVar2 = FUN_00453e30();
        *(undefined4 *)(&DAT_005c8ff8 + iVar4) = uVar2;
        uVar2 = FUN_00453e30();
        *(undefined4 *)(&DAT_005c9004 + iVar4) = uVar2;
        (&DAT_005c9008)[iVar4] = (&DAT_005c9008)[iVar4] | 4;
        *(int *)(&DAT_005c8ffc + iVar4) =
             *(int *)(&DAT_005c8fec + iVar4) - *(int *)(&DAT_005c8fb4 + iVar4) >> (bVar1 & 0x1f);
      }
      DAT_005c561c = DAT_005c561c + 1;
      return;
    }
  }
  else {
    iVar3 = param_2[0xd] - *(int *)(&DAT_005c900c + iVar4);
    if (iVar3 < 0x15) {
      uVar2 = *(undefined4 *)(iVar4 + 0x5c8fa8);
      uVar5 = *(undefined4 *)(&DAT_005c8fac + iVar4);
      *(undefined4 *)(&DAT_005c8f68 + iVar4) = *(undefined4 *)(&DAT_005c8fa0 + iVar4);
      *(undefined4 *)(&DAT_005c8f6c + iVar4) = *(undefined4 *)(&DAT_005c8fa4 + iVar4);
      *(undefined4 *)(iVar4 + 0x5c8f70) = uVar2;
      *(undefined4 *)(&DAT_005c8f74 + iVar4) = uVar5;
      uVar2 = *(undefined4 *)(iVar4 + 0x5c8fb8);
      uVar5 = *(undefined4 *)(&DAT_005c8fbc + iVar4);
      *(undefined4 *)(&DAT_005c8f78 + iVar4) = *(undefined4 *)(&DAT_005c8fb0 + iVar4);
      *(undefined4 *)(&DAT_005c8f7c + iVar4) = *(undefined4 *)(&DAT_005c8fb4 + iVar4);
      *(undefined4 *)(iVar4 + 0x5c8f80) = uVar2;
      *(undefined4 *)(&DAT_005c8f84 + iVar4) = uVar5;
      uVar2 = *(undefined4 *)(iVar4 + 0x5c8fc4);
      uVar5 = *(undefined4 *)(iVar4 + 0x5c8fc8);
      uVar6 = *(undefined4 *)(iVar4 + 0x5c8fcc);
      *(undefined4 *)(&DAT_005c8f88 + iVar4) = *(undefined4 *)(&DAT_005c8fc0 + iVar4);
      *(undefined4 *)(iVar4 + 0x5c8f8c) = uVar2;
      *(undefined4 *)(iVar4 + 0x5c8f90) = uVar5;
      *(undefined4 *)(iVar4 + 0x5c8f94) = uVar6;
      *(undefined8 *)(&DAT_005c8f98 + iVar4) = *(undefined8 *)(&DAT_005c8fd0 + iVar4);
      uVar2 = *(undefined4 *)(iVar4 + 0x5c8fe0);
      uVar5 = *(undefined4 *)(&DAT_005c8fe4 + iVar4);
      *(undefined4 *)(&DAT_005c8fa0 + iVar4) = *(undefined4 *)(&DAT_005c8fd8 + iVar4);
      *(undefined4 *)(&DAT_005c8fa4 + iVar4) = *(undefined4 *)(&DAT_005c8fdc + iVar4);
      *(undefined4 *)(iVar4 + 0x5c8fa8) = uVar2;
      *(undefined4 *)(&DAT_005c8fac + iVar4) = uVar5;
      uVar2 = *(undefined4 *)(iVar4 + 0x5c8ff0);
      uVar5 = *(undefined4 *)(&DAT_005c8ff4 + iVar4);
      *(undefined4 *)(&DAT_005c8fb0 + iVar4) = *(undefined4 *)(&DAT_005c8fe8 + iVar4);
      *(undefined4 *)(&DAT_005c8fb4 + iVar4) = *(undefined4 *)(&DAT_005c8fec + iVar4);
      *(undefined4 *)(iVar4 + 0x5c8fb8) = uVar2;
      *(undefined4 *)(&DAT_005c8fbc + iVar4) = uVar5;
      uVar2 = *(undefined4 *)(iVar4 + 0x5c9000);
      uVar5 = *(undefined4 *)(&DAT_005c9004 + iVar4);
      *(undefined4 *)(&DAT_005c8fc0 + iVar4) = *(undefined4 *)(&DAT_005c8ff8 + iVar4);
      *(undefined4 *)(iVar4 + 0x5c8fc4) = *(undefined4 *)(&DAT_005c8ffc + iVar4);
      *(undefined4 *)(iVar4 + 0x5c8fc8) = uVar2;
      *(undefined4 *)(iVar4 + 0x5c8fcc) = uVar5;
      *(undefined8 *)(&DAT_005c8fd0 + iVar4) = *(undefined8 *)(&DAT_005c9008 + iVar4);
      bVar1 = (&DAT_005c8fd0)[iVar4];
      uVar2 = param_2[1];
      uVar5 = param_2[2];
      uVar6 = param_2[3];
      *(undefined4 *)(&DAT_005c8fd8 + iVar4) = *param_2;
      *(undefined4 *)(&DAT_005c8fdc + iVar4) = uVar2;
      *(undefined4 *)(iVar4 + 0x5c8fe0) = uVar5;
      *(undefined4 *)(&DAT_005c8fe4 + iVar4) = uVar6;
      uVar2 = param_2[5];
      uVar5 = param_2[6];
      uVar6 = param_2[7];
      *(undefined4 *)(&DAT_005c8fe8 + iVar4) = param_2[4];
      *(undefined4 *)(&DAT_005c8fec + iVar4) = uVar2;
      *(undefined4 *)(iVar4 + 0x5c8ff0) = uVar5;
      *(undefined4 *)(&DAT_005c8ff4 + iVar4) = uVar6;
      uVar2 = param_2[9];
      uVar5 = param_2[10];
      uVar6 = param_2[0xb];
      *(undefined4 *)(&DAT_005c8ff8 + iVar4) = param_2[8];
      *(undefined4 *)(&DAT_005c8ffc + iVar4) = uVar2;
      *(undefined4 *)(iVar4 + 0x5c9000) = uVar5;
      *(undefined4 *)(&DAT_005c9004 + iVar4) = uVar6;
      *(undefined8 *)(&DAT_005c9008 + iVar4) = *(undefined8 *)(param_2 + 0xc);
      (&DAT_005c9008)[iVar4] = 1;
      if (((bVar1 & 1) != 0) && (0 < iVar3)) {
        bVar1 = (&DAT_005a2b20)[iVar3];
        uVar2 = FUN_00453e30();
        *(undefined4 *)(&DAT_005c8fe8 + iVar4) = uVar2;
        uVar2 = FUN_00453e30();
        (&DAT_005c9008)[iVar4] = (&DAT_005c9008)[iVar4] | 2;
        *(undefined4 *)(&DAT_005c8ff4 + iVar4) = uVar2;
        *(int *)(&DAT_005c8fec + iVar4) =
             *(int *)(&DAT_005c8fdc + iVar4) - *(int *)(&DAT_005c8fa4 + iVar4) >> (bVar1 & 0x1f);
        if (((&DAT_005c8fd0)[iVar4] & 2) != 0) {
          uVar2 = FUN_00453e30();
          *(undefined4 *)(&DAT_005c8ff8 + iVar4) = uVar2;
          uVar2 = FUN_00453e30();
          *(undefined4 *)(&DAT_005c9004 + iVar4) = uVar2;
          (&DAT_005c9008)[iVar4] = (&DAT_005c9008)[iVar4] | 4;
          *(int *)(&DAT_005c8ffc + iVar4) =
               *(int *)(&DAT_005c8fec + iVar4) - *(int *)(&DAT_005c8fb4 + iVar4) >> (bVar1 & 0x1f);
          return;
        }
      }
      return;
    }
    uVar2 = *param_2;
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    uVar7 = param_2[3];
  }
  *(undefined4 *)(&DAT_005c8f68 + iVar4) = uVar2;
  *(undefined4 *)(&DAT_005c8f6c + iVar4) = uVar5;
  *(undefined4 *)(iVar4 + 0x5c8f70) = uVar6;
  *(undefined4 *)(&DAT_005c8f74 + iVar4) = uVar7;
  uVar2 = param_2[5];
  uVar5 = param_2[6];
  uVar6 = param_2[7];
  DAT_005c561c = 1;
  *(undefined4 *)(&DAT_005c8f78 + iVar4) = param_2[4];
  *(undefined4 *)(&DAT_005c8f7c + iVar4) = uVar2;
  *(undefined4 *)(iVar4 + 0x5c8f80) = uVar5;
  *(undefined4 *)(&DAT_005c8f84 + iVar4) = uVar6;
  uVar2 = param_2[9];
  uVar5 = param_2[10];
  uVar6 = param_2[0xb];
  *(undefined4 *)(&DAT_005c8f88 + iVar4) = param_2[8];
  *(undefined4 *)(iVar4 + 0x5c8f8c) = uVar2;
  *(undefined4 *)(iVar4 + 0x5c8f90) = uVar5;
  *(undefined4 *)(iVar4 + 0x5c8f94) = uVar6;
  *(undefined8 *)(&DAT_005c8f98 + iVar4) = *(undefined8 *)(param_2 + 0xc);
  (&DAT_005c8f98)[iVar4] = 1;
  (&DAT_005c9008)[iVar4] = 0;
  (&DAT_005c8fd0)[iVar4] = 0;
  return;
}

