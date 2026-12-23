
void __fastcall thunk_FUN_00414320(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x2fc);
  if (*(int *)(param_1 + 0x324) == -1) {
    return;
  }
  if ((((*(int *)(param_1 + 0x324) == 1) || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
      ((&DAT_00617640)[*(char *)(param_1 + 0x328)] != *(char *)(DAT_005a69ec + 0x328))) &&
     ((&DAT_00617640)[*(char *)(param_1 + 0x328)] != -1)) {
    return;
  }
  if (*(int *)(param_1 + 0x2f4) != 0) {
    return;
  }
  if ((param_1 == DAT_005a69ec) && (DAT_005a292f == '\0')) {
    thunk_FUN_00462d20();
  }
  if (*(int *)(param_1 + 0x324) == 0) {
LAB_004143ef:
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      thunk_FUN_00453850(param_3,param_4);
    }
  }
  else if (*(int *)(param_1 + 0x324) == 1) {
LAB_004143da:
    if ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))
    goto LAB_004143ef;
  }
  else {
    if (DAT_005a69f0 == 0) goto LAB_00414428;
    if (param_1 == DAT_005a69f0) goto LAB_004143da;
  }
  if ((DAT_005a69f0 != 0) && (iVar1 == *(int *)(DAT_005a69f0 + 0x2fc))) {
    thunk_FUN_00446c70(0);
  }
LAB_00414428:
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x20) = uVar2;
  *(undefined4 *)(iVar1 + 0x24) = uVar3;
  *(undefined4 *)(iVar1 + 0x28) = uVar4;
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar1 + 0x34) = uVar2;
  *(undefined4 *)(iVar1 + 0x38) = uVar3;
  *(undefined4 *)(iVar1 + 0x3c) = uVar4;
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined8 *)(iVar1 + 0x58) = *(undefined8 *)(param_1 + 0x58);
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0x5f;
  *(undefined4 *)(iVar1 + 0x154) = 0x46;
  *(undefined8 *)(iVar1 + 0xec) = *(undefined8 *)(param_1 + 0xec);
  *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(iVar1 + 0x104) = *(undefined4 *)(param_1 + 0x104);
  *(undefined8 *)(iVar1 + 0x108) = *(undefined8 *)(param_1 + 0x108);
  *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(iVar1 + 0x118) = 0;
  *(undefined4 *)(iVar1 + 0x11c) = 0;
  *(undefined4 *)(iVar1 + 0x114) = 0;
  *(undefined4 *)(iVar1 + 0x120) = 0;
  *(undefined4 *)(iVar1 + 0x124) = 0;
  *(undefined4 *)(iVar1 + 0x128) = 0;
  *(undefined1 *)(iVar1 + 0x164) = 0;
  *(undefined4 *)(iVar1 + 0x198) = 0;
  *(undefined1 *)(iVar1 + 0x19c) = 0;
  *(undefined4 *)(iVar1 + 0x1a0) = 0;
  *(undefined4 *)(iVar1 + 300) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(iVar1 + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(iVar1 + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(iVar1 + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(iVar1 + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)(iVar1 + 0x160) = *(undefined4 *)(param_1 + 0x160);
  if (param_2 != (int *)0x0) {
    *(int *)(iVar1 + 0xf0) = *(int *)(iVar1 + 0xf0) + param_2[1];
    *(int *)(iVar1 + 0xf4) = *(int *)(iVar1 + 0xf4) + param_2[2];
    *(int *)(iVar1 + 0xec) = *(int *)(iVar1 + 0xec) + *param_2;
  }
  if (param_3 != (int *)0x0) {
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + param_3[1];
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + param_3[2];
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + *param_3;
  }
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 0x4b00;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x16c);
  *(undefined4 *)(param_1 + 0x2f4) = 1;
  *(undefined4 *)(param_1 + 0x2f8) = param_4;
  *(byte *)(iVar1 + 0xc0) = *(byte *)(iVar1 + 0xc0) | 3;
  *(undefined1 *)(param_1 + 0x244) = 1;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x174) = DAT_0058f1f4;
  *(undefined4 *)(param_1 + 0x178) = DAT_0058f1f8;
  *(undefined4 *)(param_1 + 0x17c) = DAT_0058f1fc;
  switch(param_4) {
  default:
    break;
  case 2:
    break;
  case 4:
  case 5:
  }
  thunk_FUN_0041ab90();
  thunk_FUN_0041acb0();
  thunk_FUN_004167c0();
  return;
}

