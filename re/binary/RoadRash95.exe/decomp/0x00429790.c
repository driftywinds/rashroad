
int __fastcall FUN_00429790(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = thunk_FUN_004da02a(param_1,0x8000);
  *(undefined4 *)(param_2 + 8) = 0;
  piVar1 = (int *)(param_2 + 8);
  if (iVar2 != -1) {
    uVar3 = thunk_FUN_004d8a8c(iVar2);
    thunk_FUN_0042aa80(piVar1,param_2 + 0x14);
    if (*piVar1 != 0) {
      thunk_FUN_004dac68(iVar2,*piVar1,uVar3);
      *(int *)(param_2 + 0xc) = *piVar1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    thunk_FUN_004d84f3(iVar2);
  }
  return *piVar1;
}

