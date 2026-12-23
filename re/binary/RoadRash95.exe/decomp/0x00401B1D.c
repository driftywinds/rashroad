
int __fastcall
thunk_FUN_0044aa60(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5
                  )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = thunk_FUN_0044b3c0();
  if (iVar2 == 0) {
    return 0;
  }
  *(undefined1 *)(iVar2 + 0xc0) = *param_2;
  *(undefined4 *)(iVar2 + 0xc4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(iVar2 + 0xdc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar2 + 0xe0) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(iVar2 + 0xe4) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(iVar2 + 0xe8) = *(undefined4 *)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 8);
  *(int *)(iVar2 + 0x14) = iVar1;
  *(int *)(iVar2 + 0x10) = DAT_006036e8 - iVar1;
  *(int *)(iVar2 + 0xc) = DAT_006036e8;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xb0) = 0;
  *(undefined4 *)(iVar2 + 0xb4) = 0;
  *(undefined4 *)(iVar2 + 0xbc) = 0;
  param_4 = param_4 + *(int *)(*(int *)(param_5 + 0x28) + 8);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(int *)(iVar2 + 0x1c) = param_4;
  uVar3 = thunk_FUN_0044cf10(param_4);
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  *(undefined4 *)(iVar2 + 0x28) = param_3;
  *(int *)(iVar2 + 0x2c) = param_5;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar2 + 0x28);
  *(int *)(iVar2 + 0x40) = param_5;
  *(undefined4 *)(iVar2 + 0x58) = 0;
  *(undefined4 *)(iVar2 + 0x60) = 0;
  *(byte *)(iVar2 + 0xc0) = *(byte *)(iVar2 + 0xc0) & 0xf7 | 4;
  thunk_FUN_0044b050(0x1c,1);
  return iVar2;
}

