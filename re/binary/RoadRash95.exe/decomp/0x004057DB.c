
ulonglong __fastcall
thunk_FUN_004625c0(int param_1,char param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  ulonglong uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  do {
    if ((param_3 & 1) == 0) {
      uVar5 = thunk_FUN_004622c0(param_3 == 0,param_5);
    }
    else {
      uVar5 = thunk_FUN_004623b0(param_3 == 1);
    }
    iVar2 = (int)uVar5;
    if (iVar2 == 0) {
      return uVar5 & 0xffffffff00000000;
    }
    if ((param_3 & 1) == 0) {
      iVar3 = *(int *)(iVar2 + 0x28) + *(int *)(*(int *)(iVar2 + 0x2c) + 0xcc) * -0x100;
      bVar4 = iVar3 / 64000 + (iVar3 >> 0x1f) == (int)param_2;
    }
    else {
      bVar4 = ((*(uint *)(iVar2 + 0x1c) ^ uVar1) & 0xffffff00) == 0;
    }
  } while (!bVar4);
  return CONCAT44(param_4,iVar2);
}

