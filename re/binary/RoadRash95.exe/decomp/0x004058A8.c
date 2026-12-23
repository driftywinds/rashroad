
void __fastcall thunk_FUN_0045d010(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)param_2;
  uVar1 = (&DAT_005cd308)[iVar2 * 2];
  param_1[1] = (&DAT_005cd30c)[iVar2 * 2];
  *param_1 = uVar1;
  param_1[2] = (&PTR_PTR_005a2474)[iVar2];
  thunk_FUN_0044e490();
  thunk_FUN_0044e840();
  param_1[3] = 0;
  thunk_FUN_0044e380();
  return;
}

