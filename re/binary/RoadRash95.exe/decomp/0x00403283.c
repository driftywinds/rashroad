
void __fastcall thunk_FUN_00484df0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack_c;
  char cStack_5;
  
  param_1[1] = 0;
  iStack_c = thunk_FUN_00485420();
  puVar1 = (undefined4 *)thunk_FUN_00485400();
  if (puVar1 == (undefined4 *)0x0) {
    thunk_FUN_00485430();
    *(undefined4 *)(*param_1 + 0x14) = 0x33;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)();
  }
  *puVar1 = FUN_004849a0;
  puVar1[1] = FUN_004847d0;
  puVar1[2] = FUN_004848c0;
  puVar1[3] = FUN_004846e0;
  puVar1[4] = FUN_004851e0;
  puVar1[5] = FUN_00485160;
  puVar1[6] = FUN_00484f60;
  puVar1[7] = FUN_00484550;
  puVar1[8] = FUN_004843b0;
  puVar1[9] = FUN_00484ca0;
  puVar1[10] = FUN_00485260;
  puVar1[0xb] = iStack_c;
  puVar1[0xd] = 0;
  puVar1[0xf] = 0;
  puVar1[0xc] = 0;
  puVar1[0xe] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0x50;
  param_1[1] = (int)puVar1;
  iVar2 = thunk_FUN_004d223f("JPEGMEM");
  if (iVar2 != 0) {
    cStack_5 = 'x';
    iVar2 = thunk_FUN_00440540(iVar2,"%ld%c",&iStack_c,&cStack_5);
    if (0 < iVar2) {
      if ((cStack_5 == 'm') || (cStack_5 == 'M')) {
        iStack_c = iStack_c * 1000;
      }
      puVar1[0xb] = iStack_c * 1000;
    }
  }
  return;
}

