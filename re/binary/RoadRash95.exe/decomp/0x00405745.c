
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall thunk_FUN_0046e390(undefined4 param_1,int param_2,int param_3)

{
  DAT_005ce860 = param_3;
  DAT_005ce858 = param_1;
  DAT_005ce85c = param_2;
  if (DAT_005ce864 != 0) {
    thunk_FUN_004dd020(DAT_005ce864);
  }
  DAT_005ce864 = thunk_FUN_004bba30(param_2 * param_3 * 4);
  if (DAT_005ce864 == 0) {
    return 0;
  }
  _DAT_005ce868 = 0x28;
  _DAT_005ce870 = -param_3;
  _DAT_005ce87c = 0;
  _DAT_005ce884 = 0;
  _DAT_005ce88c = 0;
  _DAT_005ce874 = 0x200001;
  _DAT_005ce878 = 0;
  _DAT_005ce86c = param_2;
  FUN_0046e0f0();
  return 1;
}

