
int __thiscall
thunk_FUN_00476b40(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  
  if (DAT_005d3f60 == 0) {
    (*param_5)();
    return 0;
  }
  iVar1 = *(int *)(&DAT_005cfe78 + param_1 * 4);
  iVar2 = FUN_00476910(param_2,param_3,param_4 & 1 | 4);
  if (iVar2 != 0) {
    *(code **)(&DAT_005cf47c + (param_1 * 0x10 + iVar1) * 0x14) = param_5;
    FUN_004767c0();
  }
  return iVar2;
}

