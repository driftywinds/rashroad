
void __fastcall FUN_004511a0(int param_1,int param_2,char param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == '\x06') {
    param_2 = param_2 + param_1 * 8;
    uVar2 = param_4[1];
    uVar3 = param_4[2];
    uVar4 = param_4[3];
    iVar1 = param_2 * 0x18;
    *(undefined4 *)(&DAT_00613f20 + iVar1) = *param_4;
    *(undefined4 *)(iVar1 + 0x613f24) = uVar2;
    *(undefined4 *)(iVar1 + 0x613f28) = uVar3;
    *(undefined4 *)(iVar1 + 0x613f2c) = uVar4;
    *(undefined8 *)(&DAT_00613f30 + param_2 * 0x18) = *(undefined8 *)(param_4 + 4);
    (&DAT_005c5af8)[param_2] = 1;
  }
  else {
    if (param_3 == '\a') {
      param_2 = param_2 + param_1 * 8;
      uVar2 = param_4[1];
      uVar3 = param_4[2];
      uVar4 = param_4[3];
      iVar1 = param_2 * 0x18;
      *(undefined4 *)(&DAT_00613920 + iVar1) = *param_4;
      *(undefined4 *)(iVar1 + 0x613924) = uVar2;
      *(undefined4 *)(iVar1 + 0x613928) = uVar3;
      *(undefined4 *)(iVar1 + 0x61392c) = uVar4;
      *(undefined8 *)(&DAT_00613930 + param_2 * 0x18) = *(undefined8 *)(param_4 + 4);
      (&DAT_005c5b38)[param_2] = 1;
      return;
    }
    if (param_3 == '\b') {
      param_2 = param_2 + param_1 * 8;
      uVar2 = param_4[1];
      uVar3 = param_4[2];
      uVar4 = param_4[3];
      iVar1 = param_2 * 0x18;
      *(undefined4 *)(&DAT_00613320 + iVar1) = *param_4;
      *(undefined4 *)(iVar1 + 0x613324) = uVar2;
      *(undefined4 *)(iVar1 + 0x613328) = uVar3;
      *(undefined4 *)(iVar1 + 0x61332c) = uVar4;
      *(undefined8 *)(&DAT_00613330 + param_2 * 0x18) = *(undefined8 *)(param_4 + 4);
      (&DAT_005c5b78)[param_2] = 1;
      return;
    }
  }
  return;
}

