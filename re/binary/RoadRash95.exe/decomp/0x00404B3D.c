
undefined4 __thiscall thunk_FUN_004ccb03(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  bool bVar2;
  
  if (param_3 == 0xffffffff) goto LAB_004ccb4c;
  if (param_2 == 0) {
LAB_004ccb48:
    uVar1 = 1;
  }
  else {
    if (param_2 == 1) {
      if (((int)param_3 < 9) || (0xd < (int)param_3)) {
        bVar2 = param_3 == 0x20;
        goto LAB_004ccb46;
      }
    }
    else if (param_2 == 8) {
      bVar2 = (*(byte *)(((param_3 & 0xff) >> 3) + 0x44 + param_1) &
              (byte)(1 << ((byte)param_3 & 7))) == 0;
LAB_004ccb46:
      if (!bVar2) goto LAB_004ccb48;
    }
LAB_004ccb4c:
    uVar1 = 0;
  }
  return uVar1;
}

