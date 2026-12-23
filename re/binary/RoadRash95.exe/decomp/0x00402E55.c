
void __fastcall thunk_FUN_0047aad0(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(0x48);
  param_1[0x61] = (int)puVar1;
  *puVar1 = &LAB_0047ac60;
  puVar1[2] = &LAB_0047ac80;
  if (param_2 == '\0') {
    iVar2 = (**(code **)(param_1[1] + 4))(0x500);
    puVar1[8] = iVar2;
    puVar1[0xd] = iVar2 + 0x280;
    puVar1[9] = iVar2 + 0x80;
    puVar1[0xe] = iVar2 + 0x300;
    puVar1[10] = iVar2 + 0x100;
    puVar1[0xf] = iVar2 + 0x380;
    puVar1[0xb] = iVar2 + 0x180;
    puVar1[0x10] = iVar2 + 0x400;
    puVar1[0xc] = iVar2 + 0x200;
    puVar1[0x11] = iVar2 + 0x480;
    puVar1[1] = &LAB_0047aac0;
    puVar1[3] = FUN_0047a7f0;
    puVar1[4] = 0;
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x2d;
                    /* WARNING: Could not recover jumptable at 0x0047ab10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)();
  return;
}

