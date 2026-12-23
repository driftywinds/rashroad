
void FUN_00412860(void)

{
  int iVar1;
  undefined1 local_20 [4];
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  size_t local_8;
  
  if (DAT_005a6978 != 0) {
    return;
  }
  if (DAT_005a6964 != 0) {
    return;
  }
  DAT_005a6978 = 1;
  iVar1 = (**(code **)(*DAT_005a6940 + 0x10))(DAT_005a6940,&local_18,local_20);
  if (iVar1 != 0) {
    return;
  }
  if ((DAT_005a694c <= local_18) && (local_18 < DAT_005a6948 + DAT_005a694c)) {
    DAT_005a6978 = 0;
    return;
  }
  if (DAT_005a6951 != '\0') {
    if (DAT_005a6954 == 0) {
      if (DAT_005a6950 == '\0') {
        DAT_005a6950 = 1;
        PostThreadMessageA(DAT_005cd48c,DAT_0061af90,0,0);
        DAT_005a6978 = 0;
        return;
      }
      DAT_005a6978 = 0;
      return;
    }
    DAT_005a6954 = DAT_005a6954 - 1;
    if ((int)DAT_005a6954 < 0) {
      DAT_005a6978 = 0;
      return;
    }
    iVar1 = (**(code **)(*DAT_005a6940 + 0x2c))
                      (DAT_005a6940,DAT_005a694c,DAT_005a6948,&local_c,&local_8,&local_14,&local_10,
                       0);
    if (iVar1 != 0) {
      DAT_005a6978 = 0;
      return;
    }
    if (*(short *)(DAT_005a6910 + 0xe) == 8) {
      iVar1 = 0x80;
    }
    else {
      if (*(short *)(DAT_005a6910 + 0xe) != 0x10) goto LAB_00412945;
      iVar1 = 0;
    }
    _memset(local_c,iVar1,local_8);
LAB_00412945:
    (**(code **)(*DAT_005a6940 + 0x4c))(DAT_005a6940,local_c,local_8,local_14,local_10);
    DAT_005a694c = DAT_005a6948 + DAT_005a694c;
    if (DAT_005a694c < DAT_005a6944) {
      DAT_005a6978 = 0;
      return;
    }
    DAT_005a6978 = 0;
    DAT_005a694c = DAT_005a694c - DAT_005a6944;
    return;
  }
  iVar1 = (**(code **)(*DAT_005a6940 + 0x2c))
                    (DAT_005a6940,DAT_005a694c,DAT_005a6948,&local_c,&local_8,&local_14,&local_10,0)
  ;
  if (iVar1 != 0) {
    MessageBoxA(DAT_005cd474,"Could not lock the DS Buffer","Direct Sound Error",0);
    DAT_005a6978 = 0;
    return;
  }
  if ((((local_8 == 0) || (DAT_005a6950 != '\0')) ||
      (iVar1 = thunk_FUN_004291e0(local_c,&DAT_005a6918,&local_1c), iVar1 != 0)) ||
     (local_8 <= local_1c)) goto LAB_00412ab0;
  if (*(short *)(DAT_005a6910 + 0xe) == 8) {
    iVar1 = 0x80;
LAB_00412a5a:
    _memset((void *)((int)local_c + local_1c),iVar1,local_8 - local_1c);
  }
  else if (*(short *)(DAT_005a6910 + 0xe) == 0x10) {
    iVar1 = 0;
    goto LAB_00412a5a;
  }
  DAT_005a6951 = '\x01';
  if (DAT_005a694c < local_18) {
    DAT_005a6954 = ((DAT_005a6944 - local_18) + DAT_005a694c) / DAT_005a6948;
  }
  else {
    DAT_005a6954 = (DAT_005a694c - local_18) / DAT_005a6948;
  }
LAB_00412ab0:
  DAT_005a694c = DAT_005a6948 + DAT_005a694c;
  if (DAT_005a6944 <= DAT_005a694c) {
    DAT_005a694c = DAT_005a694c - DAT_005a6944;
  }
  (**(code **)(*DAT_005a6940 + 0x4c))(DAT_005a6940,local_c,local_8,local_14,local_10);
  DAT_005a6978 = 0;
  return;
}

