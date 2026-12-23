
void __fastcall thunk_FUN_0044ac60(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  
  bVar4 = false;
  iVar1 = *(int *)(param_1 + 0xc);
  if (0x1fff < *(int *)(param_1 + 0x18)) {
    DAT_005c55ec = DAT_005c55e8;
    return;
  }
  if ((*(char *)(iVar1 + 0x3d) != '\0') && (0x92 < *(int *)(param_1 + 0x18))) {
    thunk_FUN_00466dc0(param_2,param_3);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 8);
  iVar6 = DAT_005c55e8;
  if (-1 < DAT_005c55e8) {
    do {
      iVar3 = (&DAT_00615ce0)[iVar6];
      if (*(int *)(iVar3 + 0x44) >> 8 < iVar2) break;
      if (*(int *)(iVar3 + 0x54) == iVar1) {
        if (((!bVar4) && ((byte)*(int *)(iVar3 + 0x44) < 0x80)) &&
           (bVar4 = true, 0x92 < *(int *)(param_1 + 0x18))) {
          if (*(char *)(iVar1 + 0x3d) != '\0') {
            thunk_FUN_00466dc0(param_2,param_3);
          }
          if (*(char *)(iVar1 + 0x60) != '\0') {
            thunk_FUN_00466eb0(param_3);
          }
        }
        iVar5 = (int)(*(int *)(iVar3 + 0x50) + (*(int *)(iVar3 + 0x50) >> 0x1f & 0xffU)) >> 8;
        if (((param_2 <= iVar5) && (iVar5 < param_3)) && (*(code **)(iVar3 + 0xdc) != (code *)0x0))
        {
          (**(code **)(iVar3 + 0xdc))();
        }
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    if (bVar4) {
      DAT_005c55ec = iVar6;
      return;
    }
  }
  if (0x92 < *(int *)(param_1 + 0x18)) {
    if (*(char *)(iVar1 + 0x3d) != '\0') {
      thunk_FUN_00466dc0(param_2,param_3);
    }
    if (*(char *)(iVar1 + 0x60) != '\0') {
      thunk_FUN_00466eb0(param_3);
    }
  }
  DAT_005c55ec = iVar6;
  return;
}

