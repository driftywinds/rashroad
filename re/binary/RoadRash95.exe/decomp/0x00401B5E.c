
undefined4 __fastcall thunk_FUN_004ceb61(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = **(byte **)(param_1 + 8);
  if (bVar1 < 0x65) {
    if (bVar1 == 100) {
      *(undefined4 *)(param_1 + 0x28) = 3;
      goto LAB_004cecd2;
    }
    if (bVar1 < 0x4a) {
      if (bVar1 == 0x49) goto LAB_004cec5b;
      if (bVar1 != 0x41) {
        if (bVar1 == 0x43) {
LAB_004cebd8:
          if (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x1c) == 0) {
            *(undefined4 *)(param_1 + 0x18) = 1;
            *(undefined4 *)(param_1 + 0x1c) = 0;
          }
          thunk_FUN_004cfa2b();
          *(undefined4 *)(param_1 + 0x28) = 0;
          goto LAB_004cebf7;
        }
        if (((bVar1 != 0x45) && (bVar1 != 0x46)) && (bVar1 != 0x47)) goto LAB_004cec82;
      }
    }
    else {
      if (bVar1 == 0x53) {
LAB_004cecb1:
        thunk_FUN_004cfa2b();
        *(undefined4 *)(param_1 + 0x28) = 1;
LAB_004cebf7:
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        return 1;
      }
      if (bVar1 == 0x58) goto LAB_004ceccb;
      if (bVar1 == 0x5b) {
        thunk_FUN_004cfa2b();
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        *(undefined4 *)(param_1 + 0x28) = 8;
        uVar2 = thunk_FUN_004cf5f3();
        return uVar2;
      }
      if (bVar1 != 0x61) {
        if (bVar1 != 99) goto LAB_004cec82;
        goto LAB_004cebd8;
      }
    }
LAB_004ceba6:
    *(undefined4 *)(param_1 + 0x28) = 7;
  }
  else {
    if (0x6f < bVar1) {
      if (bVar1 == 0x70) {
        *(undefined4 *)(param_1 + 0x20) = 9;
      }
      else {
        if (bVar1 == 0x73) goto LAB_004cecb1;
        if (bVar1 == 0x75) {
          *(undefined4 *)(param_1 + 0x28) = 5;
          goto LAB_004cecd2;
        }
        if (bVar1 != 0x78) goto LAB_004cec82;
      }
LAB_004ceccb:
      *(undefined4 *)(param_1 + 0x28) = 6;
      goto LAB_004cecd2;
    }
    if (bVar1 == 0x6f) {
      *(undefined4 *)(param_1 + 0x28) = 4;
      goto LAB_004cecd2;
    }
    if (((bVar1 == 0x65) || (bVar1 == 0x66)) || (bVar1 == 0x67)) goto LAB_004ceba6;
    if (bVar1 != 0x69) {
      if (bVar1 != 0x6e) {
LAB_004cec82:
        *(undefined4 *)(param_1 + 0xc) = 0x16;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined2 *)(param_1 + 0x14) = 0;
        *(undefined1 *)(param_1 + 0x16) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined1 *)(param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        return 0;
      }
      *(undefined4 *)(param_1 + 0x28) = 9;
      goto LAB_004cecd2;
    }
LAB_004cec5b:
    *(undefined4 *)(param_1 + 0x28) = 2;
  }
LAB_004cecd2:
  *(byte **)(param_1 + 8) = *(byte **)(param_1 + 8) + 1;
  return 1;
}

