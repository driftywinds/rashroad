
void __fastcall FUN_0044cde0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  param_2 = param_2 + iVar1;
  *(int *)(param_1 + 0x134) = iVar1;
  *(int *)(param_1 + 0x1c) = param_2;
  *(int *)(param_1 + 0x138) = param_2;
  if (iVar1 >> 8 == param_2 >> 8) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x140);
  *(int *)(param_1 + 0x13c) = iVar2;
  if (iVar1 >> 8 < param_2 >> 8) {
    puVar5 = *(undefined4 **)(iVar2 + 8);
    puVar3 = *(undefined4 **)(iVar2 + 0xc);
    if (puVar5 == puVar3) goto LAB_0044ceac;
    if (*(int *)(param_1 + 0x28) >> 8 < (int)puVar5[0x39]) {
      if ((DAT_00618059 != '\0' || DAT_0061805a != '\0') && (*(int *)(param_1 + 0x324) == 0)) {
        thunk_FUN_00444c40(param_2);
      }
LAB_0044ce52:
      puVar3 = puVar5;
    }
    else if ((DAT_00618059 != '\0' || DAT_0061805a != '\0') && (*(int *)(param_1 + 0x324) == 0)) {
      thunk_FUN_00444c40(param_2);
    }
  }
  else {
    puVar5 = *(undefined4 **)(iVar2 + 0x18);
    if (puVar5 == *(undefined4 **)(iVar2 + 0x1c)) goto LAB_0044ceac;
    puVar3 = *(undefined4 **)(iVar2 + 0x1c);
    if (*(int *)(param_1 + 0x28) >> 8 < (int)puVar5[0x39]) goto LAB_0044ce52;
  }
  puVar5 = puVar3;
  if (param_1 == DAT_005a69ec) {
    thunk_FUN_00474ad0();
  }
LAB_0044ceac:
  *(undefined4 **)(param_1 + 0x140) = puVar5;
  *(undefined4 **)(param_1 + 0x2c) = puVar5;
  if (*(int *)(param_1 + 0xc4) == 4) {
    uVar4 = puVar5[1];
    *(undefined4 *)(param_1 + 0x304) = *puVar5;
    *(undefined4 *)(param_1 + 0x308) = uVar4;
  }
  return;
}

