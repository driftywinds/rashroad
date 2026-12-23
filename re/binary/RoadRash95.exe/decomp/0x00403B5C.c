
int __fastcall
thunk_FUN_004626a0(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5,
                  undefined4 param_6,int param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_c;
  int iStack_8;
  
  iVar3 = *(int *)(param_1 + 0x28) - param_7 / 2;
  iStack_8 = 0;
  iVar2 = 0;
  iStack_c = param_5 + 1;
LAB_004626f0:
  do {
    do {
      if ((param_4 & 1) == 0) {
        iVar1 = thunk_FUN_004622c0(param_4 == 0,param_6);
      }
      else {
        iVar1 = thunk_FUN_004623b0(param_4 == 1);
      }
      if (iVar1 == 0) {
        return iVar2;
      }
    } while (iVar1 == param_2);
    switch(*(uint *)(iVar1 + 0xc4)) {
    case 1:
    case 2:
      uVar5 = 0x2000;
      break;
    default:
      uVar5 = 0x1000;
      break;
    case 4:
    case 8:
    case 0x20:
      uVar5 = 0x3000;
      break;
    case 0x10:
      uVar5 = 0x8000;
    }
    iVar4 = *(int *)(iVar1 + 0x28) - (uVar5 >> 1);
    if (((int)(uVar5 + iVar4) <= iVar3) || (iVar3 + param_7 <= iVar4)) {
      return iVar2;
    }
    uVar5 = *(uint *)(param_1 + 0x108);
    if ((*(uint *)(iVar1 + 0xc4) & 0x3c) != 0) {
      uVar5 = uVar5 - *(int *)(iVar1 + 0x108);
    }
    if (iVar2 == 0) goto LAB_004627c3;
    if ((int)uVar5 < 1) goto LAB_004627a8;
  } while (*(int *)(iVar1 + 0x1c) <= *(int *)(param_1 + 0x1c));
  goto LAB_004627c7;
LAB_004627a8:
  if (((int)uVar5 < 0) && (*(int *)(iVar1 + 0x1c) < *(int *)(param_1 + 0x1c))) {
LAB_004627c3:
    if (uVar5 == 0) {
      iStack_c = 0x7fffffff;
      *param_8 = 0x7fffffff;
      iVar2 = iVar1;
      iStack_8 = iVar1;
    }
    else {
LAB_004627c7:
      iVar2 = *(int *)(param_1 + 0x1c) - *(int *)(iVar1 + 0x1c);
      if (iVar2 < 1) {
        iVar2 = *(int *)(iVar1 + 0x1c) - *(int *)(param_1 + 0x1c);
      }
      iVar4 = (iVar2 << 8) / (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f));
      iVar2 = iStack_8;
      if ((iVar4 <= param_5) && (iVar4 < iStack_c)) {
        *param_8 = iVar4;
        iVar2 = iVar1;
        iStack_8 = iVar1;
        iStack_c = iVar4;
      }
    }
  }
  goto LAB_004626f0;
}

