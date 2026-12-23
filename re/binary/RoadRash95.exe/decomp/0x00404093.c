
undefined4 __fastcall thunk_FUN_004562e0(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uStack_8;
  
  uStack_8._2_1_ = (undefined1)((uint)param_1 >> 0x10);
  uStack_8._1_1_ = (undefined1)((uint)param_1 >> 8);
  uVar1 = uStack_8._1_1_;
  uStack_8._0_2_ = CONCAT11(uStack_8._2_1_,(char)((uint)param_1 >> 0x18));
  uStack_8 = CONCAT13((char)param_1,CONCAT12(uVar1,(undefined2)uStack_8));
  return uStack_8;
}

