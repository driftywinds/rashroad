
void __fastcall FUN_0047d400(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x180);
  if (*(char *)(iVar1 + 0x30) == '\0') {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x184) + 0xc))();
    if (iVar3 == 0) {
      return;
    }
    *(undefined1 *)(iVar1 + 0x30) = 1;
  }
  uVar2 = *(uint *)(param_1 + 0x114);
  (**(code **)(*(int *)(param_1 + 0x188) + 4))(iVar1 + 0x34,uVar2,param_2,param_3,param_4);
  if (uVar2 <= *(uint *)(iVar1 + 0x34)) {
    *(undefined1 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
  }
  return;
}

