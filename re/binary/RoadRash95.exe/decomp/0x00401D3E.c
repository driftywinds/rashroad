
bool __thiscall thunk_FUN_004b7c23(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  if (((*(uint *)(*param_1 + 0xc) >> 0xc & 1) == 0) || (*(int *)(*param_1 + 4) != 0)) {
    iVar1 = thunk_FUN_004e06ec((int)param_2,*param_1,param_3);
    bVar2 = iVar1 != -1;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

