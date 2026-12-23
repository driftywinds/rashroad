
void __fastcall FUN_00430970(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  
  iVar1 = DAT_006185a4;
  if (param_5 != 0) {
    puVar8 = DAT_006185a0;
    if (3 < param_1) {
      uVar4 = (uint)DAT_006185a0 & 3;
      if (uVar4 != 0) {
        uVar2 = param_2;
        if (uVar4 == 2) {
LAB_00430abf:
          param_2 = uVar2 + param_5;
          param_1 = param_1 + -1;
          uVar4 = (uVar2 & 0xffff0000) * 0x100 + param_3;
          param_3 = param_3 + param_4;
          puVar9 = (uint *)((int)puVar8 + 1);
          *(undefined1 *)puVar8 = *(undefined1 *)(iVar1 + (uVar4 >> 0x10));
        }
        else {
          puVar9 = DAT_006185a0;
          if (uVar4 < 3) {
            uVar2 = param_2 + param_5;
            param_1 = param_1 + -1;
            uVar4 = (param_2 & 0xffff0000) * 0x100 + param_3;
            param_3 = param_3 + param_4;
            puVar8 = (uint *)((int)DAT_006185a0 + 1);
            *(undefined1 *)DAT_006185a0 = *(undefined1 *)(DAT_006185a4 + (uVar4 >> 0x10));
            goto LAB_00430abf;
          }
        }
        param_1 = param_1 + -1;
        uVar4 = (param_2 & 0xffff0000) * 0x100 + param_3;
        param_3 = param_3 + param_4;
        *(undefined1 *)puVar9 = *(undefined1 *)(iVar1 + (uVar4 >> 0x10));
        param_2 = param_2 + param_5;
        puVar8 = (uint *)((int)puVar9 + 1);
      }
      for (; 3 < param_1; param_1 = param_1 + -4) {
        uVar3 = (uint3)(((uint)*(byte *)(iVar1 + ((param_2 & 0xffff0000) * 0x100 + param_3 >> 0x10))
                        << 0x18) >> 8);
        uVar4 = param_2 + param_5 + param_5;
        iVar6 = param_3 + param_4 + param_4;
        uVar3 = uVar3 >> 8 |
                (uint3)((uint)(CONCAT31(uVar3,*(undefined1 *)
                                               (iVar1 + ((param_2 + param_5 & 0xffff0000) * 0x100 +
                                                         param_3 + param_4 >> 0x10))) << 0x18) >> 8)
        ;
        uVar2 = uVar4 + param_5;
        iVar7 = iVar6 + param_4;
        uVar3 = uVar3 >> 8 |
                (uint3)((uint)(CONCAT31(uVar3,*(undefined1 *)
                                               (iVar1 + ((uVar4 & 0xffff0000) * 0x100 + iVar6 >>
                                                        0x10))) << 0x18) >> 8);
        param_2 = uVar2 + param_5;
        param_3 = iVar7 + param_4;
        *puVar8 = (uint)uVar3 |
                  CONCAT31(uVar3,*(undefined1 *)
                                  (iVar1 + ((uVar2 & 0xffff0000) * 0x100 + iVar7 >> 0x10))) << 0x18;
        puVar8 = puVar8 + 1;
      }
    }
    if (param_1 == 0) {
      return;
    }
    uVar4 = param_2;
    puVar9 = puVar8;
    if (param_1 != 2) {
      if (param_1 < 2) goto LAB_00430be7;
      uVar4 = param_2 + param_5;
      uVar2 = (param_2 & 0xffff0000) * 0x100 + param_3;
      param_3 = param_3 + param_4;
      puVar9 = (uint *)((int)puVar8 + 1);
      *(undefined1 *)puVar8 = *(undefined1 *)(iVar1 + (uVar2 >> 0x10));
    }
    param_2 = uVar4 + param_5;
    uVar4 = (uVar4 & 0xffff0000) * 0x100 + param_3;
    param_3 = param_3 + param_4;
    puVar8 = (uint *)((int)puVar9 + 1);
    *(undefined1 *)puVar9 = *(undefined1 *)(iVar1 + (uVar4 >> 0x10));
LAB_00430be7:
    *(undefined1 *)puVar8 =
         *(undefined1 *)(iVar1 + ((param_2 & 0xffff0000) * 0x100 + param_3 >> 0x10));
    return;
  }
  uVar4 = (param_2 & 0xffff0000) * 0x100 + param_3;
  puVar8 = DAT_006185a0;
  if (3 < param_1) {
    uVar2 = (uint)DAT_006185a0 & 3;
    if (uVar2 != 0) {
      if (uVar2 == 2) {
LAB_004309c3:
        uVar2 = uVar4 >> 0x10;
        uVar4 = uVar4 + param_4;
        puVar9 = (uint *)((int)puVar8 + 1);
        param_1 = param_1 + -1;
        *(undefined1 *)puVar8 = *(undefined1 *)(iVar1 + uVar2);
      }
      else {
        puVar9 = DAT_006185a0;
        if (uVar2 < 3) {
          uVar2 = uVar4 >> 0x10;
          uVar4 = uVar4 + param_4;
          puVar8 = (uint *)((int)DAT_006185a0 + 1);
          param_1 = param_1 + -1;
          *(undefined1 *)DAT_006185a0 = *(undefined1 *)(DAT_006185a4 + uVar2);
          goto LAB_004309c3;
        }
      }
      uVar2 = uVar4 >> 0x10;
      uVar4 = uVar4 + param_4;
      param_1 = param_1 + -1;
      *(undefined1 *)puVar9 = *(undefined1 *)(iVar1 + uVar2);
      puVar8 = (uint *)((int)puVar9 + 1);
    }
    for (; 3 < param_1; param_1 = param_1 + -4) {
      uVar3 = (uint3)(((uint)*(byte *)(iVar1 + (uVar4 >> 0x10)) << 0x18) >> 8);
      uVar2 = uVar4 + param_4 + param_4;
      uVar3 = uVar3 >> 8 |
              (uint3)((uint)(CONCAT31(uVar3,*(undefined1 *)(iVar1 + (uVar4 + param_4 >> 0x10))) <<
                            0x18) >> 8);
      uVar5 = uVar2 + param_4;
      uVar3 = uVar3 >> 8 |
              (uint3)((uint)(CONCAT31(uVar3,*(undefined1 *)(iVar1 + (uVar2 >> 0x10))) << 0x18) >> 8)
      ;
      uVar4 = uVar5 + param_4;
      *puVar8 = (uint)uVar3 | CONCAT31(uVar3,*(undefined1 *)(iVar1 + (uVar5 >> 0x10))) << 0x18;
      puVar8 = puVar8 + 1;
    }
  }
  if (param_1 == 0) {
    return;
  }
  puVar9 = puVar8;
  if (param_1 != 2) {
    if (param_1 < 2) goto LAB_00430a5f;
    uVar2 = uVar4 >> 0x10;
    uVar4 = uVar4 + param_4;
    puVar9 = (uint *)((int)puVar8 + 1);
    *(undefined1 *)puVar8 = *(undefined1 *)(iVar1 + uVar2);
  }
  uVar2 = uVar4 >> 0x10;
  uVar4 = uVar4 + param_4;
  puVar8 = (uint *)((int)puVar9 + 1);
  *(undefined1 *)puVar9 = *(undefined1 *)(iVar1 + uVar2);
LAB_00430a5f:
  *(undefined1 *)puVar8 = *(undefined1 *)(iVar1 + (uVar4 >> 0x10));
  return;
}

