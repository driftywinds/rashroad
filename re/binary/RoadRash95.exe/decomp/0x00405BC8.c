
undefined4 thunk_FUN_004e2b74(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [40];
  
  uVar2 = 0;
  thunk_FUN_004a52a0(0);
  if (param_1 == (FILE *)0x0) {
    uVar2 = FUN_004e29f7(0);
    goto LAB_004e2bcb;
  }
  iVar1 = thunk_FUN_004e2af1(param_1,auStack_2c);
  if (iVar1 == 0) {
    if (((uint)param_1->_flag >> 0xb & 1) == 0) goto LAB_004e2bcb;
    iVar1 = __fileno(param_1);
    iVar1 = __commit(iVar1);
    if (iVar1 == 0) goto LAB_004e2bcb;
  }
  uVar2 = 0xffffffff;
LAB_004e2bcb:
  thunk_FUN_004a54e0();
  return uVar2;
}

