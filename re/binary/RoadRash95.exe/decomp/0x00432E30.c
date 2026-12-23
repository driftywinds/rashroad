
void __fastcall FUN_00432e30(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint3 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  
  iVar5 = DAT_006185a4;
  if (param_5 != 0) {
    puVar12 = DAT_006185a0;
    if (3 < param_1) {
      uVar8 = (uint)DAT_006185a0 & 3;
      puVar14 = DAT_006185a0;
      if (uVar8 != 0) {
        uVar6 = param_2;
        if (uVar8 == 2) {
LAB_00432fe3:
          param_2 = uVar6 + param_5;
          param_1 = param_1 + -1;
          uVar8 = (uVar6 & 0xffff0000) * 0x100 + param_3;
          param_3 = param_3 + param_4;
          puVar13 = (uint *)((int)puVar12 + 1);
          bVar1 = *(byte *)(iVar5 + (uVar8 >> 0x10));
          if (bVar1 != 0) {
            *(byte *)puVar12 = bVar1;
          }
        }
        else {
          puVar13 = DAT_006185a0;
          if (uVar8 < 3) {
            uVar6 = param_2 + param_5;
            param_1 = param_1 + -1;
            uVar8 = (param_2 & 0xffff0000) * 0x100 + param_3;
            param_3 = param_3 + param_4;
            puVar12 = (uint *)((int)DAT_006185a0 + 1);
            bVar1 = *(byte *)(DAT_006185a4 + (uVar8 >> 0x10));
            if (bVar1 != 0) {
              *(byte *)DAT_006185a0 = bVar1;
            }
            goto LAB_00432fe3;
          }
        }
        uVar8 = param_2 + param_5;
        param_1 = param_1 + -1;
        uVar6 = (param_2 & 0xffff0000) * 0x100 + param_3;
        param_3 = param_3 + param_4;
        bVar1 = *(byte *)(iVar5 + (uVar6 >> 0x10));
        param_2 = uVar8;
        puVar14 = (uint *)((int)puVar13 + 1);
        if (bVar1 != 0) {
          *(byte *)puVar13 = bVar1;
        }
      }
      while (puVar12 = puVar14, 3 < param_1) {
        bVar1 = *(byte *)(iVar5 + ((param_2 & 0xffff0000) * 0x100 + param_3 >> 0x10));
        uVar7 = (uint3)(((uint)bVar1 << 0x18) >> 8);
        uVar8 = param_2 + param_5 + param_5;
        iVar10 = param_3 + param_4 + param_4;
        bVar2 = *(byte *)(iVar5 + ((param_2 + param_5 & 0xffff0000) * 0x100 + param_3 + param_4 >>
                                  0x10));
        uVar7 = uVar7 >> 8 | (uint3)((uint)(CONCAT31(uVar7,bVar2) << 0x18) >> 8);
        uVar6 = uVar8 + param_5;
        iVar11 = iVar10 + param_4;
        bVar3 = *(byte *)(iVar5 + ((uVar8 & 0xffff0000) * 0x100 + iVar10 >> 0x10));
        uVar7 = uVar7 >> 8 | (uint3)((uint)(CONCAT31(uVar7,bVar3) << 0x18) >> 8);
        param_2 = uVar6 + param_5;
        param_1 = param_1 + -4;
        param_3 = iVar11 + param_4;
        puVar14 = puVar12 + 1;
        bVar4 = *(byte *)(iVar5 + ((uVar6 & 0xffff0000) * 0x100 + iVar11 >> 0x10));
        uVar8 = (uint)uVar7 | CONCAT31(uVar7,bVar4) << 0x18;
        if (uVar8 != 0) {
          if ((((bVar1 == 0) || (bVar2 == 0)) || (bVar3 == 0)) || (bVar4 == 0)) {
            if (bVar1 != 0) {
              *(byte *)puVar12 = bVar1;
            }
            if (bVar2 != 0) {
              *(byte *)((int)puVar12 + 1) = bVar2;
            }
            if (bVar3 != 0) {
              *(byte *)((int)puVar12 + 2) = bVar3;
            }
            if (bVar4 != 0) {
              *(byte *)((int)puVar12 + 3) = bVar4;
            }
          }
          else {
            *puVar12 = uVar8;
          }
        }
      }
    }
    if (param_1 == 0) {
      return;
    }
    uVar8 = param_2;
    puVar14 = puVar12;
    if (param_1 != 2) {
      if (param_1 < 2) goto LAB_00433157;
      uVar8 = param_2 + param_5;
      uVar6 = (param_2 & 0xffff0000) * 0x100 + param_3;
      param_3 = param_3 + param_4;
      puVar14 = (uint *)((int)puVar12 + 1);
      bVar1 = *(byte *)(iVar5 + (uVar6 >> 0x10));
      if (bVar1 != 0) {
        *(byte *)puVar12 = bVar1;
      }
    }
    param_2 = uVar8 + param_5;
    uVar8 = (uVar8 & 0xffff0000) * 0x100 + param_3;
    param_3 = param_3 + param_4;
    puVar12 = (uint *)((int)puVar14 + 1);
    bVar1 = *(byte *)(iVar5 + (uVar8 >> 0x10));
    if (bVar1 != 0) {
      *(byte *)puVar14 = bVar1;
    }
LAB_00433157:
    bVar1 = *(byte *)(iVar5 + ((param_2 & 0xffff0000) * 0x100 + param_3 >> 0x10));
    if (bVar1 == 0) {
      return;
    }
    *(byte *)puVar12 = bVar1;
    return;
  }
  uVar8 = (param_2 & 0xffff0000) * 0x100 + param_3;
  puVar12 = DAT_006185a0;
  if (3 < param_1) {
    uVar6 = (uint)DAT_006185a0 & 3;
    puVar14 = DAT_006185a0;
    if (uVar6 != 0) {
      if (uVar6 == 2) {
LAB_00432e8b:
        uVar6 = uVar8 >> 0x10;
        uVar8 = uVar8 + param_4;
        puVar13 = (uint *)((int)puVar12 + 1);
        param_1 = param_1 + -1;
        bVar1 = *(byte *)(iVar5 + uVar6);
        if (bVar1 != 0) {
          *(byte *)puVar12 = bVar1;
        }
      }
      else {
        puVar13 = DAT_006185a0;
        if (uVar6 < 3) {
          uVar6 = uVar8 >> 0x10;
          uVar8 = uVar8 + param_4;
          puVar12 = (uint *)((int)DAT_006185a0 + 1);
          param_1 = param_1 + -1;
          bVar1 = *(byte *)(DAT_006185a4 + uVar6);
          if (bVar1 != 0) {
            *(byte *)DAT_006185a0 = bVar1;
          }
          goto LAB_00432e8b;
        }
      }
      uVar6 = uVar8 >> 0x10;
      uVar8 = uVar8 + param_4;
      param_1 = param_1 + -1;
      bVar1 = *(byte *)(iVar5 + uVar6);
      puVar14 = (uint *)((int)puVar13 + 1);
      if (bVar1 != 0) {
        *(byte *)puVar13 = bVar1;
      }
    }
    while (puVar12 = puVar14, 3 < param_1) {
      bVar1 = *(byte *)(iVar5 + (uVar8 >> 0x10));
      uVar7 = (uint3)(((uint)bVar1 << 0x18) >> 8);
      uVar6 = uVar8 + param_4 + param_4;
      bVar2 = *(byte *)(iVar5 + (uVar8 + param_4 >> 0x10));
      uVar7 = uVar7 >> 8 | (uint3)((uint)(CONCAT31(uVar7,bVar2) << 0x18) >> 8);
      uVar9 = uVar6 + param_4;
      bVar3 = *(byte *)(iVar5 + (uVar6 >> 0x10));
      uVar7 = uVar7 >> 8 | (uint3)((uint)(CONCAT31(uVar7,bVar3) << 0x18) >> 8);
      uVar8 = uVar9 + param_4;
      puVar14 = puVar12 + 1;
      param_1 = param_1 + -4;
      bVar4 = *(byte *)(iVar5 + (uVar9 >> 0x10));
      uVar6 = (uint)uVar7 | CONCAT31(uVar7,bVar4) << 0x18;
      if (uVar6 != 0) {
        if (((bVar1 == 0) || (bVar2 == 0)) || ((bVar3 == 0 || (bVar4 == 0)))) {
          if (bVar1 != 0) {
            *(byte *)puVar12 = bVar1;
          }
          if (bVar2 != 0) {
            *(byte *)((int)puVar12 + 1) = bVar2;
          }
          if (bVar3 != 0) {
            *(byte *)((int)puVar12 + 2) = bVar3;
          }
          if (bVar4 != 0) {
            *(byte *)((int)puVar12 + 3) = bVar4;
          }
        }
        else {
          *puVar12 = uVar6;
        }
      }
    }
  }
  if (param_1 == 0) {
    return;
  }
  puVar14 = puVar12;
  if (param_1 != 2) {
    if (param_1 < 2) goto LAB_00432f7b;
    uVar6 = uVar8 >> 0x10;
    uVar8 = uVar8 + param_4;
    puVar14 = (uint *)((int)puVar12 + 1);
    bVar1 = *(byte *)(iVar5 + uVar6);
    if (bVar1 != 0) {
      *(byte *)puVar12 = bVar1;
    }
  }
  uVar6 = uVar8 >> 0x10;
  uVar8 = uVar8 + param_4;
  puVar12 = (uint *)((int)puVar14 + 1);
  bVar1 = *(byte *)(iVar5 + uVar6);
  if (bVar1 != 0) {
    *(byte *)puVar14 = bVar1;
  }
LAB_00432f7b:
  bVar1 = *(byte *)(iVar5 + (uVar8 >> 0x10));
  if (bVar1 != 0) {
    *(byte *)puVar12 = bVar1;
  }
  return;
}

