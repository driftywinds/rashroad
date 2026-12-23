
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall thunk_FUN_0043feb0(int param_1)

{
  UINT uID;
  int iVar1;
  
  if (DAT_005c4ed0 == '1') {
    uID = 4000;
    iVar1 = 0xc;
  }
  else {
    uID = 0xfa2;
    iVar1 = 100;
    param_1 = (int)((double)param_1 * _DAT_00505c38);
  }
  LoadStringA(DAT_005cd470,uID,&DAT_005c4f48,0x20);
  if (DAT_005c4f48 == '+') {
    thunk_FUN_00411350(&DAT_005c4f28,&DAT_005c4f49,param_1 / iVar1,DAT_005c4ec8,param_1 % iVar1);
  }
  else if (DAT_005c4f48 == '-') {
    thunk_FUN_00411350(&DAT_005c4f28,&DAT_005c4f49,param_1 / iVar1,param_1 % iVar1);
    return &DAT_005c4f28;
  }
  return &DAT_005c4f28;
}

