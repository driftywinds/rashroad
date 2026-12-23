
void __fastcall thunk_FUN_00470bb0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2] + param_2;
  iVar2 = param_1[2] >> 8;
  param_1[2] = iVar1;
  iVar1 = iVar1 >> 8;
  if (iVar2 != iVar1) {
    if (0 < param_2) {
      param_1[1] = param_1[1] + (int)*(char *)(*param_1 + 0x11 + iVar2 * 2);
      return;
    }
    param_1[1] = param_1[1] - (int)*(char *)(*param_1 + 0x11 + iVar1 * 2);
  }
  return;
}

