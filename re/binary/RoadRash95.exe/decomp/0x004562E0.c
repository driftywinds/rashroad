
undefined4 __fastcall FUN_004562e0(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 local_8;
  
  local_8._2_1_ = (undefined1)((uint)param_1 >> 0x10);
  local_8._1_1_ = (undefined1)((uint)param_1 >> 8);
  uVar1 = local_8._1_1_;
  local_8._0_2_ = CONCAT11(local_8._2_1_,(char)((uint)param_1 >> 0x18));
  local_8 = CONCAT13((char)param_1,CONCAT12(uVar1,(undefined2)local_8));
  return local_8;
}

