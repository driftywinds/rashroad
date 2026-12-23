
void __fastcall FUN_004550a0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 0x1e0) != '\0') {
    if (*(int *)(param_1 + 0x1e8) != 2) {
      if (((*(int *)(*(int *)(param_1 + 0x1a0) + 0xc4) == 4) &&
          (cVar1 = thunk_FUN_004181e0(), cVar1 != '\0')) ||
         ((iVar2 = *(int *)(param_1 + 0x1a0), uVar5 = (int)*(uint *)(iVar2 + 0xec) >> 0x1f,
          1000 < (int)((*(uint *)(iVar2 + 0xec) ^ uVar5) - uVar5) &&
          ((*(int *)(iVar2 + 0xc4) != 8 || (*(int *)(*(int *)(iVar2 + 0x1c4) + 0x2f4) != 2)))))) {
        if (((uint)(*(int *)(param_1 + 0x1c) - DAT_00603714) < 0x401) &&
           ((0xb4 < (uint)(DAT_006036e8 - *(int *)(param_1 + 0x200)) &&
            (iVar2 = thunk_FUN_00465850(2), iVar2 != 0)))) {
          thunk_FUN_004562e0();
          *(int *)(param_1 + 0x200) = DAT_006036e8;
          thunk_FUN_00446c70(0);
        }
        *(undefined4 *)(param_1 + 0x1e8) = 2;
        thunk_FUN_0044e490();
        thunk_FUN_0044e840();
        *(undefined4 *)(param_1 + 0x154) = 0x19;
        thunk_FUN_00461d00(20000,0);
      }
      else {
        *(undefined4 *)(param_1 + 0x1e8) = 3;
        if (*(int *)(param_1 + 0x210) != 0) {
          thunk_FUN_0044e490();
        }
        if ((*(int *)(param_1 + 0x218) == 0) ||
           ((*(int *)(param_1 + 0x21c) != 0 && (uVar5 = thunk_FUN_00456330(), (uVar5 & 7) == 0)))) {
          thunk_FUN_0044e840();
        }
        else {
          thunk_FUN_0044e840();
          if ((0xb4 < (uint)(DAT_006036e8 - *(int *)(param_1 + 0x200))) &&
             (iVar2 = thunk_FUN_00465850(3), iVar2 != 0)) {
            thunk_FUN_004562e0();
            *(int *)(param_1 + 0x200) = DAT_006036e8;
            thunk_FUN_00446c70(0);
          }
        }
      }
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x1a0) + 0xec);
    if (*(int *)(param_1 + 0x1e8) != 2) {
      iVar3 = (int)(iVar2 + (iVar2 >> 0x1f & 0xfU)) >> 4;
      *(int *)(param_1 + 0xec) = iVar3;
      if (iVar3 < 0) {
        *(undefined4 *)(param_1 + 0xec) = 0;
      }
      uVar4 = 0x7f;
      if (0 < iVar2) {
        uVar4 = 0;
      }
      *(undefined4 *)(param_1 + 0x128) = uVar4;
    }
  }
  return;
}

