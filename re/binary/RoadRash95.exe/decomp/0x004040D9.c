
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00413b60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piStack_30;
  int *piStack_2c;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int aiStack_14 [3];
  uint uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(aiStack_14 + 4);
  if (param_1 != 0) {
    piVar7 = aiStack_14;
    piVar8 = &iStack_20;
    iVar6 = *(char *)(param_1 + 0x328) * 0x30;
    uVar5 = (uint)((byte)(&DAT_00614f05)[iVar6] >> 2);
    if (((&DAT_00614f05)[iVar6] & 1) == 0) {
      piVar7 = (int *)0x0;
    }
    iVar1 = *(int *)(param_1 + 0x2fc);
    if (((&DAT_00614f05)[iVar6] & 1) == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar7[1] = *(int *)(&DAT_00614f0a + iVar6);
      piVar7[2] = *(int *)(&DAT_00614f0e + iVar6);
      *piVar7 = *(int *)(&DAT_00614f06 + iVar6);
      uStack_1c = *(undefined4 *)(&DAT_00614f16 + iVar6);
      uStack_18 = *(undefined4 *)(&DAT_00614f1a + iVar6);
      iStack_20 = *(int *)(&DAT_00614f12 + iVar6);
    }
    piStack_2c = piVar7 + 1;
    piStack_30 = piVar7 + 2;
    if (*(int *)(param_1 + 0x2f4) == 0) {
      (&DAT_00614f05)[iVar6] = (&DAT_00614f05)[iVar6] & 0xfd;
      if ((DAT_005a69f0 != 0) && (iVar1 == *(int *)(DAT_005a69f0 + 0x2fc))) {
        thunk_FUN_00446c70(0);
      }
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
      if (piVar7 != (int *)0x0) {
        *(int *)(iVar1 + 0xf0) = *(int *)(iVar1 + 0xf0) + *piStack_2c;
        *(int *)(iVar1 + 0xf4) = *(int *)(iVar1 + 0xf4) + *piStack_30;
        *(int *)(iVar1 + 0xec) = *(int *)(iVar1 + 0xec) + *piVar7;
      }
      if (piVar8 != (int *)0x0) {
        *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + piVar8[1];
        *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + piVar8[2];
        *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + *piVar8;
      }
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 0x4b00;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x16c);
      *(undefined4 *)(param_1 + 0x2f4) = 1;
      *(uint *)(param_1 + 0x2f8) = uVar5;
      *(byte *)(iVar1 + 0xc0) = *(byte *)(iVar1 + 0xc0) | 3;
      *(undefined1 *)(param_1 + 0x244) = 1;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0x288) = 0;
      *(undefined4 *)(param_1 + 0x174) = DAT_0058f1f4;
      *(undefined4 *)(param_1 + 0x178) = DAT_0058f1f8;
      *(undefined4 *)(param_1 + 0x17c) = DAT_0058f1fc;
      switch(uVar5) {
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
      if (((piVar7 == (int *)0x0) && (piVar8 == (int *)0x0)) && (uVar5 == 6)) {
        thunk_FUN_0041ab90();
        thunk_FUN_0041acb0();
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -9000;
        *(undefined4 *)(param_1 + 0x2f4) = 2;
      }
    }
  }
  return;
}

