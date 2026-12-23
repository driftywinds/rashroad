
void __fastcall thunk_FUN_0044def0(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  param_2 = param_2 + iVar6;
  *(int *)(param_1 + 0x134) = iVar6;
  *(int *)(param_1 + 0x1c) = param_2;
  *(int *)(param_1 + 0x138) = param_2;
  if (iVar6 >> 8 == param_2 >> 8) goto LAB_0044dfe2;
  iVar4 = *(int *)(param_1 + 0x140);
  *(int *)(param_1 + 0x13c) = iVar4;
  if (iVar6 >> 8 < param_2 >> 8) {
    puVar5 = *(undefined4 **)(iVar4 + 8);
    puVar1 = *(undefined4 **)(iVar4 + 0xc);
    if (puVar5 != puVar1) {
      if (*(int *)(param_1 + 0x28) >> 8 < (int)puVar5[0x39]) {
        if ((DAT_00618059 != '\0' || DAT_0061805a != '\0') && (*(int *)(param_1 + 0x324) == 0)) {
          thunk_FUN_00444c40(param_2);
        }
LAB_0044df65:
        puVar1 = puVar5;
      }
      else if ((DAT_00618059 != '\0' || DAT_0061805a != '\0') && (*(int *)(param_1 + 0x324) == 0)) {
        thunk_FUN_00444c40(param_2);
      }
joined_r0x0044df6b:
      puVar5 = puVar1;
      if (param_1 == DAT_005a69ec) {
        thunk_FUN_00474ad0();
      }
    }
  }
  else {
    puVar5 = *(undefined4 **)(iVar4 + 0x18);
    if (puVar5 != *(undefined4 **)(iVar4 + 0x1c)) {
      puVar1 = *(undefined4 **)(iVar4 + 0x1c);
      if (*(int *)(param_1 + 0x28) >> 8 < (int)puVar5[0x39]) goto LAB_0044df65;
      goto joined_r0x0044df6b;
    }
  }
  *(undefined4 **)(param_1 + 0x140) = puVar5;
  *(undefined4 **)(param_1 + 0x2c) = puVar5;
  if (*(int *)(param_1 + 0xc4) == 4) {
    uVar2 = puVar5[1];
    *(undefined4 *)(param_1 + 0x304) = *puVar5;
    *(undefined4 *)(param_1 + 0x308) = uVar2;
  }
LAB_0044dfe2:
  if (param_3 != '\0') {
    uVar3 = *(uint *)(param_1 + 0x138);
    uVar7 = *(uint *)(param_1 + 0x134);
    iVar6 = *(int *)(param_1 + 0x140);
    if (((uVar3 ^ uVar7) & 0xffffff00) == 0) {
      iVar4 = uVar3 - uVar7;
      *(int *)(param_1 + 0x128) =
           *(int *)(param_1 + 0x128) - ((*(int *)(iVar6 + 0xb4) >> 8) * iVar4) / 2;
      *(int *)(param_1 + 0x130) = -(*(int *)(iVar6 + 0xb8) * iVar4);
      *(int *)(param_1 + 300) = *(int *)(iVar6 + 0xbc) * iVar4;
      return;
    }
    iVar6 = 0x100 - (uVar7 & 0xff);
    if ((int)uVar3 < *(int *)(param_1 + 0x134)) {
      iVar6 = -(uVar7 & 0xff);
    }
    uVar7 = uVar3 & 0xff;
    if ((int)uVar3 < *(int *)(param_1 + 0x134)) {
      uVar7 = (uVar3 & 0xff) - 0x100;
    }
    *(int *)(param_1 + 0x128) =
         *(int *)(param_1 + 0x128) -
         (int)((*(int *)(*(int *)(param_1 + 0x13c) + 0xb4) >> 8) * iVar6 +
              (*(int *)(*(int *)(param_1 + 0x140) + 0xb4) >> 8) * uVar7) / 2;
    *(uint *)(param_1 + 0x130) =
         -(*(int *)(*(int *)(param_1 + 0x13c) + 0xb8) * iVar6 +
          *(int *)(*(int *)(param_1 + 0x140) + 0xb8) * uVar7);
    *(uint *)(param_1 + 300) =
         *(int *)(*(int *)(param_1 + 0x13c) + 0xbc) * iVar6 +
         *(int *)(*(int *)(param_1 + 0x140) + 0xbc) * uVar7;
  }
  return;
}

