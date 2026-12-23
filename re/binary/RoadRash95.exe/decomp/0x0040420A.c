
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall
thunk_FUN_00437250(int param_1,int param_2,int param_3,int param_4,undefined1 param_5,
                  undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2 * 4 + 0xe0;
  iVar2 = *(int *)(param_4 + 8 + param_2 * 4);
  iVar1 = param_2 * 4 + 0xe8;
  iVar3 = (*(int *)(iVar4 + param_4) + *(int *)(iVar1 + param_4)) / 2;
  _DAT_0059320c = *(undefined4 *)(&DAT_005931dc + param_1 * 4);
  iVar4 = (((*(int *)(iVar4 + iVar2) + *(int *)(iVar1 + iVar2)) / 2) * 0x100 + iVar3 * -0x100) *
          param_3;
  iVar4 = thunk_FUN_0044aa60(((int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8) + iVar3 * 0x100,param_3,
                             param_4);
  if (iVar4 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar4 + 0xec) = param_6;
  *(int *)(iVar4 + 0xf8) = param_1;
  *(undefined4 *)(iVar4 + 0xf4) = 0x30c;
  *(uint *)(iVar4 + 0xf0) = ~(param_1 * 2) & 2;
  *(undefined1 *)(iVar4 + 0xfc) = param_5;
  *(undefined4 *)(iVar4 + 0x100) = 1;
  *(short *)(iVar4 + 0x104) = DAT_006184bc;
  DAT_006184bc = DAT_006184bc + 1;
  return iVar4;
}

