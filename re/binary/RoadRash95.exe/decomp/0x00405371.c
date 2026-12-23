
bool __thiscall thunk_FUN_004b7c6b(int *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  bool bVar2;
  
  if (((*(uint *)(*param_1 + 0xc) >> 0xc & 1) == 0) || (*(int *)(*param_1 + 4) != 0)) {
    sVar1 = thunk_FUN_004e031a(param_2,*param_1,param_3);
    bVar2 = sVar1 != -1;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

