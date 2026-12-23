
int __fastcall
thunk_FUN_0044a6b0(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5
                  )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = thunk_FUN_0044b3c0();
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(iVar1 + 0xc0) = *param_2;
  *(undefined4 *)(iVar1 + 0xc4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(iVar1 + 0xdc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(param_2 + 0x18);
  iVar2 = *(int *)(param_2 + 8);
  *(int *)(iVar1 + 0x14) = iVar2;
  *(int *)(iVar1 + 0x10) = DAT_006036e8 - iVar2;
  *(int *)(iVar1 + 0xc) = DAT_006036e8;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0xa8) = 0;
  *(undefined4 *)(iVar1 + 0xac) = 0;
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  *(undefined4 *)(iVar1 + 0xbc) = 0;
  iVar2 = *(int *)(*(int *)(param_5 + 0x28) + 8) + param_4;
  *(int *)(iVar1 + 0x1c) = iVar2;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  uVar3 = thunk_FUN_0044cf10(iVar2);
  *(undefined4 *)(iVar1 + 0x28) = param_3;
  *(undefined4 *)(iVar1 + 0x24) = uVar3;
  *(int *)(iVar1 + 0x2c) = param_5;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x28);
  *(int *)(iVar1 + 0x40) = param_5;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(byte *)(iVar1 + 0xc0) = *(byte *)(iVar1 + 0xc0) & 0xf7 | 4;
  thunk_FUN_0044b050(0x1c,1);
  *(undefined4 *)(iVar1 + 0x148) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(iVar1 + 0x14c) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(iVar1 + 0x150) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(iVar1 + 0x154) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(iVar1 + 0x160) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(iVar1 + 0x168) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(iVar1 + 0x16c) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(iVar1 + 0x1b4) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(iVar1 + 0x1b8) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(iVar1 + 0x170) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(iVar1 + 0x174) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(iVar1 + 0x178) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(iVar1 + 0x17c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(iVar1 + 0x180) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(iVar1 + 0x194) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(iVar1 + 0x1a4) = *(undefined4 *)(param_2 + 0x58);
  uVar3 = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(iVar1 + 0x1a8) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(iVar1 + 0x1ac) = uVar3;
  *(undefined4 *)(iVar1 + 0x198) = 0;
  *(undefined4 *)(iVar1 + 0x188) = 0;
  *(undefined4 *)(iVar1 + 0x18c) = 0;
  *(undefined4 *)(iVar1 + 0x184) = 0;
  *(undefined4 *)(iVar1 + 0xf0) = 0;
  *(undefined4 *)(iVar1 + 0xf4) = 0;
  *(undefined4 *)(iVar1 + 0xec) = 0;
  *(undefined4 *)(iVar1 + 0xf8) = 0;
  *(undefined4 *)(iVar1 + 0xfc) = 0;
  *(undefined4 *)(iVar1 + 0x114) = 0;
  *(undefined4 *)(iVar1 + 0x118) = 0;
  *(undefined4 *)(iVar1 + 0x11c) = 0xffffffdb;
  *(undefined4 *)(iVar1 + 0x120) = 0;
  *(undefined4 *)(iVar1 + 0x124) = 0;
  *(undefined4 *)(iVar1 + 0x128) = 0;
  *(undefined4 *)(iVar1 + 0x130) = 0;
  *(undefined4 *)(iVar1 + 0x158) = 0;
  param_4 = *(int *)(*(int *)(param_5 + 0x28) + 8) + param_4;
  *(int *)(iVar1 + 0x140) = param_5;
  *(int *)(iVar1 + 0x13c) = param_5;
  *(int *)(iVar1 + 0x138) = param_4;
  *(int *)(iVar1 + 0x134) = param_4;
  *(undefined4 *)(iVar1 + 0x144) = 0;
  *(undefined4 *)(iVar1 + 0x1b0) = 0;
  *(undefined1 *)(iVar1 + 0x1bc) = 0;
  *(undefined4 *)(iVar1 + 0x100) = 0;
  *(undefined4 *)(iVar1 + 0x104) = 0;
  *(undefined4 *)(iVar1 + 300) = 0;
  *(undefined4 *)(iVar1 + 0x15c) = 0;
  *(undefined1 *)(iVar1 + 0x164) = 0;
  return iVar1;
}

