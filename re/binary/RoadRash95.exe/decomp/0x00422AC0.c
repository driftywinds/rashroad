
void __fastcall FUN_00422ac0(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x3d) = param_2;
  *(undefined1 *)(param_1 + 0x3e) = param_3;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 8) = (int)*(short *)(iVar1 + 4);
  *(int *)(param_1 + 0xc) = (int)*(short *)(iVar1 + 6);
  *(int *)(param_1 + 0x10) = (int)*(short *)(iVar1 + 8);
  *(int *)(param_1 + 0x14) = (int)*(short *)(iVar1 + 10);
  return;
}

