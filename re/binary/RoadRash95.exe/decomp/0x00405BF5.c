
void __fastcall thunk_FUN_00474c20(undefined4 *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  if (((param_3 != '\0') && (DAT_005f3a74 == 0)) &&
     (iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 4) + 0x10) + 0x2c), iVar1 != 0)) {
    DAT_005f3a74 = iVar1 * 0x100 + *(int *)(param_1[10] + 8);
  }
  uVar2 = *(undefined4 *)(param_2 + 4);
  param_1[1] = *(undefined4 *)(param_2 + 8);
  *param_1 = uVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x33] = *(undefined4 *)(param_2 + 0xc);
  thunk_FUN_00470b70(param_1 + 0x2f);
  thunk_FUN_0046f510();
  thunk_FUN_00471060();
  iVar1 = thunk_FUN_0046bab0();
  param_1[0x2d] = iVar1 << 0xe;
  iVar1 = thunk_FUN_0046bab0();
  param_1[0x32] = iVar1 << 0xe;
  uVar2 = thunk_FUN_00470b60();
  param_1[0x30] = uVar2;
  thunk_FUN_00472190(param_1 + 0xb);
  iVar3 = param_1[0xb];
  iVar4 = param_1[0x33];
  iVar1 = iVar3 + 0xff;
  iVar6 = iVar4 + ((int)(param_1[0xc] + 0xff + (param_1[0xc] + 0xff >> 0x1f & 0xffU)) >> 8) * -0xfa;
  param_1[0x34] = iVar6;
  param_1[0x36] = iVar6;
  *(char *)(param_1 + 0xd) = (char)((uint)iVar1 >> 8);
  iVar1 = ((int)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8) * 0xfa + iVar4;
  param_1[0x35] = iVar1;
  param_1[0x37] = iVar1;
  *(char *)((int)param_1 + 0x35) = (char)((uint)(param_1[0xc] + 0xff) >> 8);
  iVar1 = param_1[0xc] * 0xfa;
  iVar1 = iVar4 - ((int)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8);
  iVar3 = iVar3 * 0xfa;
  param_1[0x38] = iVar1;
  iVar4 = ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8) + iVar4;
  param_1[0x39] = iVar4;
  param_1[0x31] = iVar4 - iVar1;
  thunk_FUN_00473290(param_1 + 0x50,(int)param_1 + 0x14a);
  param_1[0x3a] = param_1[0x38] - param_1[0x4e];
  param_1[0x3b] = param_1[0x39] + param_1[0x4f];
  thunk_FUN_0046f920();
  uVar5 = thunk_FUN_00473050();
  *(char *)((int)param_1 + 0x37) = (char)uVar5;
  thunk_FUN_00472fe0((int)param_1 + 0x39,(int)param_1 + 0x3a,(int)param_1 + 0x3b);
  if ((*(char *)(param_1 + 0xe) == '\a') &&
     (*(byte *)((int)param_1 + 0x39) - 1 == (uint)DAT_006041a2)) {
    *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) | 0x20;
  }
  if ((*(byte *)((int)param_1 + 0x37) & 0x40) == 0) {
    if ((uVar5 != 0) && (*(char *)(param_1 + 0xf) == '\x04')) {
      param_1[0x3d] = 0;
      param_1[0x3f] = 0;
      param_1[0x41] = 0;
      param_1[0x43] = 0;
      param_1[0x45] = 0;
      param_1[0x47] = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xf) = 3;
  }
  iVar1 = param_1[0x3a];
  iVar3 = param_1[0x3b];
  if (*(char *)(param_1 + 0xf) == '\x03') {
    if ((int)param_1[0x58] < 1) {
      iVar3 = iVar3 * 2 - param_1[0x39];
    }
    else {
      if (0 < (int)param_1[0x55]) {
        param_1[0x55] = 0;
      }
      iVar1 = iVar1 * 2 - param_1[0x38];
    }
    iVar4 = 0x160;
    if ((int)param_1[0x58] < 1) {
      iVar4 = 0x154;
    }
    if (*(int *)(iVar4 + (int)param_1) < 800) {
      *(undefined4 *)(iVar4 + (int)param_1) = 800;
    }
  }
  param_1[0x56] = param_1[0x56] + iVar3;
  param_1[0x57] = param_1[0x57] + iVar3;
  param_1[0x53] = iVar1 - param_1[0x53];
  param_1[0x54] = iVar1 - param_1[0x54];
  if (*(char *)(param_1 + 0xf) == '\x03') {
    iVar1 = param_1[0x4f];
    param_1[0x3a] = param_1[0x38] - (int)param_1[0x4e] / 2;
    param_1[0x4e] = (int)param_1[0x4e] / 2;
    param_1[0x4f] = iVar1 / 2;
    param_1[0x3b] = param_1[0x39] + iVar1 / 2;
    if (param_1[0x50] == 0) {
      param_1[0x51] = 0x10;
      param_1[0x50] = 0x10;
    }
  }
  else if (*(char *)(param_1 + 0xf) == '\x01') {
    param_1[0x51] = 0;
    param_1[0x50] = 0;
  }
  if ((int)param_1[0x55] < 1) {
    param_1[0x55] = -param_1[0x30];
  }
  if ((int)param_1[0x58] < 1) {
    param_1[0x58] = -param_1[0x30];
  }
  thunk_FUN_0046f510();
  thunk_FUN_0046ec00();
  iVar1 = param_1[0x38];
  iVar4 = 0;
  iVar3 = param_1[0x39];
  if (*(char *)(param_1 + 0x18) != '\0') {
    piVar7 = param_1 + 0x1b;
    do {
      iVar6 = *piVar7;
      if ((iVar1 < iVar6) && (iVar6 < iVar3)) {
        thunk_FUN_0044aa60(iVar6 << 8,0x80,param_1);
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar4 < (int)(uint)*(byte *)(param_1 + 0x18));
  }
  if (param_3 == '\0') {
    thunk_FUN_00470990();
    if ((uVar5 & 8) == 0) {
      return;
    }
    if (-1 < (int)uVar5) {
      return;
    }
  }
  else {
    thunk_FUN_00470990();
    if (*(char *)(*(int *)(param_1[10] + 4) + 0x1c) == '\x02') {
      thunk_FUN_00470990();
    }
    if (-1 < (int)uVar5) {
      return;
    }
  }
  thunk_FUN_00437180();
  return;
}

