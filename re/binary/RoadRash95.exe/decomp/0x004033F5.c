
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint thunk_FUN_004df419(uint *param_1,byte *param_2,uint param_3,uint *param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  char cStack_24;
  byte *pbStack_20;
  uint uStack_1c;
  byte bStack_15;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  puVar9 = (uint *)&DAT_005d62c0;
  if (param_4 != (uint *)0x0) {
    puVar9 = param_4;
  }
  uStack_1c = 1;
  if (param_2 != (byte *)0x0) {
    uStack_1c = param_3;
  }
  pbStack_20 = &DAT_00504d2e;
  if (param_2 != (byte *)0x0) {
    pbStack_20 = param_2;
  }
  puVar6 = (uint *)0x0;
  if (param_2 != (byte *)0x0) {
    puVar6 = param_1;
  }
  if (uStack_1c == 0) {
LAB_004df477:
    uVar8 = 0xfffffffe;
  }
  else {
    if (*(short *)((int)puVar9 + 6) == 0) {
      uVar3 = thunk_FUN_004df3c8(pbStack_20);
      bStack_15 = *pbStack_20;
      pbStack_20 = pbStack_20 + 1;
      if ((uVar3 == 0) || (uVar3 == 1)) {
        if (puVar6 != (uint *)0x0) {
          *puVar6 = (uint)bStack_15;
        }
        return uVar3;
      }
      if ((1 < (int)uVar3) && ((int)uVar3 < 5)) {
        uVar5 = uVar3 & 0xff;
        uVar8 = (1 << (7U - (char)uVar3 & 0x1f)) - 1U & (uint)bStack_15;
LAB_004df4ff:
        uVar4 = uVar5;
        if (uStack_1c <= uVar5) {
          uVar4 = uStack_1c;
        }
        uStack_1c = (int)pbStack_20 - (int)param_2;
        uVar7 = uVar5;
        while (uStack_1c < uVar4) {
          bVar2 = *pbStack_20;
          uVar7 = (uint)CONCAT11(bVar2,(char)uVar7);
          pbStack_20 = pbStack_20 + 1;
          uStack_1c = uStack_1c + 1;
          if ((bVar2 & 0xc0) != 0x80) goto LAB_004df5bb;
          uVar8 = uVar8 << 6 | bVar2 & 0x3f;
        }
        if (uVar4 < uVar5) {
          cStack_24 = (char)uVar4;
          *(ushort *)(puVar9 + 1) = (ushort)uVar3 & 0xff;
          *puVar9 = uVar8;
          *(ushort *)((int)puVar9 + 6) = (ushort)(byte)((char)uVar7 - cStack_24);
          goto LAB_004df477;
        }
        if (((uVar8 < 0xd800) || (0xdfff < uVar8)) && (uVar8 < 0x110000)) {
          uStack_14 = 0x80;
          uStack_10 = 0x800;
          uStack_c = 0x10000;
          if ((&uStack_1c)[uVar3 & 0xff] <= uVar8) {
            if (puVar6 != (uint *)0x0) {
              *puVar6 = uVar8;
            }
            if (uVar8 == 0) {
              uVar5 = 0;
            }
            uVar8 = thunk_FUN_004f5b6e(uVar5,puVar9);
            return uVar8;
          }
        }
      }
    }
    else {
      bVar2 = (byte)puVar9[1];
      uVar3 = (uint)bVar2;
      uVar8 = *puVar9;
      bVar1 = *(byte *)((int)puVar9 + 6);
      uVar5 = (uint)bVar1;
      if ((((byte)(bVar2 - 2) < 3) && (bVar1 != 0)) && (bVar1 < bVar2)) goto LAB_004df4ff;
    }
LAB_004df5bb:
    uVar8 = thunk_FUN_004f5b87(puVar9,param_5);
  }
  return uVar8;
}

