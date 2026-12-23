
void __fastcall FUN_0043b290(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((*(uint *)(param_1 + 0x24) & 0x4000) != 0) {
    iVar1 = *(int *)(param_1 + 8);
    cVar3 = thunk_FUN_00440040();
    if (cVar3 == '\0') {
      iVar5 = 0x6c;
    }
    else {
      thunk_FUN_00488d40();
      iVar5 = 0x70;
    }
    uVar6 = *(undefined4 *)(iVar5 + DAT_005cd49c);
    uVar2 = *(undefined4 *)(DAT_005cd49c + 0x54 + (iVar1 + -0x10) * 4);
    uVar4 = thunk_FUN_0043f990(10);
    thunk_FUN_00411350(&DAT_005c3918,uVar2,uVar4,uVar6);
  }
  FUN_0043a760(*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x24) & 0xfffff6ff);
  return;
}

