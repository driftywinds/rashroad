
undefined4 __thiscall thunk_FUN_004cca9f(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  bool bVar2;
  
  if (param_3 == 0xffffffff) goto LAB_004ccae8;
  if (param_2 == 0) {
LAB_004ccae4:
    uVar1 = 1;
  }
  else {
    if (param_2 == 1) {
      if (((int)param_3 < 9) || (0xd < (int)param_3)) {
        bVar2 = param_3 == 0x20;
        goto LAB_004ccae2;
      }
    }
    else if (param_2 == 8) {
      bVar2 = (*(byte *)(((param_3 & 0xff) >> 3) + 0x3c + param_1) &
              (byte)(1 << ((byte)param_3 & 7))) == 0;
LAB_004ccae2:
      if (!bVar2) goto LAB_004ccae4;
    }
LAB_004ccae8:
    uVar1 = 0;
  }
  return uVar1;
}

