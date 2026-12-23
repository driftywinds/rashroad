
undefined4 __fastcall thunk_FUN_004182b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  iStack_c = param_1;
  iVar2 = thunk_FUN_004626a0(0x3f,0,0x96,0x960,0xc000,&iStack_10);
  *(int *)(iVar1 + 0x180) = iVar2;
  if ((iVar2 == 0) || (iVar2 == *(int *)(iVar1 + 0x168))) {
    *(undefined4 *)(iVar1 + 0x180) = 0;
    return 0;
  }
  iVar2 = thunk_FUN_00462900();
  iVar3 = thunk_FUN_00462900();
  iVar4 = (iVar3 + iVar2) / 2;
  iVar2 = *(int *)(*(int *)(iVar1 + 0x180) + 0x28);
  iVar3 = -0x5000 - iVar4;
  if (iVar2 < *(int *)(param_1 + 0x28)) {
    iVar3 = iVar4 + 0x5000;
  }
  iStack_8 = *(int *)(*(int *)(iVar1 + 0x180) + 0x2c);
  iVar2 = iVar3 + *(int *)(iStack_8 + 0xcc) * -0x100 + iVar2;
  iVar2 = (int)(char)((char)(iVar2 / 64000) + (char)(iVar2 >> 0x1f));
  if (((int)(*(int *)(iStack_8 + 0x2c) + (*(int *)(iStack_8 + 0x2c) >> 0x1f & 0xffU)) >> 8 <= iVar2)
     || (iVar2 < -((int)(*(int *)(iStack_8 + 0x30) + (*(int *)(iStack_8 + 0x30) >> 0x1f & 0xffU)) >>
                  8))) {
    iVar3 = -iVar3;
  }
  iVar2 = *(int *)(iVar1 + 0x180);
  *(int *)(iVar1 + 0x198) = *(int *)(iVar2 + 0x1c) + 0x3c0;
  *(int *)(iVar1 + 0x194) = *(int *)(iVar2 + 0x28) + iVar3;
  iVar3 = *(int *)(iStack_c + 0x1c) - *(int *)(iVar2 + 0x1c);
  if (0x24 < iStack_10) {
    if (iVar3 < 1) {
      iVar3 = *(int *)(iVar2 + 0x1c) - *(int *)(iStack_c + 0x1c);
    }
    if (799 < iVar3) {
      iVar2 = thunk_FUN_00418c70();
      if (iStack_10 < 0x4b) {
        *(int *)(iVar1 + 0x19c) = iVar2 - ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
        return 1;
      }
      goto LAB_0041841f;
    }
  }
  uVar5 = thunk_FUN_00462180();
  if (0xe < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
    return 1;
  }
  iVar2 = thunk_FUN_00418c70();
  iVar2 = iVar2 / 2;
LAB_0041841f:
  *(int *)(iVar1 + 0x19c) = iVar2;
  return 1;
}

