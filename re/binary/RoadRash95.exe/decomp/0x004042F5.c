
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall thunk_FUN_0043ffd0(int param_1)

{
  UINT uID;
  
  if (DAT_005c4ed0 == '1') {
    uID = 0xfa1;
  }
  else {
    uID = 0xfa3;
    param_1 = (int)((double)param_1 * _DAT_00505c28);
  }
  LoadStringA(DAT_005cd470,uID,&DAT_005c4f08,0x20);
  thunk_FUN_00411350(&DAT_005c4ee8,&DAT_005c4f08,param_1);
  return &DAT_005c4ee8;
}

